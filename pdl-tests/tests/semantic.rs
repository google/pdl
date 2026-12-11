// Copyright 2024 Google LLC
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

use pdl_derive::pdl_inline;

#[pdl_inline(
    r#"
little_endian_packets

packet ModifiedArray {
    _size_(values): 8,
    values: 16[+1],
    suffix: 8,
}

packet ModifiedByteArray {
    _size_(values): 8,
    values: 8[+2],
}

struct SizedByPrefix {
    _size_(bytes): 8,
    bytes: 8[],
}

packet PaddedModifiedArray {
    _size_(values): 8,
    values: SizedByPrefix[+1],
    _padding_ [3],
    suffix: 8,
}

struct SizedByArray {
    bytes: 8[],
}

packet ModifiedArrayWithElementSize {
    _size_(values): 8,
    _elementsize_(values): 8,
    values: SizedByArray[+2],
    suffix: 8,
}

packet ZeroModifierWithElementSize {
    _size_(values): 8,
    _elementsize_(values): 8,
    values: SizedByArray[+0],
}
"#
)]
#[cfg(test)]
mod array_size_modifier {
    #[test]
    fn size_prefix_counts_octets_with_the_modifier() {
        let packet = ModifiedArray { values: vec![0x1234, 0x5678], suffix: 0x9a };
        let bytes = [5, 0x34, 0x12, 0x78, 0x56, 0x9a];
        assert_eq!(ModifiedArray::decode_full(&bytes), Ok(packet.clone()));
        assert_eq!(packet.encode_to_vec(), Ok(bytes.to_vec()));
        assert_eq!(packet.encoded_len(), bytes.len());
    }

    #[test]
    fn modifier_counts_towards_the_size_field_limit() {
        let fits = ModifiedArray { values: vec![0; 127], suffix: 0 };
        let bytes = fits.encode_to_vec().unwrap();
        assert_eq!(bytes[0], u8::MAX);
        assert_eq!(ModifiedArray::decode_full(&bytes), Ok(fits));

        let overflow = ModifiedArray { values: vec![0; 128], suffix: 0 };
        assert!(matches!(
            overflow.encode_to_vec(),
            Err(EncodeError::SizeOverflow { size: 257, maximum_size: 255, .. })
        ));
    }

    #[test]
    fn size_prefix_cannot_be_smaller_than_the_modifier() {
        assert_eq!(
            ModifiedByteArray::decode_full(&[0, 0x9a]),
            Err(DecodeError::LengthError { obj: "ModifiedByteArray", wanted: 2, got: 0 })
        );
    }

    #[test]
    fn padding_is_outside_the_modified_array() {
        let packet =
            PaddedModifiedArray { values: vec![SizedByPrefix { bytes: vec![0x42] }], suffix: 0x9a };
        let bytes = [3, 1, 0x42, 0, 0x9a];
        assert_eq!(PaddedModifiedArray::decode_full(&bytes), Ok(packet.clone()));
        assert_eq!(packet.encode_to_vec(), Ok(bytes.to_vec()));
    }

    #[test]
    fn empty_modified_array_has_zero_element_size() {
        let packet = ModifiedArrayWithElementSize { values: vec![], suffix: 0x9a };
        let bytes = [2, 0, 0x9a];
        assert_eq!(ModifiedArrayWithElementSize::decode_full(&bytes), Ok(packet.clone()));
        assert_eq!(packet.encode_to_vec(), Ok(bytes.to_vec()));
    }

    #[test]
    fn empty_array_round_trips_with_a_zero_modifier() {
        let packet = ZeroModifierWithElementSize { values: vec![] };
        assert_eq!(ZeroModifierWithElementSize::decode_full(&[0, 0]), Ok(packet.clone()));
        assert_eq!(packet.encode_to_vec(), Ok(vec![0, 0]));
    }

    #[test]
    fn non_empty_array_cannot_encode_zero_width_elements() {
        let packet = ModifiedArrayWithElementSize {
            values: vec![SizedByArray { bytes: vec![] }],
            suffix: 0,
        };
        assert!(matches!(
            packet.encode_to_vec(),
            Err(EncodeError::InvalidArrayElementSize { size: 0, expected_size: 1, .. })
        ));
    }
}

#[pdl_inline(
    r#"
little_endian_packets

enum Enum16 : 16 {
   X = 0x1234,
   Y = 0x5678,
}

packet Test {
  cond: 1,
  _reserved_ : 7,
  a: 8 if cond = 0,
  b: Enum16 if cond = 1,
}
"#
)]
#[cfg(test)]
mod optional_field {
    #[test]
    fn test_ok_value_0() {
        let value = Test { a: Some(255), b: None };
        let mut encoded_value = vec![];

        // The optional fields provide both the same value 0.
        assert!(value.encode(&mut encoded_value).is_ok());
        assert_eq!(Test::decode_full(&encoded_value), Ok(value));
    }

    #[test]
    fn test_ok_value_1() {
        let value = Test { a: None, b: Some(Enum16::X) };
        let mut encoded_value = vec![];

        // The optional fields provide both the same value 0.
        assert!(value.encode(&mut encoded_value).is_ok());
        assert_eq!(Test::decode_full(&encoded_value), Ok(value));
    }

    #[test]
    fn test_err_inconsistent_condition_value() {
        // The optional fields would provide the value 1 and 0
        // for the condition flag.
        assert!(matches!(
            Test { a: None, b: None }.encode_to_vec(),
            Err(EncodeError::InconsistentConditionValue { .. })
        ));

        // The optional fields would provide the value 0 and 1
        // for the condition flag.
        assert!(matches!(
            Test { a: Some(255), b: Some(Enum16::X) }.encode_to_vec(),
            Err(EncodeError::InconsistentConditionValue { .. })
        ));
    }
}

#[pdl_inline(
    r#"
little_endian_packets

struct Elem {
    tag : 16,
    _size_(value) : 16,
    value : 8[],
}

packet Parent {
    a : 8,
    _size_(_payload_) : 8,
    _payload_,
}

packet Child : Parent(a = 42) {
    b : Elem,
    c : Elem,
}
"#
)]
#[cfg(test)]
mod payload_size_field {
    #[test]
    fn test_ok() {
        assert_eq!(Parent { a: 1, payload: vec![] }.encode_to_vec(), Ok(vec![1, 0]));
    }

    #[test]
    fn test_err_size_overflow() {
        // Attempting to encode a packet with a payload size exceeding
        // the range for the size field must fail.
        assert!(matches!(
            Parent { a: 42, payload: vec![1; 1024] }.encode_to_vec(),
            Err(EncodeError::SizeOverflow { .. })
        ));
        assert!(matches!(
            Child {
                b: Elem { tag: 42, value: vec![1; 42] },
                c: Elem { tag: 42, value: vec![1; 1024] }
            }
            .encode_to_vec(),
            Err(EncodeError::SizeOverflow { .. })
        ));
    }
}
