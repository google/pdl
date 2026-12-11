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

//! Generate Rust unit tests for canonical test vectors.

use quote::{format_ident, quote};
use serde::Serialize;

use crate::backends::common::test::Packet;

/// Convert a string of hexadecimal characters into a Rust vector of
/// bytes.
///
/// The string `"80038302"` becomes `vec![0x80, 0x03, 0x83, 0x02]`.
fn hexadecimal_to_vec(hex: &str) -> proc_macro2::TokenStream {
    assert!(hex.len().is_multiple_of(2), "Expects an even number of hex digits");
    let bytes = hex.as_bytes().chunks_exact(2).map(|chunk| {
        let number = format!("0x{}", std::str::from_utf8(chunk).unwrap());
        syn::parse_str::<syn::LitInt>(&number).unwrap()
    });

    quote! {
        vec![#(#bytes),*]
    }
}

/// Convert `value` to a JSON string literal.
///
/// The string literal is a raw literal to avoid escaping
/// double-quotes.
fn to_json<T: Serialize>(value: &T) -> syn::LitStr {
    let json = serde_json::to_string(value).unwrap();
    assert!(!json.contains("\"#"), "Please increase number of # for {json:?}");
    syn::parse_str::<syn::LitStr>(&format!("r#\" {json} \"#")).unwrap()
}

/// Map an error variant name to a `matches!` pattern for `DecodeError`.
///
/// `"DecodeError"` accepts any variant when backends report different errors.
/// Unit variants like `"TrailingBytesError"` become `DecodeError::TrailingBytesError`.
/// Struct variants like `"LengthError"` become `DecodeError::LengthError { .. }`.
fn decode_error_variant_pattern(variant: &str) -> proc_macro2::TokenStream {
    let variant_ident = format_ident!("{}", variant);
    match variant {
        "DecodeError" => quote! { _ },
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

fn generate_unit_tests(input: &str, packet_names: &[&str]) -> Result<String, String> {
    eprintln!("Reading test vectors from {input}, will use {} packets", packet_names.len());

    let data = std::fs::read_to_string(input)
        .unwrap_or_else(|err| panic!("Could not read {input}: {err}"));
    let packets: Vec<Packet> = serde_json::from_str(&data).expect("Could not parse JSON");

    let mut tests = Vec::new();
    for packet in &packets {
        for (i, test_vector) in packet.tests.iter().enumerate() {
            let test_packet = test_vector.packet.as_deref().unwrap_or(packet.name.as_str());
            if !packet_names.contains(&test_packet) {
                eprintln!("Skipping packet {test_packet}");
                continue;
            }
            eprintln!("Generating tests for packet {test_packet}");

            let packet_name = format_ident!("{}", test_packet);

            match (&test_vector.packed, &test_vector.unpacked, &test_vector.expected_error) {
                (Some(packed_hex), None, Some(expected_error)) => {
                    // Invalid parsing vector: assert that decode_full returns the expected error variant.
                    let packed = hexadecimal_to_vec(packed_hex);
                    let parse_test_name = format_ident!(
                        "test_parse_invalid_{}_vector_{}_0x{}",
                        test_packet,
                        i + 1,
                        packed_hex
                    );
                    let pattern = decode_error_variant_pattern(expected_error);
                    tests.push(quote! {
                        #[test]
                        fn #parse_test_name() {
                            let packed = #packed;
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
                (Some(packed_hex), Some(unpacked), None) => {
                    // Valid vector: existing logic.
                    let packed = hexadecimal_to_vec(packed_hex);
                    let parse_test_name = format_ident!(
                        "test_parse_{}_vector_{}_0x{}",
                        test_packet,
                        i + 1,
                        packed_hex
                    );
                    let serialize_test_name = format_ident!(
                        "test_serialize_{}_vector_{}_0x{}",
                        test_packet,
                        i + 1,
                        packed_hex
                    );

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
                            let packed = #packed;
                            let actual = #packet_name::decode_full(&packed).unwrap();
                            assert_eq!(actual.encoded_len(), packed.len());
                            #(#assertions)*
                        }

                        #[test]
                        fn #serialize_test_name() {
                            let packet: #packet_name = serde_json::from_str(#json)
                                .expect("Could not create packet from canonical JSON data");
                            let packed: Vec<u8> = #packed;
                            assert_eq!(packet.encoded_len(), packed.len());
                            assert_eq!(packet.encode_to_vec(), Ok(packed));
                        }
                    });
                }
                _ => {
                    panic!(
                        "Unexpected test vector combination for {test_packet} (index {i}): {test_vector:?}"
                    );
                }
            }
        }
    }

    // TODO(mgeisler): make the generated code clean from warnings.
    let code = quote! {
        #[allow(warnings, missing_docs)]
        #[cfg(test)]
        mod test {
            use pdl_runtime::{DecodeError, EncodeError, Packet};
            use serde_json::json;
            use super::*;

            #(#tests)*
        }
    };
    let syntax_tree = syn::parse2::<syn::File>(code).expect("Could not parse {code:#?}");
    Ok(prettyplease::unparse(&syntax_tree))
}

pub fn generate_tests(input_file: &str) -> Result<String, String> {
    // TODO(mgeisler): remove the `packet_names` argument when we
    // support all canonical packets.
    generate_unit_tests(
        input_file,
        &[
            "EnumChild_A",
            "EnumChild_B",
            "Packet_Array_Field_ByteElement_ConstantSize",
            "Packet_Array_Field_ByteElement_SizeModifier",
            "Packet_Array_Field_ByteElement_UnknownSize",
            "Packet_Array_Field_ByteElement_VariableCount",
            "Packet_Array_Field_ByteElement_VariableSize",
            "Packet_Array_Field_EnumElement",
            "Packet_Array_Field_EnumElement_ConstantSize",
            "Packet_Array_Field_EnumElement_UnknownSize",
            "Packet_Array_Field_EnumElement_VariableCount",
            "Packet_Array_Field_EnumElement_VariableCount",
            "Packet_Array_Field_ScalarElement",
            "Packet_Array_Field_ScalarElement_ConstantSize",
            "Packet_Array_Field_ScalarElement_UnknownSize",
            "Packet_Array_Field_ScalarElement_VariableCount",
            "Packet_Array_Field_ScalarElement_VariableSize",
            "Packet_Array_Field_SizedElement_ConstantSize",
            "Packet_Array_Field_SizedElement_UnknownSize",
            "Packet_Array_Field_SizedElement_VariableCount",
            "Packet_Array_Field_SizedElement_VariableSize",
            "Packet_Array_Field_UnsizedElement_ConstantSize",
            "Packet_Array_Field_UnsizedElement_UnknownSize",
            "Packet_Array_Field_UnsizedElement_SizeModifier",
            "Packet_Array_Field_UnsizedElement_VariableCount",
            "Packet_Array_Field_UnsizedElement_VariableSize",
            "Packet_Array_Field_SizedElement_VariableSize_Padded",
            "Packet_Array_Field_UnsizedElement_VariableCount_Padded",
            "Packet_Array_Field_VariableElementSize_ConstantSize",
            "Packet_Array_Field_VariableElementSize_VariableSize",
            "Packet_Array_Field_VariableElementSize_VariableCount",
            "Packet_Array_Field_VariableElementSize_UnknownSize",
            "Packet_Optional_Scalar_Field",
            "Packet_Optional_Enum_Field",
            "Packet_Optional_Struct_Field",
            "Packet_Body_Field_UnknownSize",
            "Packet_Body_Field_UnknownSize_Terminal",
            "Packet_Body_Field_VariableSize",
            "Packet_Count_Field",
            "Packet_Enum8_Field",
            "Packet_Enum_Field",
            "Packet_FixedEnum_Field",
            "Packet_FixedScalar_Field",
            "Packet_Payload_Field_UnknownSize",
            "Packet_Payload_Field_UnknownSize_Terminal",
            "Packet_Payload_Field_VariableSize",
            "Packet_Payload_Field_SizeModifier",
            "Packet_Reserved_Field",
            "Packet_Scalar_Field",
            "Packet_Size_Field",
            "Packet_Struct_Field",
            "ScalarChild_A",
            "ScalarChild_B",
            "Struct_Count_Field",
            "Struct_Array_Field_ByteElement_ConstantSize",
            "Struct_Array_Field_ByteElement_UnknownSize",
            "Struct_Array_Field_ByteElement_UnknownSize",
            "Struct_Array_Field_ByteElement_VariableCount",
            "Struct_Array_Field_ByteElement_VariableCount",
            "Struct_Array_Field_ByteElement_VariableSize",
            "Struct_Array_Field_ByteElement_VariableSize",
            "Struct_Array_Field_EnumElement_ConstantSize",
            "Struct_Array_Field_EnumElement_UnknownSize",
            "Struct_Array_Field_EnumElement_UnknownSize",
            "Struct_Array_Field_EnumElement_VariableCount",
            "Struct_Array_Field_EnumElement_VariableCount",
            "Struct_Array_Field_EnumElement_VariableSize",
            "Struct_Array_Field_EnumElement_VariableSize",
            "Struct_Array_Field_ScalarElement_ConstantSize",
            "Struct_Array_Field_ScalarElement_UnknownSize",
            "Struct_Array_Field_ScalarElement_UnknownSize",
            "Struct_Array_Field_ScalarElement_VariableCount",
            "Struct_Array_Field_ScalarElement_VariableCount",
            "Struct_Array_Field_ScalarElement_VariableSize",
            "Struct_Array_Field_ScalarElement_VariableSize",
            "Struct_Array_Field_SizedElement_ConstantSize",
            "Struct_Array_Field_SizedElement_UnknownSize",
            "Struct_Array_Field_SizedElement_UnknownSize",
            "Struct_Array_Field_SizedElement_VariableCount",
            "Struct_Array_Field_SizedElement_VariableCount",
            "Struct_Array_Field_SizedElement_VariableSize",
            "Struct_Array_Field_SizedElement_VariableSize",
            "Struct_Array_Field_UnsizedElement_ConstantSize",
            "Struct_Array_Field_UnsizedElement_UnknownSize",
            "Struct_Array_Field_UnsizedElement_UnknownSize",
            "Struct_Array_Field_UnsizedElement_SizeModifier",
            "Struct_Array_Field_UnsizedElement_VariableCount",
            "Struct_Array_Field_UnsizedElement_VariableCount",
            "Struct_Array_Field_UnsizedElement_VariableSize",
            "Struct_Array_Field_UnsizedElement_VariableSize",
            "Struct_Array_Field_SizedElement_VariableSize_Padded",
            "Struct_Array_Field_UnsizedElement_VariableCount_Padded",
            "Struct_Optional_Scalar_Field",
            "Struct_Optional_Enum_Field",
            "Struct_Optional_Struct_Field",
            "Struct_Enum_Field",
            "Struct_FixedEnum_Field",
            "Struct_FixedScalar_Field",
            "Struct_Reserved_Field",
            "Struct_Size_Field",
            "Struct_Struct_Field",
            "Enum_Incomplete_Truncated_Closed",
            "Enum_Incomplete_Truncated_Open",
            "Enum_Incomplete_Truncated_Closed_WithRange",
            "Enum_Incomplete_Truncated_Open_WithRange",
            "Enum_Complete_Truncated",
            "Enum_Complete_Truncated_WithRange",
            "Enum_Complete_WithRange",
            // Additional coverage.
            "Packet_Reserved_Only_Chunk",
            "Packet_Scalar_Field_AllWidths",
            "Packet_Bitfield_Chunk_Widths",
            "Packet_Enum24_Field",
            "Packet_Optional_OpenEnum_Field",
            "Packet_Optional_SharedFlag",
            "Packet_Array_Field_Scalar24Element_UnknownSize",
            "Struct_Array_Field_Scalar64Element_ConstantSize",
            "Packet_Array_Field_ByteElement_ConstantSize_Padded",
            "Packet_Array_Field_FixedStructElement_VariableCount",
            "Packet_Array_Field_ChildStructElement_VariableCount",
            "Struct_Array_Field_UnsizedElement_VariableCount32",
            "SizedParent_VariableChild",
            "SizedParent_MixedChild",
            "SizedParent_EmptyChild",
            "ModifierChild",
            "TrailingChild",
            "OptionalChild",
            "Struct_Payload_Field_VariableSize",
            "Struct_Payload_Field_UnknownSize",
            "Packet_Enum_Defaults",
            "Packet_Array_Field_OpenEnumElement_VariableCount",
            "Struct_Array_Field_OpenEnumElement_VariableCount",
            "Packet_Array_Field_ByteElement_VariableSize_Padded",
            "Struct_Array_Field_VariableElementSize_ConstantSize",
            "Struct_Array_Field_VariableElementSize_VariableSize",
            "Struct_Array_Field_VariableElementSize_VariableCount",
            "Struct_Array_Field_VariableElementSize_UnknownSize",
            "Packet_Array_Field_VariableElementSize_VariableCount16",
            "Packet_Array_Field_VariableElementSize_VariableCount32",
        ],
    )
}
