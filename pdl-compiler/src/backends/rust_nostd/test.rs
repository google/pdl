// Copyright 2023 Google LLC
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     https://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

//! Generate Rust unit tests for canonical test vectors (`rust_nostd`).

use quote::{format_ident, quote};
use serde::Serialize;

use crate::backends::common::test::Packet;

fn hexadecimal_to_vec(hex: &str) -> proc_macro2::TokenStream {
    assert!(hex.len().is_multiple_of(2), "Expects an even number of hex digits");
    let bytes = hex.as_bytes().chunks_exact(2).map(|chunk| {
        let number = format!("0x{}", std::str::from_utf8(chunk).unwrap());
        syn::parse_str::<syn::LitInt>(&number).unwrap()
    });

    quote! {
        alloc::vec![#(#bytes),*]
    }
}

fn to_json<T: Serialize>(value: &T) -> syn::LitStr {
    let json = serde_json::to_string(value).unwrap();
    assert!(!json.contains("\"#"), "Please increase number of # for {json:?}");
    syn::parse_str::<syn::LitStr>(&format!("r#\" {json} \"#")).unwrap()
}

/// Map an error variant name to a `matches!` pattern for `DecodeError`.
///
/// Unit variants like `"TrailingBytesError"` become `DecodeError::TrailingBytesError`.
/// Struct variants like `"LengthError"` become `DecodeError::LengthError { .. }`.
fn decode_error_variant_pattern(variant: &str) -> proc_macro2::TokenStream {
    let variant_ident = format_ident!("{}", variant);
    match variant {
        "UnwrapError" | "TrailingBytesError" => {
            quote! { DecodeError::#variant_ident }
        }
        _ => {
            quote! { DecodeError::#variant_ident { .. } }
        }
    }
}

/// Map an error variant name to a `matches!` pattern for `EncodeError`.
fn encode_error_variant_pattern(variant: &str) -> proc_macro2::TokenStream {
    let variant_ident = format_ident!("{}", variant);
    quote! { EncodeError::#variant_ident { .. } }
}

fn generate_unit_tests(input: &str, excluded_packets: &[&str]) -> Result<String, String> {
    eprintln!("Reading test vectors from {input}, excluding {} packets", excluded_packets.len());

    let data = std::fs::read_to_string(input)
        .unwrap_or_else(|err| panic!("Could not read {input}: {err}"));
    let packets: Vec<Packet> = serde_json::from_str(&data).expect("Could not parse JSON");

    let mut tests = Vec::new();
    for packet in &packets {
        for (i, test_vector) in packet.tests.iter().enumerate() {
            let test_packet = test_vector.packet.as_deref().unwrap_or(packet.name.as_str());
            if excluded_packets.contains(&test_packet) {
                eprintln!("Skipping packet {test_packet}");
                continue;
            }

            eprintln!("Generating tests for packet {test_packet}");
            let packet_name = format_ident!("{}", test_packet);

            match (&test_vector.packed, &test_vector.unpacked, &test_vector.expected_error) {
                (Some(packed), Some(unpacked), None) => {
                    let parse_test_name =
                        format_ident!("test_parse_{}_vector_{}_0x{}", test_packet, i + 1, &packed);
                    let serialize_test_name = format_ident!(
                        "test_serialize_{}_vector_{}_0x{}",
                        test_packet,
                        i + 1,
                        &packed
                    );

                    let packed_vec = hexadecimal_to_vec(packed);
                    let object = unpacked.as_object().unwrap_or_else(|| {
                        panic!("Expected test vector object, found: {unpacked}")
                    });
                    let assertions = object.iter().map(|(key, value)| {
                        let getter = format_ident!("{key}");
                        let expected = format_ident!("expected_{key}");
                        let json = to_json(&value);
                        quote! {
                            let #expected: serde_json::Value = serde_json::from_str(#json)
                                .expect("Could not create expected value from canonical JSON data");
                            assert_eq!(json!(actual.#getter()), #expected);
                        }
                    });

                    let json = to_json(&object);
                    tests.push(quote! {
                        #[test]
                        fn #parse_test_name() {
                            let packed = #packed_vec;
                            let actual = #packet_name::decode_full(&packed).unwrap();
                            assert_eq!(actual.encoded_len(), packed.len());
                            #(#assertions)*
                        }

                        #[test]
                        fn #serialize_test_name() {
                            let packet: #packet_name = serde_json::from_str(#json)
                                .expect("Could not create packet from canonical JSON data");
                            let packed: Vec<u8> = #packed_vec;
                            assert_eq!(packet.encoded_len(), packed.len());
                            assert_eq!(packet.encode_to_vec(), Ok(packed));
                        }
                    });
                }

                (Some(packed), None, Some(expected_error)) => {
                    // Invalid parsing vector: assert that decode_full returns the expected error variant.
                    let parse_test_name = format_ident!(
                        "test_parse_invalid_{}_vector_{}_0x{}",
                        test_packet,
                        i + 1,
                        &packed
                    );
                    let packed_vec = hexadecimal_to_vec(packed);
                    let pattern = decode_error_variant_pattern(expected_error);
                    tests.push(quote! {
                        #[test]
                        fn #parse_test_name() {
                            let packed = #packed_vec;
                            let result = #packet_name::decode_full(&packed);
                            assert!(
                                matches!(result, Err(#pattern)),
                                "expected Err({}) but got {:?}",
                                stringify!(#pattern),
                                result,
                            );
                        }
                    });
                }

                (None, Some(unpacked), Some(expected_error)) => {
                    // Invalid serialization vector: assert that encode_to_vec returns the expected error variant.
                    let serialize_test_name =
                        format_ident!("test_serialize_invalid_{}_vector_{}", test_packet, i + 1,);
                    let object = unpacked.as_object().unwrap_or_else(|| {
                        panic!("Expected test vector object, found: {unpacked}")
                    });
                    let json = to_json(&object);
                    let pattern = encode_error_variant_pattern(expected_error);
                    tests.push(quote! {
                        #[test]
                        fn #serialize_test_name() {
                            let packet: #packet_name = serde_json::from_str(#json)
                                .expect("Could not create packet from canonical JSON data");
                            let result = packet.encode_to_vec();
                            assert!(
                                matches!(result, Err(#pattern)),
                                "expected Err({}) but got {:?}",
                                stringify!(#pattern),
                                result,
                            );
                        }
                    });
                }

                _ => unreachable!(),
            }
        }
    }

    let code = quote! {
        #[allow(warnings, missing_docs)]
        #[cfg(test)]
        mod test {
            use pdl_runtime::{DecodeError, EncodeError};
            use pdl_runtime::nostd::Packet;
            use serde_json::json;
            use super::*;

            #(#tests)*
        }
    };
    let syntax_tree = syn::parse2::<syn::File>(code).expect("Could not parse {code:#?}");
    Ok(prettyplease::unparse(&syntax_tree))
}

pub fn generate_tests(input_file: &str) -> Result<String, String> {
    generate_unit_tests(
        input_file,
        &[
            "Packet_Checksum_Field_FromStart",
            "Packet_Checksum_Field_FromEnd",
            "Struct_Checksum_Field_FromStart",
            "Struct_Checksum_Field_FromEnd",
        ],
    )
}
