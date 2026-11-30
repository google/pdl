#!/usr/bin/env bash

set -euxo pipefail

EXCLUDE_DECLS="--exclude-declaration SizedCustomField \
--exclude-declaration UnsizedCustomField \
--exclude-declaration Checksum \
--exclude-declaration Packet_Body_Field_VariableSize \
--exclude-declaration Packet_Body_Field_UnknownSize \
--exclude-declaration Packet_Body_Field_UnknownSize_Terminal \
--exclude-declaration Packet_Checksum_Field_FromStart \
--exclude-declaration Packet_Checksum_Field_FromEnd \
--exclude-declaration Packet_Custom_Field_ConstantSize \
--exclude-declaration Packet_Custom_Field_VariableSize \
--exclude-declaration Packet_Array_Field_SizedElement_VariableSize_Padded \
--exclude-declaration Packet_Array_Field_UnsizedElement_VariableCount_Padded \
--exclude-declaration Packet_Array_Field_VariableElementSize_ConstantSize \
--exclude-declaration Packet_Array_Field_VariableElementSize_VariableSize \
--exclude-declaration Packet_Array_Field_VariableElementSize_VariableCount \
--exclude-declaration Packet_Array_Field_VariableElementSize_UnknownSize \
--exclude-declaration Packet_Optional_Scalar_Field \
--exclude-declaration Packet_Optional_Enum_Field \
--exclude-declaration Packet_Optional_Struct_Field \
--exclude-declaration AliasedChild_A \
--exclude-declaration AliasedChild_B \
--exclude-declaration ConstrainedParent \
--exclude-declaration ConstrainedChild_A \
--exclude-declaration ConstrainedChild_B \
--exclude-declaration ScalarChild_C \
--exclude-declaration ScalarGrandChild_C \
--exclude-declaration Struct_Checksum_Field_FromStart_ \
--exclude-declaration Struct_Checksum_Field_FromStart \
--exclude-declaration Struct_Checksum_Field_FromEnd_ \
--exclude-declaration Struct_Checksum_Field_FromEnd \
--exclude-declaration Struct_Custom_Field_ConstantSize_ \
--exclude-declaration Struct_Custom_Field_ConstantSize \
--exclude-declaration Struct_Custom_Field_VariableSize_ \
--exclude-declaration Struct_Custom_Field_VariableSize \
--exclude-declaration Struct_Array_Field_SizedElement_VariableSize_Padded_ \
--exclude-declaration Struct_Array_Field_SizedElement_VariableSize_Padded \
--exclude-declaration Struct_Array_Field_UnsizedElement_VariableCount_Padded_ \
--exclude-declaration Struct_Array_Field_UnsizedElement_VariableCount_Padded \
--exclude-declaration Struct_Optional_Scalar_Field_ \
--exclude-declaration Struct_Optional_Scalar_Field \
--exclude-declaration Struct_Optional_Enum_Field_ \
--exclude-declaration Struct_Optional_Enum_Field \
--exclude-declaration Struct_Optional_Struct_Field_ \
--exclude-declaration Struct_Optional_Struct_Field"

# Optional fields are not supported.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Optional_OpenEnum_Field \
--exclude-declaration Packet_Optional_SharedFlag \
--exclude-declaration OptionalParent \
--exclude-declaration OptionalChild"

# Padded arrays and element size fields are not supported.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Array_Field_ByteElement_ConstantSize_Padded \
--exclude-declaration Packet_Array_Field_ByteElement_VariableSize_Padded \
--exclude-declaration Struct_Array_Field_VariableElementSize_ConstantSize_ \
--exclude-declaration Struct_Array_Field_VariableElementSize_ConstantSize \
--exclude-declaration Struct_Array_Field_VariableElementSize_VariableSize_ \
--exclude-declaration Struct_Array_Field_VariableElementSize_VariableSize \
--exclude-declaration Struct_Array_Field_VariableElementSize_VariableCount_ \
--exclude-declaration Struct_Array_Field_VariableElementSize_VariableCount \
--exclude-declaration Struct_Array_Field_VariableElementSize_UnknownSize_ \
--exclude-declaration Struct_Array_Field_VariableElementSize_UnknownSize \
--exclude-declaration Packet_Array_Field_VariableElementSize_VariableCount16 \
--exclude-declaration Packet_Array_Field_VariableElementSize_VariableCount32"

# 8-bit size and count fields are sign extended when decoded.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Array_Field_ByteElement_SizeModifier \
--exclude-declaration Packet_Array_Field_FixedStructElement_VariableCount \
--exclude-declaration Struct_Payload_Field_VariableSize \
--exclude-declaration ArraySizeParent \
--exclude-declaration ArraySizeChild \
--exclude-declaration ArrayCountParent \
--exclude-declaration ArrayCountChild"

# Utils.get24/40/48/56 shift right instead of left.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Enum24_Field \
--exclude-declaration Packet_Array_Field_Scalar24Element_UnknownSize"

# The size of the fields following an unknown size struct is not reserved.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_UnknownSizeStruct_Field_Trailing \
--exclude-declaration Struct_UnknownSizeStruct_Field_Trailing \
--exclude-declaration Struct_UnknownSizeStruct_Field_Trailing_"

# Unsigned 32/64-bit literals are not representable in the generated tests.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Scalar_Field_AllWidths"

# Decoding a 39-bit field in a 64-bit chunk fails.
EXCLUDE_DECLS+=" \
--exclude-declaration Packet_Bitfield_Chunk_Widths"

# Payload of a packet with constrained parent fields is not a dyn field.
EXCLUDE_DECLS+=" \
--exclude-declaration PackedChild \
--exclude-declaration PackedGrandChild"

# equals() references an undefined variable for an empty child.
EXCLUDE_DECLS+=" \
--exclude-declaration SizedParent_EmptyChild"

mkdir -p out/
OUT_DIR="$(pwd)/out"

# move to `pdl-compiler` directory
cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." &>/dev/null

sed -e 's/little_endian_packets/big_endian_packets/' \
  -e '/Start: little_endian_only/,/End: little_endian_only/d' \
  <tests/canonical/le_test_file.pdl >"$OUT_DIR/be_test_file.pdl"

mkdir -p "$OUT_DIR/java/test"

# Little Endian Codegen

cargo run --all-features --bin pdlc -- \
  tests/canonical/le_test_file.pdl \
  --output-format java \
  --output-dir "$OUT_DIR/java" \
  --java-package test.little_endian \
  $EXCLUDE_DECLS

cargo run --all-features --bin pdlc -- \
  "tests/canonical/le_test_file.pdl" \
  --output-format java \
  --test-file "tests/canonical/le_test_vectors.json" \
  --output-dir "$OUT_DIR/java" \
  --java-package "test.little_endian" \
  $EXCLUDE_DECLS

# Big Endian Codegen

cargo run --all-features --bin pdlc -- \
  "$OUT_DIR/be_test_file.pdl" \
  --output-format java \
  --output-dir "$OUT_DIR/java" \
  --java-package test.big_endian \
  $EXCLUDE_DECLS

cargo run --all-features --bin pdlc -- \
  "$OUT_DIR/be_test_file.pdl" \
  --output-format java \
  --test-file "tests/canonical/be_test_vectors.json" \
  --output-dir "$OUT_DIR/java" \
  --java-package "test.big_endian" \
  $EXCLUDE_DECLS

# Compile and Execute

cd "$OUT_DIR/java/"

javac test/little_endian/PdlTests.java
java -enableassertions test.little_endian.PdlTests

javac test/big_endian/PdlTests.java
java -enableassertions test.big_endian.PdlTests
