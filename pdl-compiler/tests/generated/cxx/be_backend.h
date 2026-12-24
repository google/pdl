// File generated from tests/canonical/be_test_file.pdl, with the command
//   pdlc --output-format cxx tests/canonical/be_test_file.pdl
// /!\ Do not edit by hand

#pragma once

#include <algorithm>
#include <array>
#include <cstdint>
#include <numeric>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include <packet_runtime.h>

namespace be_backend {
class ScalarParentView;
class EnumParentView;
class EmptyParentView;
class Packet_Scalar_FieldView;
class Packet_Enum_FieldView;
class Packet_Reserved_FieldView;
class Packet_Size_FieldView;
class Packet_Count_FieldView;
class Packet_FixedScalar_FieldView;
class Packet_FixedEnum_FieldView;
class Packet_Enum_Field_PackedView;
class Packet_Payload_Field_VariableSizeView;
class Packet_Payload_Field_SizeModifierView;
class Packet_Payload_Field_UnknownSizeView;
class Packet_Payload_Field_UnknownSize_TerminalView;
class Packet_Body_Field_VariableSizeView;
class Packet_Body_Field_UnknownSizeView;
class Packet_Body_Field_UnknownSize_TerminalView;
class Packet_ScalarGroup_FieldView;
class Packet_EnumGroup_FieldView;
class Packet_Struct_FieldView;
class Packet_Array_Field_ByteElement_ConstantSizeView;
class Packet_Array_Field_ByteElement_VariableSizeView;
class Packet_Array_Field_ByteElement_VariableCountView;
class Packet_Array_Field_ByteElement_UnknownSizeView;
class Packet_Array_Field_ScalarElement_ConstantSizeView;
class Packet_Array_Field_ScalarElement_VariableSizeView;
class Packet_Array_Field_ScalarElement_VariableCountView;
class Packet_Array_Field_ScalarElement_UnknownSizeView;
class Packet_Array_Field_EnumElement_ConstantSizeView;
class Packet_Array_Field_EnumElement_VariableSizeView;
class Packet_Array_Field_EnumElement_VariableCountView;
class Packet_Array_Field_EnumElement_UnknownSizeView;
class Packet_Array_Field_SizedElement_ConstantSizeView;
class Packet_Array_Field_SizedElement_VariableSizeView;
class Packet_Array_Field_SizedElement_VariableCountView;
class Packet_Array_Field_SizedElement_UnknownSizeView;
class Packet_Array_Field_UnsizedElement_ConstantSizeView;
class Packet_Array_Field_UnsizedElement_VariableSizeView;
class Packet_Array_Field_UnsizedElement_VariableCountView;
class Packet_Array_Field_UnsizedElement_UnknownSizeView;
class Packet_Array_Field_UnsizedElement_SizeModifierView;
class Packet_Array_Field_SizedElement_VariableSize_PaddedView;
class Packet_Array_Field_UnsizedElement_VariableCount_PaddedView;
class Packet_Array_Field_VariableElementSize_ConstantSizeView;
class Packet_Array_Field_VariableElementSize_VariableSizeView;
class Packet_Array_Field_VariableElementSize_VariableCountView;
class Packet_Array_Field_VariableElementSize_UnknownSizeView;
class Packet_Optional_Scalar_FieldView;
class Packet_Optional_Enum_FieldView;
class Packet_Optional_Struct_FieldView;
class ScalarChild_AView;
class ScalarChild_BView;
class EnumChild_AView;
class EnumChild_BView;
class AliasedChild_AView;
class AliasedChild_BView;
class ScalarChild_CView;
class ScalarGrandChild_CView;
class ScalarChild_DView;
class ConstrainedParentView;
class ConstrainedChild_AView;
class ConstrainedChild_BView;
class Struct_Enum_FieldView;
class Struct_Reserved_FieldView;
class Struct_Size_FieldView;
class Struct_Count_FieldView;
class Struct_FixedScalar_FieldView;
class Struct_FixedEnum_FieldView;
class Struct_ScalarGroup_FieldView;
class Struct_EnumGroup_FieldView;
class Struct_Struct_FieldView;
class Struct_Child_FieldView;
class Struct_Array_Field_ByteElement_ConstantSizeView;
class Struct_Array_Field_ByteElement_VariableSizeView;
class Struct_Array_Field_ByteElement_VariableCountView;
class Struct_Array_Field_ByteElement_UnknownSizeView;
class Struct_Array_Field_ScalarElement_ConstantSizeView;
class Struct_Array_Field_ScalarElement_VariableSizeView;
class Struct_Array_Field_ScalarElement_VariableCountView;
class Struct_Array_Field_ScalarElement_UnknownSizeView;
class Struct_Array_Field_EnumElement_ConstantSizeView;
class Struct_Array_Field_EnumElement_VariableSizeView;
class Struct_Array_Field_EnumElement_VariableCountView;
class Struct_Array_Field_EnumElement_UnknownSizeView;
class Struct_Array_Field_SizedElement_ConstantSizeView;
class Struct_Array_Field_SizedElement_VariableSizeView;
class Struct_Array_Field_SizedElement_VariableCountView;
class Struct_Array_Field_SizedElement_UnknownSizeView;
class Struct_Array_Field_UnsizedElement_ConstantSizeView;
class Struct_Array_Field_UnsizedElement_VariableSizeView;
class Struct_Array_Field_UnsizedElement_VariableCountView;
class Struct_Array_Field_UnsizedElement_UnknownSizeView;
class Struct_Array_Field_UnsizedElement_SizeModifierView;
class Struct_Array_Field_SizedElement_VariableSize_PaddedView;
class Struct_Array_Field_UnsizedElement_VariableCount_PaddedView;
class Struct_Optional_Scalar_FieldView;
class Struct_Optional_Enum_FieldView;
class Struct_Optional_Struct_FieldView;
class Enum_Incomplete_Truncated_ClosedView;
class Enum_Incomplete_Truncated_OpenView;
class Enum_Incomplete_Truncated_Closed_WithRangeView;
class Enum_Incomplete_Truncated_Open_WithRangeView;
class Enum_Complete_TruncatedView;
class Enum_Complete_Truncated_WithRangeView;
class Enum_Complete_WithRangeView;
class Packet_Reserved_Only_ChunkView;
class Packet_Scalar_Field_AllWidthsView;
class Packet_Bitfield_Chunk_WidthsView;
class Packet_Enum24_FieldView;
class Packet_Enum_DefaultsView;
class Packet_UnknownSizeStruct_Field_TrailingView;
class Struct_UnknownSizeStruct_Field_TrailingView;
class Packet_Optional_OpenEnum_FieldView;
class Packet_Optional_SharedFlagView;
class Packet_Array_Field_OpenEnumElement_VariableCountView;
class Struct_Array_Field_OpenEnumElement_VariableCountView;
class Packet_Array_Field_Scalar24Element_UnknownSizeView;
class Struct_Array_Field_Scalar64Element_ConstantSizeView;
class Packet_Array_Field_ByteElement_SizeModifierView;
class Packet_Array_Field_ByteElement_ConstantSize_PaddedView;
class Packet_Array_Field_ByteElement_VariableSize_PaddedView;
class Packet_Array_Field_FixedStructElement_VariableCountView;
class Packet_Array_Field_ChildStructElement_VariableCountView;
class Struct_Array_Field_VariableElementSize_ConstantSizeView;
class Struct_Array_Field_VariableElementSize_VariableSizeView;
class Struct_Array_Field_VariableElementSize_VariableCountView;
class Struct_Array_Field_VariableElementSize_UnknownSizeView;
class Packet_Array_Field_VariableElementSize_VariableCount16View;
class Packet_Array_Field_VariableElementSize_VariableCount32View;
class Struct_Array_Field_UnsizedElement_VariableCount32View;
class ArraySizeParentView;
class ArraySizeChildView;
class ArrayCountParentView;
class ArrayCountChildView;
class SizedParentView;
class SizedParent_VariableChildView;
class SizedParent_MixedChildView;
class SizedParent_EmptyChildView;
class PackedParentView;
class PackedChildView;
class PackedGrandChildView;
class ModifierParentView;
class ModifierChildView;
class TrailingParentView;
class TrailingChildView;
class OptionalParentView;
class OptionalChildView;
class Struct_Payload_Field_VariableSizeView;
class Struct_Payload_Field_UnknownSizeView;

enum class Enum7 : uint8_t {
    A = 0x1,
    B = 0x2,
};

inline std::string Enum7ToString(Enum7 tag) {
    switch (tag) {
        case Enum7::A: return "A";
        case Enum7::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

inline bool IsValidEnum7(uint8_t value) {
    switch (value) {
        case 0x1:
        case 0x2:
            return true;
        default:
            return false;
    }
}

enum class Enum16 : uint16_t {
    A = 0xaabb,
    B = 0xccdd,
};

inline std::string Enum16ToString(Enum16 tag) {
    switch (tag) {
        case Enum16::A: return "A";
        case Enum16::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint16_t(tag)) + ")");
}

inline bool IsValidEnum16(uint16_t value) {
    switch (value) {
        case 0xaabb:
        case 0xccdd:
            return true;
        default:
            return false;
    }
}

class SizedStruct {
public:
    SizedStruct() = default;
    SizedStruct(SizedStruct const&) = default;
    SizedStruct(SizedStruct&&) = default;
    SizedStruct(uint8_t a) : a_(a) {}
    SizedStruct& operator=(SizedStruct const&) = default;
    SizedStruct& operator=(SizedStruct&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<SizedStruct> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        SizedStruct output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        return true;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
};

class UnsizedStruct {
public:
    UnsizedStruct() = default;
    UnsizedStruct(UnsizedStruct const&) = default;
    UnsizedStruct(UnsizedStruct&&) = default;
    UnsizedStruct(std::vector<uint8_t> array) : array_(std::move(array)) {}
    UnsizedStruct& operator=(UnsizedStruct const&) = default;
    UnsizedStruct& operator=(UnsizedStruct&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<UnsizedStruct> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        UnsizedStruct output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0x3;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0x3) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
};

class UnknownSizeStruct {
public:
    UnknownSizeStruct() = default;
    UnknownSizeStruct(UnknownSizeStruct const&) = default;
    UnknownSizeStruct(UnknownSizeStruct&&) = default;
    UnknownSizeStruct(std::vector<uint8_t> array) : array_(std::move(array)) {}
    UnknownSizeStruct& operator=(UnknownSizeStruct const&) = default;
    UnknownSizeStruct& operator=(UnknownSizeStruct&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<UnknownSizeStruct> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        UnknownSizeStruct output;
        output.array_ = span.bytes();
        span.clear();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
};

class ScalarParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarParentView> Decode(pdl::packet::slice parent) {
        ScalarParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    pdl::packet::weak_slice payload_;

    friend class EmptyParentView;
    friend class ScalarChild_AView;
    friend class ScalarChild_BView;
    friend class ScalarChild_CView;
    friend class ScalarChild_DView;
};

class ScalarParentBuilder {
public:
    ScalarParentBuilder() = default;
    ScalarParentBuilder(uint8_t a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    ScalarParentBuilder(ScalarParentBuilder const&) = default;
    ScalarParentBuilder(ScalarParentBuilder&&) = default;
    ScalarParentBuilder& operator=(ScalarParentBuilder const&) = default;
    ScalarParentBuilder& operator=(ScalarParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        size_t ScalarParent_payload_size = payload_.size();
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class EnumParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<EnumParentView> Decode(pdl::packet::slice parent) {
        EnumParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 3) {
            return std::nullopt;
        }
        auto raw_a = span.read_be<uint16_t, 2>();
        if (!IsValidEnum16(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum16(raw_a);
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum16 GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit EnumParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum16 a_{Enum16::A};
    pdl::packet::weak_slice payload_;

    friend class EnumChild_AView;
    friend class EnumChild_BView;
};

class EnumParentBuilder {
public:
    EnumParentBuilder() = default;
    EnumParentBuilder(Enum16 a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    EnumParentBuilder(EnumParentBuilder const&) = default;
    EnumParentBuilder(EnumParentBuilder&&) = default;
    EnumParentBuilder& operator=(EnumParentBuilder const&) = default;
    EnumParentBuilder& operator=(EnumParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum16 a_{Enum16::A};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!IsValidEnum16(uint16_t(a_))) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(uint16_t(a_))));
        size_t EnumParent_payload_size = payload_.size();
        if (EnumParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(EnumParent_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class EmptyParentView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<EmptyParentView> Decode(ScalarParentView parent) {
        EmptyParentView output(std::move(parent.bytes_));

        output.a_ = parent.a_;
        pdl::packet::weak_slice span(parent.payload_);
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit EmptyParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    pdl::packet::weak_slice payload_;

    friend class AliasedChild_AView;
    friend class AliasedChild_BView;
};

class EmptyParentBuilder {
public:
    EmptyParentBuilder() = default;
    EmptyParentBuilder(uint8_t a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    EmptyParentBuilder(EmptyParentBuilder const&) = default;
    EmptyParentBuilder(EmptyParentBuilder&&) = default;
    EmptyParentBuilder& operator=(EmptyParentBuilder const&) = default;
    EmptyParentBuilder& operator=(EmptyParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        size_t ScalarParent_payload_size = payload_.size();
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_Scalar_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Scalar_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Scalar_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        output.a_ = (chunk0 >> 0) & 0x7f;
        output.c_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    uint64_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Scalar_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    uint64_t c_;


};

class Packet_Scalar_FieldBuilder {
public:
    Packet_Scalar_FieldBuilder() = default;
    Packet_Scalar_FieldBuilder(uint8_t a, uint64_t c) : a_(std::move(a)), c_(std::move(c)) {}
    Packet_Scalar_FieldBuilder(Packet_Scalar_FieldBuilder const&) = default;
    Packet_Scalar_FieldBuilder(Packet_Scalar_FieldBuilder&&) = default;
    Packet_Scalar_FieldBuilder& operator=(Packet_Scalar_FieldBuilder const&) = default;
    Packet_Scalar_FieldBuilder& operator=(Packet_Scalar_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint64_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (a_ > 0x7f) {
            return false;
        }
        if (c_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(a_)) | (static_cast<uint64_t>(c_) << 7));
        return true;
    }
};

class Packet_Enum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Enum_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Enum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        auto raw_a = (chunk0 >> 0) & 0x7f;
        if (!IsValidEnum7(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum7(raw_a);
        output.c_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum7 GetA() const { return a_; }

    uint64_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Enum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum7 a_{Enum7::A};
    uint64_t c_;


};

class Packet_Enum_FieldBuilder {
public:
    Packet_Enum_FieldBuilder() = default;
    Packet_Enum_FieldBuilder(Enum7 a, uint64_t c) : a_(std::move(a)), c_(std::move(c)) {}
    Packet_Enum_FieldBuilder(Packet_Enum_FieldBuilder const&) = default;
    Packet_Enum_FieldBuilder(Packet_Enum_FieldBuilder&&) = default;
    Packet_Enum_FieldBuilder& operator=(Packet_Enum_FieldBuilder const&) = default;
    Packet_Enum_FieldBuilder& operator=(Packet_Enum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum7 a_{Enum7::A};
    uint64_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(a_) > 0x7f) {
            return false;
        }
        if (!IsValidEnum7(uint8_t(a_))) {
            return false;
        }
        if (c_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(uint8_t(a_))) | (static_cast<uint64_t>(c_) << 7));
        return true;
    }
};

class Packet_Reserved_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Reserved_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Reserved_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        output.a_ = (chunk0 >> 0) & 0x7f;
        output.c_ = (chunk0 >> 9) & 0x7fffffffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    uint64_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Reserved_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    uint64_t c_;


};

class Packet_Reserved_FieldBuilder {
public:
    Packet_Reserved_FieldBuilder() = default;
    Packet_Reserved_FieldBuilder(uint8_t a, uint64_t c) : a_(std::move(a)), c_(std::move(c)) {}
    Packet_Reserved_FieldBuilder(Packet_Reserved_FieldBuilder const&) = default;
    Packet_Reserved_FieldBuilder(Packet_Reserved_FieldBuilder&&) = default;
    Packet_Reserved_FieldBuilder& operator=(Packet_Reserved_FieldBuilder const&) = default;
    Packet_Reserved_FieldBuilder& operator=(Packet_Reserved_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint64_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (a_ > 0x7f) {
            return false;
        }
        if (c_ > 0x7fffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(a_)) | (static_cast<uint64_t>(c_) << 9));
        return true;
    }
};

class Packet_Size_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Size_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Size_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        size_t b_size_ = (chunk0 >> 0) & 0x7;
        output.a_ = (chunk0 >> 3) & 0x1fffffffffffffff;
        if (span.size() < b_size_) {
            return std::nullopt;
        }
        if ((b_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.b_ = span.take(b_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint64_t GetA() const { return a_; }

    std::vector<uint8_t> GetB() const {
        return std::vector<uint8_t>(b_.cbegin(), b_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Size_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint64_t a_;
    pdl::packet::weak_slice b_;


};

class Packet_Size_FieldBuilder {
public:
    Packet_Size_FieldBuilder() = default;
    Packet_Size_FieldBuilder(uint64_t a, std::vector<uint8_t> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Size_FieldBuilder(Packet_Size_FieldBuilder const&) = default;
    Packet_Size_FieldBuilder(Packet_Size_FieldBuilder&&) = default;
    Packet_Size_FieldBuilder& operator=(Packet_Size_FieldBuilder const&) = default;
    Packet_Size_FieldBuilder& operator=(Packet_Size_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8 + 1 * b_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint64_t a_{0};
    std::vector<uint8_t> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t b_size = 1 * b_.size();
        if (b_size > 0x7) {
            return false;
        }
        if (a_ > 0x1fffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(b_size)) | (static_cast<uint64_t>(a_) << 3));
        output.insert(output.end(), b_.cbegin(), b_.cend());
        return true;
    }
};

class Packet_Count_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Count_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Count_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        output.b_count_ = (chunk0 >> 0) & 0x7;
        output.a_ = (chunk0 >> 3) & 0x1fffffffffffffff;
        if (output.b_count_ > span.size() / 1) {
            return std::nullopt;
        }
        output.b_ = span.take(1 * output.b_count_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint64_t GetA() const { return a_; }

    std::vector<uint8_t> GetB() const {
        return std::vector<uint8_t>(b_.cbegin(), b_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Count_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t b_count_ {0};
    uint64_t a_;
    pdl::packet::weak_slice b_;


};

class Packet_Count_FieldBuilder {
public:
    Packet_Count_FieldBuilder() = default;
    Packet_Count_FieldBuilder(uint64_t a, std::vector<uint8_t> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Count_FieldBuilder(Packet_Count_FieldBuilder const&) = default;
    Packet_Count_FieldBuilder(Packet_Count_FieldBuilder&&) = default;
    Packet_Count_FieldBuilder& operator=(Packet_Count_FieldBuilder const&) = default;
    Packet_Count_FieldBuilder& operator=(Packet_Count_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8 + 1 * b_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint64_t a_{0};
    std::vector<uint8_t> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (b_.size() > 0x7) {
            return false;
        }
        if (a_ > 0x1fffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(b_.size())) | (static_cast<uint64_t>(a_) << 3));
        output.insert(output.end(), b_.cbegin(), b_.cend());
        return true;
    }
};

class Packet_FixedScalar_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_FixedScalar_FieldView> Decode(pdl::packet::slice parent) {
        Packet_FixedScalar_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        if (static_cast<uint64_t>((chunk0 >> 0) & 0x7f) != 0x7) {
            return std::nullopt;
        }
        output.b_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint64_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_FixedScalar_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint64_t b_;


};

class Packet_FixedScalar_FieldBuilder {
public:
    Packet_FixedScalar_FieldBuilder() = default;
    Packet_FixedScalar_FieldBuilder(uint64_t b) : b_(std::move(b)) {}
    Packet_FixedScalar_FieldBuilder(Packet_FixedScalar_FieldBuilder const&) = default;
    Packet_FixedScalar_FieldBuilder(Packet_FixedScalar_FieldBuilder&&) = default;
    Packet_FixedScalar_FieldBuilder& operator=(Packet_FixedScalar_FieldBuilder const&) = default;
    Packet_FixedScalar_FieldBuilder& operator=(Packet_FixedScalar_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint64_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (b_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(0x7)) | (static_cast<uint64_t>(b_) << 7));
        return true;
    }
};

class Packet_FixedEnum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_FixedEnum_FieldView> Decode(pdl::packet::slice parent) {
        Packet_FixedEnum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        if (Enum7((chunk0 >> 0) & 0x7f) != Enum7::A) {
            return std::nullopt;
        }
        output.b_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint64_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_FixedEnum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint64_t b_;


};

class Packet_FixedEnum_FieldBuilder {
public:
    Packet_FixedEnum_FieldBuilder() = default;
    Packet_FixedEnum_FieldBuilder(uint64_t b) : b_(std::move(b)) {}
    Packet_FixedEnum_FieldBuilder(Packet_FixedEnum_FieldBuilder const&) = default;
    Packet_FixedEnum_FieldBuilder(Packet_FixedEnum_FieldBuilder&&) = default;
    Packet_FixedEnum_FieldBuilder& operator=(Packet_FixedEnum_FieldBuilder const&) = default;
    Packet_FixedEnum_FieldBuilder& operator=(Packet_FixedEnum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint64_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (b_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(Enum7::A)) | (static_cast<uint64_t>(b_) << 7));
        return true;
    }
};

class Packet_Enum_Field_PackedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Enum_Field_PackedView> Decode(pdl::packet::slice parent) {
        Packet_Enum_Field_PackedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint16_t chunk0 = span.read_be<uint16_t, 2>();
        auto raw_a = (chunk0 >> 0) & 0x7f;
        if (!IsValidEnum7(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum7(raw_a);
        auto raw_b = (chunk0 >> 7) & 0x7f;
        if (!IsValidEnum7(raw_b)) {
           return std::nullopt;
        }
        output.b_ = Enum7(raw_b);
        output.c_ = (chunk0 >> 14) & 0x3;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum7 GetA() const { return a_; }

    Enum7 GetB() const { return b_; }

    uint8_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Enum_Field_PackedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum7 a_{Enum7::A};
    Enum7 b_{Enum7::A};
    uint8_t c_;


};

class Packet_Enum_Field_PackedBuilder {
public:
    Packet_Enum_Field_PackedBuilder() = default;
    Packet_Enum_Field_PackedBuilder(Enum7 a, Enum7 b, uint8_t c) : a_(std::move(a)), b_(std::move(b)), c_(std::move(c)) {}
    Packet_Enum_Field_PackedBuilder(Packet_Enum_Field_PackedBuilder const&) = default;
    Packet_Enum_Field_PackedBuilder(Packet_Enum_Field_PackedBuilder&&) = default;
    Packet_Enum_Field_PackedBuilder& operator=(Packet_Enum_Field_PackedBuilder const&) = default;
    Packet_Enum_Field_PackedBuilder& operator=(Packet_Enum_Field_PackedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum7 a_{Enum7::A};
    Enum7 b_{Enum7::A};
    uint8_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(a_) > 0x7f) {
            return false;
        }
        if (!IsValidEnum7(uint8_t(a_))) {
            return false;
        }
        if (uint8_t(b_) > 0x7f) {
            return false;
        }
        if (!IsValidEnum7(uint8_t(b_))) {
            return false;
        }
        if (c_ > 0x3) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(uint8_t(a_))) | (static_cast<uint16_t>(uint8_t(b_)) << 7) | (static_cast<uint16_t>(c_) << 14));
        return true;
    }
};

class Packet_Payload_Field_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Payload_Field_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Payload_Field_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t payload_size_ = (chunk0 >> 0) & 0x7;
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Payload_Field_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;


};

class Packet_Payload_Field_VariableSizeBuilder {
public:
    Packet_Payload_Field_VariableSizeBuilder() = default;
    Packet_Payload_Field_VariableSizeBuilder(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    Packet_Payload_Field_VariableSizeBuilder(Packet_Payload_Field_VariableSizeBuilder const&) = default;
    Packet_Payload_Field_VariableSizeBuilder(Packet_Payload_Field_VariableSizeBuilder&&) = default;
    Packet_Payload_Field_VariableSizeBuilder& operator=(Packet_Payload_Field_VariableSizeBuilder const&) = default;
    Packet_Payload_Field_VariableSizeBuilder& operator=(Packet_Payload_Field_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t Packet_Payload_Field_VariableSize_payload_size = payload_.size();
        if (Packet_Payload_Field_VariableSize_payload_size > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Packet_Payload_Field_VariableSize_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_Payload_Field_SizeModifierView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Payload_Field_SizeModifierView> Decode(pdl::packet::slice parent) {
        Packet_Payload_Field_SizeModifierView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t payload_size_ = (chunk0 >> 0) & 0x7;
        if (payload_size_ < 2) { return std::nullopt; }
        payload_size_ -= 2;
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Payload_Field_SizeModifierView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;


};

class Packet_Payload_Field_SizeModifierBuilder {
public:
    Packet_Payload_Field_SizeModifierBuilder() = default;
    Packet_Payload_Field_SizeModifierBuilder(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    Packet_Payload_Field_SizeModifierBuilder(Packet_Payload_Field_SizeModifierBuilder const&) = default;
    Packet_Payload_Field_SizeModifierBuilder(Packet_Payload_Field_SizeModifierBuilder&&) = default;
    Packet_Payload_Field_SizeModifierBuilder& operator=(Packet_Payload_Field_SizeModifierBuilder const&) = default;
    Packet_Payload_Field_SizeModifierBuilder& operator=(Packet_Payload_Field_SizeModifierBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t Packet_Payload_Field_SizeModifier_payload_size = payload_.size();
        Packet_Payload_Field_SizeModifier_payload_size = Packet_Payload_Field_SizeModifier_payload_size +2;
        if (Packet_Payload_Field_SizeModifier_payload_size > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Packet_Payload_Field_SizeModifier_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_Payload_Field_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Payload_Field_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Payload_Field_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) return std::nullopt;
        output.payload_ = span.take(span.size() - 2);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    uint16_t GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Payload_Field_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;
    uint16_t a_;


};

class Packet_Payload_Field_UnknownSizeBuilder {
public:
    Packet_Payload_Field_UnknownSizeBuilder() = default;
    Packet_Payload_Field_UnknownSizeBuilder(std::vector<uint8_t> payload, uint16_t a) : payload_(std::move(payload)), a_(std::move(a)) {}
    Packet_Payload_Field_UnknownSizeBuilder(Packet_Payload_Field_UnknownSizeBuilder const&) = default;
    Packet_Payload_Field_UnknownSizeBuilder(Packet_Payload_Field_UnknownSizeBuilder&&) = default;
    Packet_Payload_Field_UnknownSizeBuilder& operator=(Packet_Payload_Field_UnknownSizeBuilder const&) = default;
    Packet_Payload_Field_UnknownSizeBuilder& operator=(Packet_Payload_Field_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;
    uint16_t a_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        output.insert(output.end(), payload_.begin(), payload_.end());
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }
};

class Packet_Payload_Field_UnknownSize_TerminalView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Payload_Field_UnknownSize_TerminalView> Decode(pdl::packet::slice parent) {
        Packet_Payload_Field_UnknownSize_TerminalView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint16_t GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Payload_Field_UnknownSize_TerminalView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t a_;
    pdl::packet::weak_slice payload_;


};

class Packet_Payload_Field_UnknownSize_TerminalBuilder {
public:
    Packet_Payload_Field_UnknownSize_TerminalBuilder() = default;
    Packet_Payload_Field_UnknownSize_TerminalBuilder(uint16_t a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    Packet_Payload_Field_UnknownSize_TerminalBuilder(Packet_Payload_Field_UnknownSize_TerminalBuilder const&) = default;
    Packet_Payload_Field_UnknownSize_TerminalBuilder(Packet_Payload_Field_UnknownSize_TerminalBuilder&&) = default;
    Packet_Payload_Field_UnknownSize_TerminalBuilder& operator=(Packet_Payload_Field_UnknownSize_TerminalBuilder const&) = default;
    Packet_Payload_Field_UnknownSize_TerminalBuilder& operator=(Packet_Payload_Field_UnknownSize_TerminalBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t a_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_Body_Field_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Body_Field_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Body_Field_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t payload_size_ = (chunk0 >> 0) & 0x7;
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Body_Field_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;


};

class Packet_Body_Field_VariableSizeBuilder {
public:
    Packet_Body_Field_VariableSizeBuilder() = default;
    Packet_Body_Field_VariableSizeBuilder(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    Packet_Body_Field_VariableSizeBuilder(Packet_Body_Field_VariableSizeBuilder const&) = default;
    Packet_Body_Field_VariableSizeBuilder(Packet_Body_Field_VariableSizeBuilder&&) = default;
    Packet_Body_Field_VariableSizeBuilder& operator=(Packet_Body_Field_VariableSizeBuilder const&) = default;
    Packet_Body_Field_VariableSizeBuilder& operator=(Packet_Body_Field_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t Packet_Body_Field_VariableSize_payload_size = payload_.size();
        if (Packet_Body_Field_VariableSize_payload_size > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Packet_Body_Field_VariableSize_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_Body_Field_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Body_Field_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Body_Field_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) return std::nullopt;
        output.payload_ = span.take(span.size() - 2);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    uint16_t GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Body_Field_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;
    uint16_t a_;


};

class Packet_Body_Field_UnknownSizeBuilder {
public:
    Packet_Body_Field_UnknownSizeBuilder() = default;
    Packet_Body_Field_UnknownSizeBuilder(std::vector<uint8_t> payload, uint16_t a) : payload_(std::move(payload)), a_(std::move(a)) {}
    Packet_Body_Field_UnknownSizeBuilder(Packet_Body_Field_UnknownSizeBuilder const&) = default;
    Packet_Body_Field_UnknownSizeBuilder(Packet_Body_Field_UnknownSizeBuilder&&) = default;
    Packet_Body_Field_UnknownSizeBuilder& operator=(Packet_Body_Field_UnknownSizeBuilder const&) = default;
    Packet_Body_Field_UnknownSizeBuilder& operator=(Packet_Body_Field_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;
    uint16_t a_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        output.insert(output.end(), payload_.begin(), payload_.end());
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }
};

class Packet_Body_Field_UnknownSize_TerminalView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Body_Field_UnknownSize_TerminalView> Decode(pdl::packet::slice parent) {
        Packet_Body_Field_UnknownSize_TerminalView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint16_t GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Body_Field_UnknownSize_TerminalView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t a_;
    pdl::packet::weak_slice payload_;


};

class Packet_Body_Field_UnknownSize_TerminalBuilder {
public:
    Packet_Body_Field_UnknownSize_TerminalBuilder() = default;
    Packet_Body_Field_UnknownSize_TerminalBuilder(uint16_t a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    Packet_Body_Field_UnknownSize_TerminalBuilder(Packet_Body_Field_UnknownSize_TerminalBuilder const&) = default;
    Packet_Body_Field_UnknownSize_TerminalBuilder(Packet_Body_Field_UnknownSize_TerminalBuilder&&) = default;
    Packet_Body_Field_UnknownSize_TerminalBuilder& operator=(Packet_Body_Field_UnknownSize_TerminalBuilder const&) = default;
    Packet_Body_Field_UnknownSize_TerminalBuilder& operator=(Packet_Body_Field_UnknownSize_TerminalBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t a_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class Packet_ScalarGroup_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_ScalarGroup_FieldView> Decode(pdl::packet::slice parent) {
        Packet_ScalarGroup_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        if (static_cast<uint64_t>(span.read_be<uint16_t, 2>()) != 0x2a) {
            return std::nullopt;
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }


    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_ScalarGroup_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;



};

class Packet_ScalarGroup_FieldBuilder {
public:
    Packet_ScalarGroup_FieldBuilder() = default;
    Packet_ScalarGroup_FieldBuilder(Packet_ScalarGroup_FieldBuilder const&) = default;
    Packet_ScalarGroup_FieldBuilder(Packet_ScalarGroup_FieldBuilder&&) = default;
    Packet_ScalarGroup_FieldBuilder& operator=(Packet_ScalarGroup_FieldBuilder const&) = default;
    Packet_ScalarGroup_FieldBuilder& operator=(Packet_ScalarGroup_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }



private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(0x2a)));
        return true;
    }
};

class Packet_EnumGroup_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_EnumGroup_FieldView> Decode(pdl::packet::slice parent) {
        Packet_EnumGroup_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        if (Enum16(span.read_be<uint16_t, 2>()) != Enum16::A) {
            return std::nullopt;
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }


    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_EnumGroup_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;



};

class Packet_EnumGroup_FieldBuilder {
public:
    Packet_EnumGroup_FieldBuilder() = default;
    Packet_EnumGroup_FieldBuilder(Packet_EnumGroup_FieldBuilder const&) = default;
    Packet_EnumGroup_FieldBuilder(Packet_EnumGroup_FieldBuilder&&) = default;
    Packet_EnumGroup_FieldBuilder& operator=(Packet_EnumGroup_FieldBuilder const&) = default;
    Packet_EnumGroup_FieldBuilder& operator=(Packet_EnumGroup_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }



private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(Enum16::A)));
        return true;
    }
};

class Packet_Struct_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Struct_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Struct_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto a_value = SizedStruct::Decode(span);
        if (!a_value.has_value()) return std::nullopt;
        output.a_ = std::move(*a_value);
        auto b_value = UnsizedStruct::Decode(span);
        if (!b_value.has_value()) return std::nullopt;
        output.b_ = std::move(*b_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    SizedStruct const& GetA() const { return a_; }

    UnsizedStruct const& GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Struct_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    SizedStruct a_;
    UnsizedStruct b_;


};

class Packet_Struct_FieldBuilder {
public:
    Packet_Struct_FieldBuilder() = default;
    Packet_Struct_FieldBuilder(SizedStruct a, UnsizedStruct b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Struct_FieldBuilder(Packet_Struct_FieldBuilder const&) = default;
    Packet_Struct_FieldBuilder(Packet_Struct_FieldBuilder&&) = default;
    Packet_Struct_FieldBuilder& operator=(Packet_Struct_FieldBuilder const&) = default;
    Packet_Struct_FieldBuilder& operator=(Packet_Struct_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + b_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    SizedStruct a_;
    UnsizedStruct b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!a_.Encode(output)) {
            return false;
        }
        if (!b_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Packet_Array_Field_ByteElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 4) {
            return std::nullopt;
        }
        output.array_ = span.take(4);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<uint8_t, 4> GetArray() const {
        std::array<uint8_t, 4> out;
        std::copy_n(array_.cbegin(), out.size(), out.begin());
        return out;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ByteElement_ConstantSizeBuilder {
public:
    Packet_Array_Field_ByteElement_ConstantSizeBuilder() = default;
    Packet_Array_Field_ByteElement_ConstantSizeBuilder(std::array<uint8_t, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_ByteElement_ConstantSizeBuilder(Packet_Array_Field_ByteElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_ConstantSizeBuilder(Packet_Array_Field_ByteElement_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_ByteElement_ConstantSizeBuilder& operator=(Packet_Array_Field_ByteElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_ConstantSizeBuilder& operator=(Packet_Array_Field_ByteElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<uint8_t, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class Packet_Array_Field_ByteElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ByteElement_VariableSizeBuilder {
public:
    Packet_Array_Field_ByteElement_VariableSizeBuilder() = default;
    Packet_Array_Field_ByteElement_VariableSizeBuilder(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ByteElement_VariableSizeBuilder(Packet_Array_Field_ByteElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableSizeBuilder(Packet_Array_Field_ByteElement_VariableSizeBuilder&&) = default;
    Packet_Array_Field_ByteElement_VariableSizeBuilder& operator=(Packet_Array_Field_ByteElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableSizeBuilder& operator=(Packet_Array_Field_ByteElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class Packet_Array_Field_ByteElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        if (output.array_count_ > span.size() / 1) {
            return std::nullopt;
        }
        output.array_ = span.take(1 * output.array_count_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ByteElement_VariableCountBuilder {
public:
    Packet_Array_Field_ByteElement_VariableCountBuilder() = default;
    Packet_Array_Field_ByteElement_VariableCountBuilder(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ByteElement_VariableCountBuilder(Packet_Array_Field_ByteElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableCountBuilder(Packet_Array_Field_ByteElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_ByteElement_VariableCountBuilder& operator=(Packet_Array_Field_ByteElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableCountBuilder& operator=(Packet_Array_Field_ByteElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class Packet_Array_Field_ByteElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ByteElement_UnknownSizeBuilder {
public:
    Packet_Array_Field_ByteElement_UnknownSizeBuilder() = default;
    Packet_Array_Field_ByteElement_UnknownSizeBuilder(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ByteElement_UnknownSizeBuilder(Packet_Array_Field_ByteElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_UnknownSizeBuilder(Packet_Array_Field_ByteElement_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_ByteElement_UnknownSizeBuilder& operator=(Packet_Array_Field_ByteElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_ByteElement_UnknownSizeBuilder& operator=(Packet_Array_Field_ByteElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class Packet_Array_Field_ScalarElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ScalarElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ScalarElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        output.array_ = span.take(8);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<uint16_t, 4> GetArray() const {
        auto span = array_;
        std::array<uint16_t, 4> elements;
        for (int n = 0; n < 4; n++) {
            elements[n] = span.read_be<uint16_t, 2>();
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ScalarElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ScalarElement_ConstantSizeBuilder {
public:
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder() = default;
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder(std::array<uint16_t, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder(Packet_Array_Field_ScalarElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder(Packet_Array_Field_ScalarElement_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder& operator=(Packet_Array_Field_ScalarElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_ConstantSizeBuilder& operator=(Packet_Array_Field_ScalarElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<uint16_t, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_ScalarElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ScalarElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ScalarElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (span.size() > 0 && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ScalarElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ScalarElement_VariableSizeBuilder {
public:
    Packet_Array_Field_ScalarElement_VariableSizeBuilder() = default;
    Packet_Array_Field_ScalarElement_VariableSizeBuilder(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ScalarElement_VariableSizeBuilder(Packet_Array_Field_ScalarElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_VariableSizeBuilder(Packet_Array_Field_ScalarElement_VariableSizeBuilder&&) = default;
    Packet_Array_Field_ScalarElement_VariableSizeBuilder& operator=(Packet_Array_Field_ScalarElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_VariableSizeBuilder& operator=(Packet_Array_Field_ScalarElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_ScalarElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ScalarElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ScalarElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        if (output.array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_ = span.take(2 * output.array_count_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (elements.size() < array_count_ && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ScalarElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ScalarElement_VariableCountBuilder {
public:
    Packet_Array_Field_ScalarElement_VariableCountBuilder() = default;
    Packet_Array_Field_ScalarElement_VariableCountBuilder(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ScalarElement_VariableCountBuilder(Packet_Array_Field_ScalarElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ScalarElement_VariableCountBuilder(Packet_Array_Field_ScalarElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_ScalarElement_VariableCountBuilder& operator=(Packet_Array_Field_ScalarElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ScalarElement_VariableCountBuilder& operator=(Packet_Array_Field_ScalarElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_ScalarElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ScalarElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ScalarElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if ((span.size() % 2) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (span.size() > 0 && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ScalarElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ScalarElement_UnknownSizeBuilder {
public:
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder() = default;
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder(Packet_Array_Field_ScalarElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder(Packet_Array_Field_ScalarElement_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder& operator=(Packet_Array_Field_ScalarElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_ScalarElement_UnknownSizeBuilder& operator=(Packet_Array_Field_ScalarElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_EnumElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_EnumElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_EnumElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        output.array_ = span.take(8);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                if (!IsValidEnum16(span.read_be<uint16_t, 2>())) return std::nullopt;
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<Enum16, 4> GetArray() const {
        auto span = array_;
        std::array<Enum16, 4> elements;
        for (int n = 0; n < 4; n++) {
            elements[n] = Enum16(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_EnumElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_EnumElement_ConstantSizeBuilder {
public:
    Packet_Array_Field_EnumElement_ConstantSizeBuilder() = default;
    Packet_Array_Field_EnumElement_ConstantSizeBuilder(std::array<Enum16, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_EnumElement_ConstantSizeBuilder(Packet_Array_Field_EnumElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_ConstantSizeBuilder(Packet_Array_Field_EnumElement_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_EnumElement_ConstantSizeBuilder& operator=(Packet_Array_Field_EnumElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_ConstantSizeBuilder& operator=(Packet_Array_Field_EnumElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<Enum16, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_EnumElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_EnumElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_EnumElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                if (!IsValidEnum16(span.read_be<uint16_t, 2>())) return std::nullopt;
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<Enum16> GetArray() const {
        auto span = array_;
        std::vector<Enum16> elements;
        while (span.size() > 0 && span.size() >= 2) {
            elements.push_back(Enum16(span.read_be<uint16_t, 2>()));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_EnumElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_EnumElement_VariableSizeBuilder {
public:
    Packet_Array_Field_EnumElement_VariableSizeBuilder() = default;
    Packet_Array_Field_EnumElement_VariableSizeBuilder(std::vector<Enum16> array) : array_(std::move(array)) {}
    Packet_Array_Field_EnumElement_VariableSizeBuilder(Packet_Array_Field_EnumElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_VariableSizeBuilder(Packet_Array_Field_EnumElement_VariableSizeBuilder&&) = default;
    Packet_Array_Field_EnumElement_VariableSizeBuilder& operator=(Packet_Array_Field_EnumElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_VariableSizeBuilder& operator=(Packet_Array_Field_EnumElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_EnumElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_EnumElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_EnumElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        if (output.array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_ = span.take(2 * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                if (!IsValidEnum16(span.read_be<uint16_t, 2>())) return std::nullopt;
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<Enum16> GetArray() const {
        auto span = array_;
        std::vector<Enum16> elements;
        while (elements.size() < array_count_ && span.size() >= 2) {
            elements.push_back(Enum16(span.read_be<uint16_t, 2>()));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_EnumElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_EnumElement_VariableCountBuilder {
public:
    Packet_Array_Field_EnumElement_VariableCountBuilder() = default;
    Packet_Array_Field_EnumElement_VariableCountBuilder(std::vector<Enum16> array) : array_(std::move(array)) {}
    Packet_Array_Field_EnumElement_VariableCountBuilder(Packet_Array_Field_EnumElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_EnumElement_VariableCountBuilder(Packet_Array_Field_EnumElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_EnumElement_VariableCountBuilder& operator=(Packet_Array_Field_EnumElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_EnumElement_VariableCountBuilder& operator=(Packet_Array_Field_EnumElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_EnumElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_EnumElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_EnumElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if ((span.size() % 2) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                if (!IsValidEnum16(span.read_be<uint16_t, 2>())) return std::nullopt;
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<Enum16> GetArray() const {
        auto span = array_;
        std::vector<Enum16> elements;
        while (span.size() > 0 && span.size() >= 2) {
            elements.push_back(Enum16(span.read_be<uint16_t, 2>()));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_EnumElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_EnumElement_UnknownSizeBuilder {
public:
    Packet_Array_Field_EnumElement_UnknownSizeBuilder() = default;
    Packet_Array_Field_EnumElement_UnknownSizeBuilder(std::vector<Enum16> array) : array_(std::move(array)) {}
    Packet_Array_Field_EnumElement_UnknownSizeBuilder(Packet_Array_Field_EnumElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_UnknownSizeBuilder(Packet_Array_Field_EnumElement_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_EnumElement_UnknownSizeBuilder& operator=(Packet_Array_Field_EnumElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_EnumElement_UnknownSizeBuilder& operator=(Packet_Array_Field_EnumElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Packet_Array_Field_SizedElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_SizedElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_SizedElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 4) {
            return std::nullopt;
        }
        output.array_ = span.take(4);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<SizedStruct, 4> GetArray() const {
        auto span = array_;
        std::array<SizedStruct, 4> elements;
        for (int n = 0; n < 4; n++) {
            if (auto element = SizedStruct::Decode(span)) elements[n] = std::move(*element);
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_SizedElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_SizedElement_ConstantSizeBuilder {
public:
    Packet_Array_Field_SizedElement_ConstantSizeBuilder() = default;
    Packet_Array_Field_SizedElement_ConstantSizeBuilder(std::array<SizedStruct, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_SizedElement_ConstantSizeBuilder(Packet_Array_Field_SizedElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_ConstantSizeBuilder(Packet_Array_Field_SizedElement_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_SizedElement_ConstantSizeBuilder& operator=(Packet_Array_Field_SizedElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_ConstantSizeBuilder& operator=(Packet_Array_Field_SizedElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<SizedStruct, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_SizedElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_SizedElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_SizedElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<SizedStruct> GetArray() const {
        auto span = array_;
        std::vector<SizedStruct> elements;
        while (span.size() > 0) {
            auto element = SizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_SizedElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_SizedElement_VariableSizeBuilder {
public:
    Packet_Array_Field_SizedElement_VariableSizeBuilder() = default;
    Packet_Array_Field_SizedElement_VariableSizeBuilder(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_SizedElement_VariableSizeBuilder(Packet_Array_Field_SizedElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableSizeBuilder(Packet_Array_Field_SizedElement_VariableSizeBuilder&&) = default;
    Packet_Array_Field_SizedElement_VariableSizeBuilder& operator=(Packet_Array_Field_SizedElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableSizeBuilder& operator=(Packet_Array_Field_SizedElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_SizedElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_SizedElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_SizedElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        if (output.array_count_ > span.size() / 1) {
            return std::nullopt;
        }
        output.array_ = span.take(1 * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<SizedStruct> GetArray() const {
        auto span = array_;
        std::vector<SizedStruct> elements;
        while (elements.size() < array_count_) {
            auto element = SizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_SizedElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_SizedElement_VariableCountBuilder {
public:
    Packet_Array_Field_SizedElement_VariableCountBuilder() = default;
    Packet_Array_Field_SizedElement_VariableCountBuilder(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_SizedElement_VariableCountBuilder(Packet_Array_Field_SizedElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableCountBuilder(Packet_Array_Field_SizedElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_SizedElement_VariableCountBuilder& operator=(Packet_Array_Field_SizedElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableCountBuilder& operator=(Packet_Array_Field_SizedElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_SizedElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_SizedElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_SizedElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<SizedStruct> GetArray() const {
        auto span = array_;
        std::vector<SizedStruct> elements;
        while (span.size() > 0) {
            auto element = SizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_SizedElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_SizedElement_UnknownSizeBuilder {
public:
    Packet_Array_Field_SizedElement_UnknownSizeBuilder() = default;
    Packet_Array_Field_SizedElement_UnknownSizeBuilder(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_SizedElement_UnknownSizeBuilder(Packet_Array_Field_SizedElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_UnknownSizeBuilder(Packet_Array_Field_SizedElement_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_SizedElement_UnknownSizeBuilder& operator=(Packet_Array_Field_SizedElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_SizedElement_UnknownSizeBuilder& operator=(Packet_Array_Field_SizedElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        output.array_ = span;
        for (size_t n = 0; n < 4; n++) {
            {
                if (span.size() < 1) {
                    return std::nullopt;
                }
                uint8_t chunk0 = span.read_be<uint8_t, 1>();
                (void)chunk0;
                size_t array_size_ = (chunk0 >> 0) & 0x3;
                pdl::packet::weak_slice array_;
                if (span.size() < array_size_) {
                    return std::nullopt;
                }
                if ((array_size_ % 1) != 0) {
                    return std::nullopt;
                }
                array_ = span.take(array_size_);
            }
        }
        output.array_ = output.array_.subrange(0, output.array_.size() - span.size());
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<UnsizedStruct, 4> GetArray() const {
        auto span = array_;
        std::array<UnsizedStruct, 4> elements;
        for (int n = 0; n < 4; n++) {
            if (auto element = UnsizedStruct::Decode(span)) elements[n] = std::move(*element);
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_ConstantSizeBuilder {
public:
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder() = default;
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder(std::array<UnsizedStruct, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder(Packet_Array_Field_UnsizedElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder(Packet_Array_Field_UnsizedElement_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_ConstantSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<UnsizedStruct, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                    size_t array_size_ = (chunk0 >> 0) & 0x3;
                    pdl::packet::weak_slice array_;
                    if (span.size() < array_size_) {
                        return std::nullopt;
                    }
                    if ((array_size_ % 1) != 0) {
                        return std::nullopt;
                    }
                    array_ = span.take(array_size_);
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnsizedStruct> GetArray() const {
        auto span = array_;
        std::vector<UnsizedStruct> elements;
        while (span.size() > 0) {
            auto element = UnsizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_VariableSizeBuilder {
public:
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder() = default;
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder(Packet_Array_Field_UnsizedElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder(Packet_Array_Field_UnsizedElement_VariableSizeBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        output.array_ = span;
        for (size_t n = 0; n < output.array_count_; n++) {
            {
                if (span.size() < 1) {
                    return std::nullopt;
                }
                uint8_t chunk0 = span.read_be<uint8_t, 1>();
                (void)chunk0;
                size_t array_size_ = (chunk0 >> 0) & 0x3;
                pdl::packet::weak_slice array_;
                if (span.size() < array_size_) {
                    return std::nullopt;
                }
                if ((array_size_ % 1) != 0) {
                    return std::nullopt;
                }
                array_ = span.take(array_size_);
            }
        }
        output.array_ = output.array_.subrange(0, output.array_.size() - span.size());
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnsizedStruct> GetArray() const {
        auto span = array_;
        std::vector<UnsizedStruct> elements;
        while (elements.size() < array_count_) {
            auto element = UnsizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_VariableCountBuilder {
public:
    Packet_Array_Field_UnsizedElement_VariableCountBuilder() = default;
    Packet_Array_Field_UnsizedElement_VariableCountBuilder(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_VariableCountBuilder(Packet_Array_Field_UnsizedElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableCountBuilder(Packet_Array_Field_UnsizedElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_VariableCountBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableCountBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        output.array_ = span;
        while (span.size() > 0) {
            {
                if (span.size() < 1) {
                    return std::nullopt;
                }
                uint8_t chunk0 = span.read_be<uint8_t, 1>();
                (void)chunk0;
                size_t array_size_ = (chunk0 >> 0) & 0x3;
                pdl::packet::weak_slice array_;
                if (span.size() < array_size_) {
                    return std::nullopt;
                }
                if ((array_size_ % 1) != 0) {
                    return std::nullopt;
                }
                array_ = span.take(array_size_);
            }
        }
        output.array_ = output.array_.subrange(0, output.array_.size() - span.size());
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnsizedStruct> GetArray() const {
        auto span = array_;
        std::vector<UnsizedStruct> elements;
        while (span.size() > 0) {
            auto element = UnsizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_UnknownSizeBuilder {
public:
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder() = default;
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder(Packet_Array_Field_UnsizedElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder(Packet_Array_Field_UnsizedElement_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_UnknownSizeBuilder& operator=(Packet_Array_Field_UnsizedElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_SizeModifierView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_SizeModifierView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_SizeModifierView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (array_size_ < +2) { return std::nullopt; }
        array_size_ = array_size_ - +2;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                    size_t array_size_ = (chunk0 >> 0) & 0x3;
                    pdl::packet::weak_slice array_;
                    if (span.size() < array_size_) {
                        return std::nullopt;
                    }
                    if ((array_size_ % 1) != 0) {
                        return std::nullopt;
                    }
                    array_ = span.take(array_size_);
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnsizedStruct> GetArray() const {
        auto span = array_;
        std::vector<UnsizedStruct> elements;
        while (span.size() > 0) {
            auto element = UnsizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_SizeModifierView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_SizeModifierBuilder {
public:
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder() = default;
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder(Packet_Array_Field_UnsizedElement_SizeModifierBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder(Packet_Array_Field_UnsizedElement_SizeModifierBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder& operator=(Packet_Array_Field_UnsizedElement_SizeModifierBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_SizeModifierBuilder& operator=(Packet_Array_Field_UnsizedElement_SizeModifierBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        array_size = array_size +2;
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_SizedElement_VariableSize_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_SizedElement_VariableSize_PaddedView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_SizedElement_VariableSize_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < 16) { return std::nullopt; }
        auto padded_span = span.take(16);
        {
        auto span = padded_span;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (span.size() > 0 && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_SizedElement_VariableSize_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder {
public:
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder() = default;
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder(Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder(Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder&&) = default;
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder& operator=(Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder const&) = default;
    Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder& operator=(Packet_Array_Field_SizedElement_VariableSize_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        size_t array_start = output.size();
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        if (output.size() - array_start > 16) {
            return false;
        }
        if (output.size() - array_start < 16) {
            output.resize(array_start + 16, 0);
        }
        return true;
    }
};

class Packet_Array_Field_UnsizedElement_VariableCount_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_UnsizedElement_VariableCount_PaddedView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_UnsizedElement_VariableCount_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint8_t, 1>();
        if (span.size() < 16) { return std::nullopt; }
        auto padded_span = span.take(16);
        {
        auto span = padded_span;
        output.array_ = span;
        for (size_t n = 0; n < output.array_count_; n++) {
            {
                if (span.size() < 1) {
                    return std::nullopt;
                }
                uint8_t chunk0 = span.read_be<uint8_t, 1>();
                (void)chunk0;
                size_t array_size_ = (chunk0 >> 0) & 0x3;
                pdl::packet::weak_slice array_;
                if (span.size() < array_size_) {
                    return std::nullopt;
                }
                if ((array_size_ % 1) != 0) {
                    return std::nullopt;
                }
                array_ = span.take(array_size_);
            }
        }
        output.array_ = output.array_.subrange(0, output.array_.size() - span.size());
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnsizedStruct> GetArray() const {
        auto span = array_;
        std::vector<UnsizedStruct> elements;
        while (elements.size() < array_count_) {
            auto element = UnsizedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_UnsizedElement_VariableCount_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder {
public:
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder() = default;
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder&&) = default;
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder const&) = default;
    Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder& operator=(Packet_Array_Field_UnsizedElement_VariableCount_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        size_t array_start = output.size();
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        if (output.size() - array_start > 16) {
            return false;
        }
        if (output.size() - array_start < 16) {
            output.resize(array_start + 16, 0);
        }
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_element_size_ = (chunk0 >> 0) & 0xf;
        if (output.array_element_size_ == 0) {
            return std::nullopt;
        }
        if (4 > span.size() / output.array_element_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(output.array_element_size_ * 4);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<UnknownSizeStruct, 4> GetArray() const {
        auto span = array_;
        std::array<UnknownSizeStruct, 4> elements;
        for (int n = 0; n < 4; n++) {
            auto element_span = span.take(array_element_size_);
            if (auto element = UnknownSizeStruct::Decode(element_span)) elements[n] = std::move(*element);
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_element_size_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_VariableElementSize_ConstantSizeBuilder {
public:
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder() = default;
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder(std::array<UnknownSizeStruct, 4> array) : array_(std::move(array)) {}
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder(Packet_Array_Field_VariableElementSize_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder(Packet_Array_Field_VariableElementSize_ConstantSizeBuilder&&) = default;
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_ConstantSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_ConstantSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<UnknownSizeStruct, 4> array_{};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_VariableSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        uint8_t chunk1 = span.read_be<uint8_t, 1>();
        output.array_element_size_ = (chunk1 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if (output.array_element_size_ == 0 || (array_size_ % output.array_element_size_) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.tail_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnknownSizeStruct> GetArray() const {
        auto span = array_;
        std::vector<UnknownSizeStruct> elements;
        while (span.size() > 0) {
            auto element_span = span.take(array_element_size_);
            auto element = UnknownSizeStruct::Decode(element_span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::vector<uint8_t> GetTail() const {
        return std::vector<uint8_t>(tail_.cbegin(), tail_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_element_size_ {0};
    pdl::packet::weak_slice array_;
    pdl::packet::weak_slice tail_;


};

class Packet_Array_Field_VariableElementSize_VariableSizeBuilder {
public:
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder() = default;
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder(std::vector<UnknownSizeStruct> array, std::vector<uint8_t> tail) : array_(std::move(array)), tail_(std::move(tail)) {}
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder(Packet_Array_Field_VariableElementSize_VariableSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder(Packet_Array_Field_VariableElementSize_VariableSizeBuilder&&) = default;
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_VariableSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); }) + 1 * tail_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;
    std::vector<uint8_t> tail_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        output.insert(output.end(), tail_.cbegin(), tail_.cend());
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_count_ = (chunk0 >> 0) & 0xf;
        uint8_t chunk1 = span.read_be<uint8_t, 1>();
        output.array_element_size_ = (chunk1 >> 0) & 0xf;
        if (output.array_element_size_ == 0) {
            return std::nullopt;
        }
        if (output.array_count_ > span.size() / output.array_element_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(output.array_element_size_ * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.tail_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnknownSizeStruct> GetArray() const {
        auto span = array_;
        std::vector<UnknownSizeStruct> elements;
        while (elements.size() < array_count_) {
            auto element_span = span.take(array_element_size_);
            auto element = UnknownSizeStruct::Decode(element_span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::vector<uint8_t> GetTail() const {
        return std::vector<uint8_t>(tail_.cbegin(), tail_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    uint8_t array_element_size_ {0};
    pdl::packet::weak_slice array_;
    pdl::packet::weak_slice tail_;


};

class Packet_Array_Field_VariableElementSize_VariableCountBuilder {
public:
    Packet_Array_Field_VariableElementSize_VariableCountBuilder() = default;
    Packet_Array_Field_VariableElementSize_VariableCountBuilder(std::vector<UnknownSizeStruct> array, std::vector<uint8_t> tail) : array_(std::move(array)), tail_(std::move(tail)) {}
    Packet_Array_Field_VariableElementSize_VariableCountBuilder(Packet_Array_Field_VariableElementSize_VariableCountBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCountBuilder(Packet_Array_Field_VariableElementSize_VariableCountBuilder&&) = default;
    Packet_Array_Field_VariableElementSize_VariableCountBuilder& operator=(Packet_Array_Field_VariableElementSize_VariableCountBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCountBuilder& operator=(Packet_Array_Field_VariableElementSize_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); }) + 1 * tail_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;
    std::vector<uint8_t> tail_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        output.insert(output.end(), tail_.cbegin(), tail_.cend());
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.array_element_size_ = (chunk0 >> 0) & 0xf;
        if (output.array_element_size_ == 0 || (span.size() % output.array_element_size_) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnknownSizeStruct> GetArray() const {
        auto span = array_;
        std::vector<UnknownSizeStruct> elements;
        while (span.size() > 0) {
            auto element_span = span.take(array_element_size_);
            auto element = UnknownSizeStruct::Decode(element_span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_element_size_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_VariableElementSize_UnknownSizeBuilder {
public:
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder() = default;
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder(std::vector<UnknownSizeStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder(Packet_Array_Field_VariableElementSize_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder(Packet_Array_Field_VariableElementSize_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_VariableElementSize_UnknownSizeBuilder& operator=(Packet_Array_Field_VariableElementSize_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Optional_Scalar_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Optional_Scalar_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Optional_Scalar_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            if (span.size() < 3) {
                return std::nullopt;
            }
            output.a_ = span.read_be<uint32_t, 3>();
        }
        if (c1 == 1) {
            if (span.size() < 4) {
                return std::nullopt;
            }
            output.b_ = span.read_be<uint32_t, 4>();
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<uint32_t> GetA() const { return a_; }

    std::optional<uint32_t> GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Optional_Scalar_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<uint32_t> a_;
    std::optional<uint32_t> b_;


};

class Packet_Optional_Scalar_FieldBuilder {
public:
    Packet_Optional_Scalar_FieldBuilder() = default;
    Packet_Optional_Scalar_FieldBuilder(std::optional<uint32_t> a, std::optional<uint32_t> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Optional_Scalar_FieldBuilder(Packet_Optional_Scalar_FieldBuilder const&) = default;
    Packet_Optional_Scalar_FieldBuilder(Packet_Optional_Scalar_FieldBuilder&&) = default;
    Packet_Optional_Scalar_FieldBuilder& operator=(Packet_Optional_Scalar_FieldBuilder const&) = default;
    Packet_Optional_Scalar_FieldBuilder& operator=(Packet_Optional_Scalar_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 3 : 0) + (b_.has_value() ? 4 : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<uint32_t> a_;
    std::optional<uint32_t> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            if (*a_ > 0xffffff) {
                return false;
            }
            pdl::packet::write_be<uint32_t, 3>(output, *a_);
        }
        if (b_.has_value()) {
            pdl::packet::write_be<uint32_t, 4>(output, *b_);
        }
        return true;
    }
};

class Packet_Optional_Enum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Optional_Enum_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Optional_Enum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
               return std::nullopt;
            }
            output.a_ = Enum16(raw_value);
        }
        if (c1 == 1) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
               return std::nullopt;
            }
            output.b_ = Enum16(raw_value);
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<Enum16> GetA() const { return a_; }

    std::optional<Enum16> GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Optional_Enum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<Enum16> a_;
    std::optional<Enum16> b_;


};

class Packet_Optional_Enum_FieldBuilder {
public:
    Packet_Optional_Enum_FieldBuilder() = default;
    Packet_Optional_Enum_FieldBuilder(std::optional<Enum16> a, std::optional<Enum16> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Optional_Enum_FieldBuilder(Packet_Optional_Enum_FieldBuilder const&) = default;
    Packet_Optional_Enum_FieldBuilder(Packet_Optional_Enum_FieldBuilder&&) = default;
    Packet_Optional_Enum_FieldBuilder& operator=(Packet_Optional_Enum_FieldBuilder const&) = default;
    Packet_Optional_Enum_FieldBuilder& operator=(Packet_Optional_Enum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 2 : 0) + (b_.has_value() ? 2 : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<Enum16> a_;
    std::optional<Enum16> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(*a_));
        }
        if (b_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(*b_));
        }
        return true;
    }
};

class Packet_Optional_Struct_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Optional_Struct_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Optional_Struct_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            output.a_ = SizedStruct::Decode(span);
            if (!output.a_.has_value()) {
                return std::nullopt;
            }
        }
        if (c1 == 1) {
            output.b_ = UnsizedStruct::Decode(span);
            if (!output.b_.has_value()) {
                return std::nullopt;
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<SizedStruct> GetA() const { return a_; }

    std::optional<UnsizedStruct> GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Optional_Struct_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<SizedStruct> a_;
    std::optional<UnsizedStruct> b_;


};

class Packet_Optional_Struct_FieldBuilder {
public:
    Packet_Optional_Struct_FieldBuilder() = default;
    Packet_Optional_Struct_FieldBuilder(std::optional<SizedStruct> a, std::optional<UnsizedStruct> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Optional_Struct_FieldBuilder(Packet_Optional_Struct_FieldBuilder const&) = default;
    Packet_Optional_Struct_FieldBuilder(Packet_Optional_Struct_FieldBuilder&&) = default;
    Packet_Optional_Struct_FieldBuilder& operator=(Packet_Optional_Struct_FieldBuilder const&) = default;
    Packet_Optional_Struct_FieldBuilder& operator=(Packet_Optional_Struct_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 1 : 0) + (b_.has_value() ? b_->EncodedSize() : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<SizedStruct> a_;
    std::optional<UnsizedStruct> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            if (!a_->Encode(output)) {
                return false;
            }
        }
        if (b_.has_value()) {
            if (!b_->Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class ScalarChild_AView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarChild_AView> Decode(ScalarParentView parent) {
        ScalarChild_AView output(std::move(parent.bytes_));
        if (parent.a_ != 0x0) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 0; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarChild_AView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t b_;


};

class ScalarChild_ABuilder {
public:
    ScalarChild_ABuilder() = default;
    ScalarChild_ABuilder(uint8_t b) : b_(std::move(b)) {}
    ScalarChild_ABuilder(ScalarChild_ABuilder const&) = default;
    ScalarChild_ABuilder(ScalarChild_ABuilder&&) = default;
    ScalarChild_ABuilder& operator=(ScalarChild_ABuilder const&) = default;
    ScalarChild_ABuilder& operator=(ScalarChild_ABuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(0)));
        size_t ScalarParent_payload_size = 1;
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class ScalarChild_BView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarChild_BView> Decode(ScalarParentView parent) {
        ScalarChild_BView output(std::move(parent.bytes_));
        if (parent.a_ != 0x1) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.c_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 1; }

    uint16_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarChild_BView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t c_;


};

class ScalarChild_BBuilder {
public:
    ScalarChild_BBuilder() = default;
    ScalarChild_BBuilder(uint16_t c) : c_(std::move(c)) {}
    ScalarChild_BBuilder(ScalarChild_BBuilder const&) = default;
    ScalarChild_BBuilder(ScalarChild_BBuilder&&) = default;
    ScalarChild_BBuilder& operator=(ScalarChild_BBuilder const&) = default;
    ScalarChild_BBuilder& operator=(ScalarChild_BBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(1)));
        size_t ScalarParent_payload_size = 2;
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(c_)));
        return true;
    }
};

class EnumChild_AView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<EnumChild_AView> Decode(EnumParentView parent) {
        EnumChild_AView output(std::move(parent.bytes_));
        if (parent.a_ != Enum16::A) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum16 GetA() const { return Enum16::A; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit EnumChild_AView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t b_;


};

class EnumChild_ABuilder {
public:
    EnumChild_ABuilder() = default;
    EnumChild_ABuilder(uint8_t b) : b_(std::move(b)) {}
    EnumChild_ABuilder(EnumChild_ABuilder const&) = default;
    EnumChild_ABuilder(EnumChild_ABuilder&&) = default;
    EnumChild_ABuilder& operator=(EnumChild_ABuilder const&) = default;
    EnumChild_ABuilder& operator=(EnumChild_ABuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(Enum16::A)));
        size_t EnumParent_payload_size = 1;
        if (EnumParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(EnumParent_payload_size)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class EnumChild_BView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<EnumChild_BView> Decode(EnumParentView parent) {
        EnumChild_BView output(std::move(parent.bytes_));
        if (parent.a_ != Enum16::B) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.c_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum16 GetA() const { return Enum16::B; }

    uint16_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit EnumChild_BView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t c_;


};

class EnumChild_BBuilder {
public:
    EnumChild_BBuilder() = default;
    EnumChild_BBuilder(uint16_t c) : c_(std::move(c)) {}
    EnumChild_BBuilder(EnumChild_BBuilder const&) = default;
    EnumChild_BBuilder(EnumChild_BBuilder&&) = default;
    EnumChild_BBuilder& operator=(EnumChild_BBuilder const&) = default;
    EnumChild_BBuilder& operator=(EnumChild_BBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(Enum16::B)));
        size_t EnumParent_payload_size = 2;
        if (EnumParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(EnumParent_payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(c_)));
        return true;
    }
};

class AliasedChild_AView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<AliasedChild_AView> Decode(EmptyParentView parent) {
        AliasedChild_AView output(std::move(parent.bytes_));
        if (parent.a_ != 0x2) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 2; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit AliasedChild_AView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t b_;


};

class AliasedChild_ABuilder {
public:
    AliasedChild_ABuilder() = default;
    AliasedChild_ABuilder(uint8_t b) : b_(std::move(b)) {}
    AliasedChild_ABuilder(AliasedChild_ABuilder const&) = default;
    AliasedChild_ABuilder(AliasedChild_ABuilder&&) = default;
    AliasedChild_ABuilder& operator=(AliasedChild_ABuilder const&) = default;
    AliasedChild_ABuilder& operator=(AliasedChild_ABuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(2)));
        size_t ScalarParent_payload_size = 1;
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class AliasedChild_BView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<AliasedChild_BView> Decode(EmptyParentView parent) {
        AliasedChild_BView output(std::move(parent.bytes_));
        if (parent.a_ != 0x3) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.c_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 3; }

    uint16_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit AliasedChild_BView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t c_;


};

class AliasedChild_BBuilder {
public:
    AliasedChild_BBuilder() = default;
    AliasedChild_BBuilder(uint16_t c) : c_(std::move(c)) {}
    AliasedChild_BBuilder(AliasedChild_BBuilder const&) = default;
    AliasedChild_BBuilder(AliasedChild_BBuilder&&) = default;
    AliasedChild_BBuilder& operator=(AliasedChild_BBuilder const&) = default;
    AliasedChild_BBuilder& operator=(AliasedChild_BBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(3)));
        size_t ScalarParent_payload_size = 2;
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(c_)));
        return true;
    }
};

class ScalarChild_CView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarChild_CView> Decode(ScalarParentView parent) {
        ScalarChild_CView output(std::move(parent.bytes_));
        if (parent.a_ != 0x4) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 4; }

    uint8_t GetB() const { return b_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarChild_CView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t b_;
    pdl::packet::weak_slice payload_;

    friend class ScalarGrandChild_CView;
};

class ScalarChild_CBuilder {
public:
    ScalarChild_CBuilder() = default;
    ScalarChild_CBuilder(uint8_t b, std::vector<uint8_t> payload) : b_(std::move(b)), payload_(std::move(payload)) {}
    ScalarChild_CBuilder(ScalarChild_CBuilder const&) = default;
    ScalarChild_CBuilder(ScalarChild_CBuilder&&) = default;
    ScalarChild_CBuilder& operator=(ScalarChild_CBuilder const&) = default;
    ScalarChild_CBuilder& operator=(ScalarChild_CBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t b_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(4)));
        size_t ScalarParent_payload_size = 1 + payload_.size();
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class ScalarGrandChild_CView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarGrandChild_CView> Decode(ScalarChild_CView parent) {
        ScalarGrandChild_CView output(std::move(parent.bytes_));
        if (parent.b_ != 0x1) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.c_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 4; }

    uint8_t GetB() const { return 1; }

    uint16_t GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarGrandChild_CView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t c_;


};

class ScalarGrandChild_CBuilder {
public:
    ScalarGrandChild_CBuilder() = default;
    ScalarGrandChild_CBuilder(uint16_t c) : c_(std::move(c)) {}
    ScalarGrandChild_CBuilder(ScalarGrandChild_CBuilder const&) = default;
    ScalarGrandChild_CBuilder(ScalarGrandChild_CBuilder&&) = default;
    ScalarGrandChild_CBuilder& operator=(ScalarGrandChild_CBuilder const&) = default;
    ScalarGrandChild_CBuilder& operator=(ScalarGrandChild_CBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t c_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(4)));
        size_t ScalarParent_payload_size = 3;
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(1)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(c_)));
        return true;
    }
};

class ScalarChild_DView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ScalarChild_DView> Decode(ScalarParentView parent) {
        ScalarChild_DView output(std::move(parent.bytes_));
        if (parent.a_ != 0x5) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 5; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ScalarChild_DView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;


};

class ScalarChild_DBuilder {
public:
    ScalarChild_DBuilder() = default;
    ScalarChild_DBuilder(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    ScalarChild_DBuilder(ScalarChild_DBuilder const&) = default;
    ScalarChild_DBuilder(ScalarChild_DBuilder&&) = default;
    ScalarChild_DBuilder& operator=(ScalarChild_DBuilder const&) = default;
    ScalarChild_DBuilder& operator=(ScalarChild_DBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(5)));
        size_t ScalarParent_payload_size = 1 + payload_.size();
        if (ScalarParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarParent_payload_size)));
        size_t ScalarChild_D_payload_size = payload_.size();
        if (ScalarChild_D_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ScalarChild_D_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class ConstrainedParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ConstrainedParentView> Decode(pdl::packet::slice parent) {
        ConstrainedParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ConstrainedParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;

    friend class ConstrainedChild_AView;
    friend class ConstrainedChild_BView;
};

class ConstrainedParentBuilder {
public:
    ConstrainedParentBuilder() = default;
    ConstrainedParentBuilder(uint8_t a) : a_(std::move(a)) {}
    ConstrainedParentBuilder(ConstrainedParentBuilder const&) = default;
    ConstrainedParentBuilder(ConstrainedParentBuilder&&) = default;
    ConstrainedParentBuilder& operator=(ConstrainedParentBuilder const&) = default;
    ConstrainedParentBuilder& operator=(ConstrainedParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        return true;
    }
};

class ConstrainedChild_AView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ConstrainedChild_AView> Decode(ConstrainedParentView parent) {
        ConstrainedChild_AView output(std::move(parent.bytes_));
        if (parent.a_ != 0x1) { return std::nullopt; }

        return output;
    }

    uint8_t GetA() const { return 1; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ConstrainedChild_AView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;



};

class ConstrainedChild_ABuilder {
public:
    ConstrainedChild_ABuilder() = default;
    ConstrainedChild_ABuilder(ConstrainedChild_ABuilder const&) = default;
    ConstrainedChild_ABuilder(ConstrainedChild_ABuilder&&) = default;
    ConstrainedChild_ABuilder& operator=(ConstrainedChild_ABuilder const&) = default;
    ConstrainedChild_ABuilder& operator=(ConstrainedChild_ABuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }



private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(1)));
        return true;
    }
};

class ConstrainedChild_BView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ConstrainedChild_BView> Decode(ConstrainedParentView parent) {
        ConstrainedChild_BView output(std::move(parent.bytes_));
        if (parent.a_ != 0x2) { return std::nullopt; }

        return output;
    }

    uint8_t GetA() const { return 2; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ConstrainedChild_BView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;



};

class ConstrainedChild_BBuilder {
public:
    ConstrainedChild_BBuilder() = default;
    ConstrainedChild_BBuilder(ConstrainedChild_BBuilder const&) = default;
    ConstrainedChild_BBuilder(ConstrainedChild_BBuilder&&) = default;
    ConstrainedChild_BBuilder& operator=(ConstrainedChild_BBuilder const&) = default;
    ConstrainedChild_BBuilder& operator=(ConstrainedChild_BBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }



private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(2)));
        return true;
    }
};

class Struct_Scalar_Field {
public:
    Struct_Scalar_Field() = default;
    Struct_Scalar_Field(Struct_Scalar_Field const&) = default;
    Struct_Scalar_Field(Struct_Scalar_Field&&) = default;
    Struct_Scalar_Field(uint8_t a, uint64_t c) : a_(a), c_(c) {}
    Struct_Scalar_Field& operator=(Struct_Scalar_Field const&) = default;
    Struct_Scalar_Field& operator=(Struct_Scalar_Field&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Scalar_Field> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Scalar_Field output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        output.a_ = (chunk0 >> 0) & 0x7f;
        output.c_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (a_ > 0x7f) {
            return false;
        }
        if (c_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(a_)) | (static_cast<uint64_t>(c_) << 7));
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint64_t c_{0};
};

class Struct_Enum_Field_ {
public:
    Struct_Enum_Field_() = default;
    Struct_Enum_Field_(Struct_Enum_Field_ const&) = default;
    Struct_Enum_Field_(Struct_Enum_Field_&&) = default;
    Struct_Enum_Field_(Enum7 a, uint64_t c) : a_(std::move(a)), c_(c) {}
    Struct_Enum_Field_& operator=(Struct_Enum_Field_ const&) = default;
    Struct_Enum_Field_& operator=(Struct_Enum_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Enum_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Enum_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        auto raw_a = (chunk0 >> 0) & 0x7f;
        if (!IsValidEnum7(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum7(raw_a);
        output.c_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (uint8_t(a_) > 0x7f) {
            return false;
        }
        if (!IsValidEnum7(uint8_t(a_))) {
            return false;
        }
        if (c_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(uint8_t(a_))) | (static_cast<uint64_t>(c_) << 7));
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    Enum7 a_{Enum7::A};
    uint64_t c_{0};
};

class Struct_Enum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Enum_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Enum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Enum_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Enum_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Enum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Enum_Field_ s_;


};

class Struct_Enum_FieldBuilder {
public:
    Struct_Enum_FieldBuilder() = default;
    Struct_Enum_FieldBuilder(Struct_Enum_Field_ s) : s_(std::move(s)) {}
    Struct_Enum_FieldBuilder(Struct_Enum_FieldBuilder const&) = default;
    Struct_Enum_FieldBuilder(Struct_Enum_FieldBuilder&&) = default;
    Struct_Enum_FieldBuilder& operator=(Struct_Enum_FieldBuilder const&) = default;
    Struct_Enum_FieldBuilder& operator=(Struct_Enum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Enum_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Reserved_Field_ {
public:
    Struct_Reserved_Field_() = default;
    Struct_Reserved_Field_(Struct_Reserved_Field_ const&) = default;
    Struct_Reserved_Field_(Struct_Reserved_Field_&&) = default;
    Struct_Reserved_Field_(uint8_t a, uint64_t c) : a_(a), c_(c) {}
    Struct_Reserved_Field_& operator=(Struct_Reserved_Field_ const&) = default;
    Struct_Reserved_Field_& operator=(Struct_Reserved_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Reserved_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Reserved_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        output.a_ = (chunk0 >> 0) & 0x7f;
        output.c_ = (chunk0 >> 9) & 0x7fffffffffffff;
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (a_ > 0x7f) {
            return false;
        }
        if (c_ > 0x7fffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(a_)) | (static_cast<uint64_t>(c_) << 9));
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint64_t c_{0};
};

class Struct_Reserved_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Reserved_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Reserved_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Reserved_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Reserved_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Reserved_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Reserved_Field_ s_;


};

class Struct_Reserved_FieldBuilder {
public:
    Struct_Reserved_FieldBuilder() = default;
    Struct_Reserved_FieldBuilder(Struct_Reserved_Field_ s) : s_(std::move(s)) {}
    Struct_Reserved_FieldBuilder(Struct_Reserved_FieldBuilder const&) = default;
    Struct_Reserved_FieldBuilder(Struct_Reserved_FieldBuilder&&) = default;
    Struct_Reserved_FieldBuilder& operator=(Struct_Reserved_FieldBuilder const&) = default;
    Struct_Reserved_FieldBuilder& operator=(Struct_Reserved_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Reserved_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Size_Field_ {
public:
    Struct_Size_Field_() = default;
    Struct_Size_Field_(Struct_Size_Field_ const&) = default;
    Struct_Size_Field_(Struct_Size_Field_&&) = default;
    Struct_Size_Field_(uint64_t a, std::vector<uint8_t> b) : a_(a), b_(std::move(b)) {}
    Struct_Size_Field_& operator=(Struct_Size_Field_ const&) = default;
    Struct_Size_Field_& operator=(Struct_Size_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Size_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Size_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        size_t b_size_ = (chunk0 >> 0) & 0x7;
        output.a_ = (chunk0 >> 3) & 0x1fffffffffffffff;
        if (span.size() < b_size_) {
            return std::nullopt;
        }
        output.b_ = span.take(b_size_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t b_size = 1 * b_.size();
        if (b_size > 0x7) {
            return false;
        }
        if (a_ > 0x1fffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(b_size)) | (static_cast<uint64_t>(a_) << 3));
        output.insert(output.end(), b_.cbegin(), b_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 8 + 1 * b_.size();
    }

    std::string ToString() const { return ""; }

    uint64_t a_{0};
    std::vector<uint8_t> b_;
};

class Struct_Size_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Size_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Size_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Size_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Size_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Size_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Size_Field_ s_;


};

class Struct_Size_FieldBuilder {
public:
    Struct_Size_FieldBuilder() = default;
    Struct_Size_FieldBuilder(Struct_Size_Field_ s) : s_(std::move(s)) {}
    Struct_Size_FieldBuilder(Struct_Size_FieldBuilder const&) = default;
    Struct_Size_FieldBuilder(Struct_Size_FieldBuilder&&) = default;
    Struct_Size_FieldBuilder& operator=(Struct_Size_FieldBuilder const&) = default;
    Struct_Size_FieldBuilder& operator=(Struct_Size_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Size_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Count_Field_ {
public:
    Struct_Count_Field_() = default;
    Struct_Count_Field_(Struct_Count_Field_ const&) = default;
    Struct_Count_Field_(Struct_Count_Field_&&) = default;
    Struct_Count_Field_(uint64_t a, std::vector<uint8_t> b) : a_(a), b_(std::move(b)) {}
    Struct_Count_Field_& operator=(Struct_Count_Field_ const&) = default;
    Struct_Count_Field_& operator=(Struct_Count_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Count_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Count_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        size_t b_count_ = (chunk0 >> 0) & 0x7;
        output.a_ = (chunk0 >> 3) & 0x1fffffffffffffff;
        if (span.size() < b_count_) {
            return std::nullopt;
        }
        output.b_ = span.take(b_count_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (b_.size() > 0x7) {
            return false;
        }
        if (a_ > 0x1fffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(b_.size())) | (static_cast<uint64_t>(a_) << 3));
        output.insert(output.end(), b_.cbegin(), b_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 8 + 1 * b_.size();
    }

    std::string ToString() const { return ""; }

    uint64_t a_{0};
    std::vector<uint8_t> b_;
};

class Struct_Count_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Count_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Count_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Count_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Count_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Count_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Count_Field_ s_;


};

class Struct_Count_FieldBuilder {
public:
    Struct_Count_FieldBuilder() = default;
    Struct_Count_FieldBuilder(Struct_Count_Field_ s) : s_(std::move(s)) {}
    Struct_Count_FieldBuilder(Struct_Count_FieldBuilder const&) = default;
    Struct_Count_FieldBuilder(Struct_Count_FieldBuilder&&) = default;
    Struct_Count_FieldBuilder& operator=(Struct_Count_FieldBuilder const&) = default;
    Struct_Count_FieldBuilder& operator=(Struct_Count_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Count_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_FixedScalar_Field_ {
public:
    Struct_FixedScalar_Field_() = default;
    Struct_FixedScalar_Field_(Struct_FixedScalar_Field_ const&) = default;
    Struct_FixedScalar_Field_(Struct_FixedScalar_Field_&&) = default;
    Struct_FixedScalar_Field_(uint64_t b) : b_(b) {}
    Struct_FixedScalar_Field_& operator=(Struct_FixedScalar_Field_ const&) = default;
    Struct_FixedScalar_Field_& operator=(Struct_FixedScalar_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_FixedScalar_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_FixedScalar_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        if (static_cast<uint64_t>((chunk0 >> 0) & 0x7f) != 0x7) {
            return std::nullopt;
        }
        output.b_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (b_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(0x7)) | (static_cast<uint64_t>(b_) << 7));
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    uint64_t b_{0};
};

class Struct_FixedScalar_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_FixedScalar_FieldView> Decode(pdl::packet::slice parent) {
        Struct_FixedScalar_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_FixedScalar_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_FixedScalar_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_FixedScalar_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_FixedScalar_Field_ s_;


};

class Struct_FixedScalar_FieldBuilder {
public:
    Struct_FixedScalar_FieldBuilder() = default;
    Struct_FixedScalar_FieldBuilder(Struct_FixedScalar_Field_ s) : s_(std::move(s)) {}
    Struct_FixedScalar_FieldBuilder(Struct_FixedScalar_FieldBuilder const&) = default;
    Struct_FixedScalar_FieldBuilder(Struct_FixedScalar_FieldBuilder&&) = default;
    Struct_FixedScalar_FieldBuilder& operator=(Struct_FixedScalar_FieldBuilder const&) = default;
    Struct_FixedScalar_FieldBuilder& operator=(Struct_FixedScalar_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_FixedScalar_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_FixedEnum_Field_ {
public:
    Struct_FixedEnum_Field_() = default;
    Struct_FixedEnum_Field_(Struct_FixedEnum_Field_ const&) = default;
    Struct_FixedEnum_Field_(Struct_FixedEnum_Field_&&) = default;
    Struct_FixedEnum_Field_(uint64_t b) : b_(b) {}
    Struct_FixedEnum_Field_& operator=(Struct_FixedEnum_Field_ const&) = default;
    Struct_FixedEnum_Field_& operator=(Struct_FixedEnum_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_FixedEnum_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_FixedEnum_Field_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint64_t chunk0 = span.read_be<uint64_t, 8>();
        if (Enum7((chunk0 >> 0) & 0x7f) != Enum7::A) {
            return std::nullopt;
        }
        output.b_ = (chunk0 >> 7) & 0x1ffffffffffffff;
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (b_ > 0x1ffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(Enum7::A)) | (static_cast<uint64_t>(b_) << 7));
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    uint64_t b_{0};
};

class Struct_FixedEnum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_FixedEnum_FieldView> Decode(pdl::packet::slice parent) {
        Struct_FixedEnum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_FixedEnum_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_FixedEnum_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_FixedEnum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_FixedEnum_Field_ s_;


};

class Struct_FixedEnum_FieldBuilder {
public:
    Struct_FixedEnum_FieldBuilder() = default;
    Struct_FixedEnum_FieldBuilder(Struct_FixedEnum_Field_ s) : s_(std::move(s)) {}
    Struct_FixedEnum_FieldBuilder(Struct_FixedEnum_FieldBuilder const&) = default;
    Struct_FixedEnum_FieldBuilder(Struct_FixedEnum_FieldBuilder&&) = default;
    Struct_FixedEnum_FieldBuilder& operator=(Struct_FixedEnum_FieldBuilder const&) = default;
    Struct_FixedEnum_FieldBuilder& operator=(Struct_FixedEnum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_FixedEnum_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_ScalarGroup_Field_ {
public:
    Struct_ScalarGroup_Field_() = default;
    Struct_ScalarGroup_Field_(Struct_ScalarGroup_Field_ const&) = default;
    Struct_ScalarGroup_Field_(Struct_ScalarGroup_Field_&&) = default;

    Struct_ScalarGroup_Field_& operator=(Struct_ScalarGroup_Field_ const&) = default;
    Struct_ScalarGroup_Field_& operator=(Struct_ScalarGroup_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_ScalarGroup_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_ScalarGroup_Field_ output;
        if (span.size() < 2) {
            return std::nullopt;
        }
        if (static_cast<uint64_t>(span.read_be<uint16_t, 2>()) != 0x2a) {
            return std::nullopt;
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(0x2a)));
        return true;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::string ToString() const { return ""; }


};

class Struct_ScalarGroup_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_ScalarGroup_FieldView> Decode(pdl::packet::slice parent) {
        Struct_ScalarGroup_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_ScalarGroup_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_ScalarGroup_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_ScalarGroup_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_ScalarGroup_Field_ s_;


};

class Struct_ScalarGroup_FieldBuilder {
public:
    Struct_ScalarGroup_FieldBuilder() = default;
    Struct_ScalarGroup_FieldBuilder(Struct_ScalarGroup_Field_ s) : s_(std::move(s)) {}
    Struct_ScalarGroup_FieldBuilder(Struct_ScalarGroup_FieldBuilder const&) = default;
    Struct_ScalarGroup_FieldBuilder(Struct_ScalarGroup_FieldBuilder&&) = default;
    Struct_ScalarGroup_FieldBuilder& operator=(Struct_ScalarGroup_FieldBuilder const&) = default;
    Struct_ScalarGroup_FieldBuilder& operator=(Struct_ScalarGroup_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_ScalarGroup_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_EnumGroup_Field_ {
public:
    Struct_EnumGroup_Field_() = default;
    Struct_EnumGroup_Field_(Struct_EnumGroup_Field_ const&) = default;
    Struct_EnumGroup_Field_(Struct_EnumGroup_Field_&&) = default;

    Struct_EnumGroup_Field_& operator=(Struct_EnumGroup_Field_ const&) = default;
    Struct_EnumGroup_Field_& operator=(Struct_EnumGroup_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_EnumGroup_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_EnumGroup_Field_ output;
        if (span.size() < 2) {
            return std::nullopt;
        }
        if (Enum16(span.read_be<uint16_t, 2>()) != Enum16::A) {
            return std::nullopt;
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(Enum16::A)));
        return true;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::string ToString() const { return ""; }


};

class Struct_EnumGroup_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_EnumGroup_FieldView> Decode(pdl::packet::slice parent) {
        Struct_EnumGroup_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_EnumGroup_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_EnumGroup_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_EnumGroup_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_EnumGroup_Field_ s_;


};

class Struct_EnumGroup_FieldBuilder {
public:
    Struct_EnumGroup_FieldBuilder() = default;
    Struct_EnumGroup_FieldBuilder(Struct_EnumGroup_Field_ s) : s_(std::move(s)) {}
    Struct_EnumGroup_FieldBuilder(Struct_EnumGroup_FieldBuilder const&) = default;
    Struct_EnumGroup_FieldBuilder(Struct_EnumGroup_FieldBuilder&&) = default;
    Struct_EnumGroup_FieldBuilder& operator=(Struct_EnumGroup_FieldBuilder const&) = default;
    Struct_EnumGroup_FieldBuilder& operator=(Struct_EnumGroup_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_EnumGroup_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Struct_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Struct_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Struct_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto a_value = SizedStruct::Decode(span);
        if (!a_value.has_value()) return std::nullopt;
        output.a_ = std::move(*a_value);
        auto b_value = UnsizedStruct::Decode(span);
        if (!b_value.has_value()) return std::nullopt;
        output.b_ = std::move(*b_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    SizedStruct const& GetA() const { return a_; }

    UnsizedStruct const& GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Struct_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    SizedStruct a_;
    UnsizedStruct b_;


};

class Struct_Struct_FieldBuilder {
public:
    Struct_Struct_FieldBuilder() = default;
    Struct_Struct_FieldBuilder(SizedStruct a, UnsizedStruct b) : a_(std::move(a)), b_(std::move(b)) {}
    Struct_Struct_FieldBuilder(Struct_Struct_FieldBuilder const&) = default;
    Struct_Struct_FieldBuilder(Struct_Struct_FieldBuilder&&) = default;
    Struct_Struct_FieldBuilder& operator=(Struct_Struct_FieldBuilder const&) = default;
    Struct_Struct_FieldBuilder& operator=(Struct_Struct_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + b_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    SizedStruct a_;
    UnsizedStruct b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!a_.Encode(output)) {
            return false;
        }
        if (!b_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Parent_ {
public:
    Struct_Parent_() = default;
    Struct_Parent_(Struct_Parent_ const&) = default;
    Struct_Parent_(Struct_Parent_&&) = default;
    Struct_Parent_(uint8_t a, uint8_t b, std::vector<uint8_t> payload) : a_(a), b_(b), payload_(std::move(payload)) {}
    Struct_Parent_& operator=(Struct_Parent_ const&) = default;
    Struct_Parent_& operator=(Struct_Parent_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Parent_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Parent_ output;
        if (span.size() < 3) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        output.b_ = span.read_be<uint8_t, 1>();
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        size_t Struct_Parent__payload_size = payload_.size();
        if (Struct_Parent__payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Struct_Parent__payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }

    size_t EncodedSize() const {
        return 3 + payload_.size();
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint8_t b_{0};
    std::vector<uint8_t> payload_;
};

class Struct_Child_ {
public:
    Struct_Child_() = default;
    Struct_Child_(Struct_Child_ const&) = default;
    Struct_Child_(Struct_Child_&&) = default;
    Struct_Child_(uint8_t b, uint16_t c) : b_(b), c_(c) {}
    Struct_Child_& operator=(Struct_Child_ const&) = default;
    Struct_Child_& operator=(Struct_Child_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Child_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Child_ output;
        if (span.size() < 3) {
            return std::nullopt;
        }
        if (static_cast<uint64_t>(span.read_be<uint8_t, 1>()) != 0x1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        auto payload_span = span.take(payload_size_);
        {
        auto span = payload_span;
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.c_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) { return std::nullopt; }
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(1)));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        size_t Struct_Parent__payload_size = 2;
        if (Struct_Parent__payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Struct_Parent__payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(c_)));
        return true;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::string ToString() const { return ""; }

    uint8_t b_{0};
    uint16_t c_{0};
};

class Struct_Child_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Child_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Child_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Child_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Child_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Child_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Child_ s_;


};

class Struct_Child_FieldBuilder {
public:
    Struct_Child_FieldBuilder() = default;
    Struct_Child_FieldBuilder(Struct_Child_ s) : s_(std::move(s)) {}
    Struct_Child_FieldBuilder(Struct_Child_FieldBuilder const&) = default;
    Struct_Child_FieldBuilder(Struct_Child_FieldBuilder&&) = default;
    Struct_Child_FieldBuilder& operator=(Struct_Child_FieldBuilder const&) = default;
    Struct_Child_FieldBuilder& operator=(Struct_Child_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Child_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ByteElement_ConstantSize_ {
public:
    Struct_Array_Field_ByteElement_ConstantSize_() = default;
    Struct_Array_Field_ByteElement_ConstantSize_(Struct_Array_Field_ByteElement_ConstantSize_ const&) = default;
    Struct_Array_Field_ByteElement_ConstantSize_(Struct_Array_Field_ByteElement_ConstantSize_&&) = default;
    Struct_Array_Field_ByteElement_ConstantSize_(std::array<uint8_t, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_ByteElement_ConstantSize_& operator=(Struct_Array_Field_ByteElement_ConstantSize_ const&) = default;
    Struct_Array_Field_ByteElement_ConstantSize_& operator=(Struct_Array_Field_ByteElement_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ByteElement_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ByteElement_ConstantSize_ output;
        if (span.size() < 4) {
            return std::nullopt;
        }
        auto array_span = span.take(4);
        std::copy_n(array_span.cbegin(), 4, output.array_.begin());
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::string ToString() const { return ""; }

    std::array<uint8_t, 4> array_{};
};

class Struct_Array_Field_ByteElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ByteElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ByteElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ByteElement_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ByteElement_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ByteElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ByteElement_ConstantSize_ s_;


};

class Struct_Array_Field_ByteElement_ConstantSizeBuilder {
public:
    Struct_Array_Field_ByteElement_ConstantSizeBuilder() = default;
    Struct_Array_Field_ByteElement_ConstantSizeBuilder(Struct_Array_Field_ByteElement_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ByteElement_ConstantSizeBuilder(Struct_Array_Field_ByteElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_ConstantSizeBuilder(Struct_Array_Field_ByteElement_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_ByteElement_ConstantSizeBuilder& operator=(Struct_Array_Field_ByteElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_ConstantSizeBuilder& operator=(Struct_Array_Field_ByteElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ByteElement_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ByteElement_VariableSize_ {
public:
    Struct_Array_Field_ByteElement_VariableSize_() = default;
    Struct_Array_Field_ByteElement_VariableSize_(Struct_Array_Field_ByteElement_VariableSize_ const&) = default;
    Struct_Array_Field_ByteElement_VariableSize_(Struct_Array_Field_ByteElement_VariableSize_&&) = default;
    Struct_Array_Field_ByteElement_VariableSize_(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ByteElement_VariableSize_& operator=(Struct_Array_Field_ByteElement_VariableSize_ const&) = default;
    Struct_Array_Field_ByteElement_VariableSize_& operator=(Struct_Array_Field_ByteElement_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ByteElement_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ByteElement_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
};

class Struct_Array_Field_ByteElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ByteElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ByteElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ByteElement_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ByteElement_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ByteElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ByteElement_VariableSize_ s_;


};

class Struct_Array_Field_ByteElement_VariableSizeBuilder {
public:
    Struct_Array_Field_ByteElement_VariableSizeBuilder() = default;
    Struct_Array_Field_ByteElement_VariableSizeBuilder(Struct_Array_Field_ByteElement_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ByteElement_VariableSizeBuilder(Struct_Array_Field_ByteElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_VariableSizeBuilder(Struct_Array_Field_ByteElement_VariableSizeBuilder&&) = default;
    Struct_Array_Field_ByteElement_VariableSizeBuilder& operator=(Struct_Array_Field_ByteElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_VariableSizeBuilder& operator=(Struct_Array_Field_ByteElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ByteElement_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ByteElement_VariableCount_ {
public:
    Struct_Array_Field_ByteElement_VariableCount_() = default;
    Struct_Array_Field_ByteElement_VariableCount_(Struct_Array_Field_ByteElement_VariableCount_ const&) = default;
    Struct_Array_Field_ByteElement_VariableCount_(Struct_Array_Field_ByteElement_VariableCount_&&) = default;
    Struct_Array_Field_ByteElement_VariableCount_(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ByteElement_VariableCount_& operator=(Struct_Array_Field_ByteElement_VariableCount_ const&) = default;
    Struct_Array_Field_ByteElement_VariableCount_& operator=(Struct_Array_Field_ByteElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ByteElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ByteElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_count_) {
            return std::nullopt;
        }
        output.array_ = span.take(array_count_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
};

class Struct_Array_Field_ByteElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ByteElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ByteElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ByteElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ByteElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ByteElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ByteElement_VariableCount_ s_;


};

class Struct_Array_Field_ByteElement_VariableCountBuilder {
public:
    Struct_Array_Field_ByteElement_VariableCountBuilder() = default;
    Struct_Array_Field_ByteElement_VariableCountBuilder(Struct_Array_Field_ByteElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ByteElement_VariableCountBuilder(Struct_Array_Field_ByteElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_ByteElement_VariableCountBuilder(Struct_Array_Field_ByteElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_ByteElement_VariableCountBuilder& operator=(Struct_Array_Field_ByteElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_ByteElement_VariableCountBuilder& operator=(Struct_Array_Field_ByteElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ByteElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ByteElement_UnknownSize_ {
public:
    Struct_Array_Field_ByteElement_UnknownSize_() = default;
    Struct_Array_Field_ByteElement_UnknownSize_(Struct_Array_Field_ByteElement_UnknownSize_ const&) = default;
    Struct_Array_Field_ByteElement_UnknownSize_(Struct_Array_Field_ByteElement_UnknownSize_&&) = default;
    Struct_Array_Field_ByteElement_UnknownSize_(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ByteElement_UnknownSize_& operator=(Struct_Array_Field_ByteElement_UnknownSize_ const&) = default;
    Struct_Array_Field_ByteElement_UnknownSize_& operator=(Struct_Array_Field_ByteElement_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ByteElement_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ByteElement_UnknownSize_ output;
        output.array_ = span.bytes();
        span.clear();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
};

class Struct_Array_Field_ByteElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ByteElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ByteElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ByteElement_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ByteElement_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ByteElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ByteElement_UnknownSize_ s_;


};

class Struct_Array_Field_ByteElement_UnknownSizeBuilder {
public:
    Struct_Array_Field_ByteElement_UnknownSizeBuilder() = default;
    Struct_Array_Field_ByteElement_UnknownSizeBuilder(Struct_Array_Field_ByteElement_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ByteElement_UnknownSizeBuilder(Struct_Array_Field_ByteElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_UnknownSizeBuilder(Struct_Array_Field_ByteElement_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_ByteElement_UnknownSizeBuilder& operator=(Struct_Array_Field_ByteElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_ByteElement_UnknownSizeBuilder& operator=(Struct_Array_Field_ByteElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ByteElement_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ScalarElement_ConstantSize_ {
public:
    Struct_Array_Field_ScalarElement_ConstantSize_() = default;
    Struct_Array_Field_ScalarElement_ConstantSize_(Struct_Array_Field_ScalarElement_ConstantSize_ const&) = default;
    Struct_Array_Field_ScalarElement_ConstantSize_(Struct_Array_Field_ScalarElement_ConstantSize_&&) = default;
    Struct_Array_Field_ScalarElement_ConstantSize_(std::array<uint16_t, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_ScalarElement_ConstantSize_& operator=(Struct_Array_Field_ScalarElement_ConstantSize_ const&) = default;
    Struct_Array_Field_ScalarElement_ConstantSize_& operator=(Struct_Array_Field_ScalarElement_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ScalarElement_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ScalarElement_ConstantSize_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        for (size_t n = 0; n < 4; n++) {
            output.array_[n] = span.read_be<uint16_t, 2>();
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    std::array<uint16_t, 4> array_{};
};

class Struct_Array_Field_ScalarElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ScalarElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ScalarElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ScalarElement_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ScalarElement_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ScalarElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ScalarElement_ConstantSize_ s_;


};

class Struct_Array_Field_ScalarElement_ConstantSizeBuilder {
public:
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder() = default;
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder(Struct_Array_Field_ScalarElement_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder(Struct_Array_Field_ScalarElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder(Struct_Array_Field_ScalarElement_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder& operator=(Struct_Array_Field_ScalarElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_ConstantSizeBuilder& operator=(Struct_Array_Field_ScalarElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ScalarElement_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ScalarElement_VariableSize_ {
public:
    Struct_Array_Field_ScalarElement_VariableSize_() = default;
    Struct_Array_Field_ScalarElement_VariableSize_(Struct_Array_Field_ScalarElement_VariableSize_ const&) = default;
    Struct_Array_Field_ScalarElement_VariableSize_(Struct_Array_Field_ScalarElement_VariableSize_&&) = default;
    Struct_Array_Field_ScalarElement_VariableSize_(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ScalarElement_VariableSize_& operator=(Struct_Array_Field_ScalarElement_VariableSize_ const&) = default;
    Struct_Array_Field_ScalarElement_VariableSize_& operator=(Struct_Array_Field_ScalarElement_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ScalarElement_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ScalarElement_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        auto array_count_ = array_size_ / 2;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            output.array_.push_back(span.read_be<uint16_t, 2>());
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
};

class Struct_Array_Field_ScalarElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ScalarElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ScalarElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ScalarElement_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ScalarElement_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ScalarElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ScalarElement_VariableSize_ s_;


};

class Struct_Array_Field_ScalarElement_VariableSizeBuilder {
public:
    Struct_Array_Field_ScalarElement_VariableSizeBuilder() = default;
    Struct_Array_Field_ScalarElement_VariableSizeBuilder(Struct_Array_Field_ScalarElement_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ScalarElement_VariableSizeBuilder(Struct_Array_Field_ScalarElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_VariableSizeBuilder(Struct_Array_Field_ScalarElement_VariableSizeBuilder&&) = default;
    Struct_Array_Field_ScalarElement_VariableSizeBuilder& operator=(Struct_Array_Field_ScalarElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_VariableSizeBuilder& operator=(Struct_Array_Field_ScalarElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ScalarElement_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ScalarElement_VariableCount_ {
public:
    Struct_Array_Field_ScalarElement_VariableCount_() = default;
    Struct_Array_Field_ScalarElement_VariableCount_(Struct_Array_Field_ScalarElement_VariableCount_ const&) = default;
    Struct_Array_Field_ScalarElement_VariableCount_(Struct_Array_Field_ScalarElement_VariableCount_&&) = default;
    Struct_Array_Field_ScalarElement_VariableCount_(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ScalarElement_VariableCount_& operator=(Struct_Array_Field_ScalarElement_VariableCount_ const&) = default;
    Struct_Array_Field_ScalarElement_VariableCount_& operator=(Struct_Array_Field_ScalarElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ScalarElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ScalarElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        if (array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            output.array_.push_back(span.read_be<uint16_t, 2>());
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
};

class Struct_Array_Field_ScalarElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ScalarElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ScalarElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ScalarElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ScalarElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ScalarElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ScalarElement_VariableCount_ s_;


};

class Struct_Array_Field_ScalarElement_VariableCountBuilder {
public:
    Struct_Array_Field_ScalarElement_VariableCountBuilder() = default;
    Struct_Array_Field_ScalarElement_VariableCountBuilder(Struct_Array_Field_ScalarElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ScalarElement_VariableCountBuilder(Struct_Array_Field_ScalarElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_ScalarElement_VariableCountBuilder(Struct_Array_Field_ScalarElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_ScalarElement_VariableCountBuilder& operator=(Struct_Array_Field_ScalarElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_ScalarElement_VariableCountBuilder& operator=(Struct_Array_Field_ScalarElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ScalarElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_ScalarElement_UnknownSize_ {
public:
    Struct_Array_Field_ScalarElement_UnknownSize_() = default;
    Struct_Array_Field_ScalarElement_UnknownSize_(Struct_Array_Field_ScalarElement_UnknownSize_ const&) = default;
    Struct_Array_Field_ScalarElement_UnknownSize_(Struct_Array_Field_ScalarElement_UnknownSize_&&) = default;
    Struct_Array_Field_ScalarElement_UnknownSize_(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_ScalarElement_UnknownSize_& operator=(Struct_Array_Field_ScalarElement_UnknownSize_ const&) = default;
    Struct_Array_Field_ScalarElement_UnknownSize_& operator=(Struct_Array_Field_ScalarElement_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_ScalarElement_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_ScalarElement_UnknownSize_ output;
        if ((span.size() % 2) != 0) {
            return std::nullopt;
        }
        auto array_count_ = span.size() / 2;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            output.array_.push_back(span.read_be<uint16_t, 2>());
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
};

class Struct_Array_Field_ScalarElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_ScalarElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_ScalarElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_ScalarElement_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_ScalarElement_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_ScalarElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_ScalarElement_UnknownSize_ s_;


};

class Struct_Array_Field_ScalarElement_UnknownSizeBuilder {
public:
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder() = default;
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder(Struct_Array_Field_ScalarElement_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder(Struct_Array_Field_ScalarElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder(Struct_Array_Field_ScalarElement_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder& operator=(Struct_Array_Field_ScalarElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_ScalarElement_UnknownSizeBuilder& operator=(Struct_Array_Field_ScalarElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_ScalarElement_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_EnumElement_ConstantSize_ {
public:
    Struct_Array_Field_EnumElement_ConstantSize_() = default;
    Struct_Array_Field_EnumElement_ConstantSize_(Struct_Array_Field_EnumElement_ConstantSize_ const&) = default;
    Struct_Array_Field_EnumElement_ConstantSize_(Struct_Array_Field_EnumElement_ConstantSize_&&) = default;
    Struct_Array_Field_EnumElement_ConstantSize_(std::array<Enum16, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_EnumElement_ConstantSize_& operator=(Struct_Array_Field_EnumElement_ConstantSize_ const&) = default;
    Struct_Array_Field_EnumElement_ConstantSize_& operator=(Struct_Array_Field_EnumElement_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_EnumElement_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_EnumElement_ConstantSize_ output;
        if (span.size() < 8) {
            return std::nullopt;
        }
        for (size_t n = 0; n < 4; n++) {
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
                return std::nullopt;
            }
            output.array_[n] = Enum16(raw_value);
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::string ToString() const { return ""; }

    std::array<Enum16, 4> array_{};
};

class Struct_Array_Field_EnumElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_EnumElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_EnumElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_EnumElement_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_EnumElement_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_EnumElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_EnumElement_ConstantSize_ s_;


};

class Struct_Array_Field_EnumElement_ConstantSizeBuilder {
public:
    Struct_Array_Field_EnumElement_ConstantSizeBuilder() = default;
    Struct_Array_Field_EnumElement_ConstantSizeBuilder(Struct_Array_Field_EnumElement_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_EnumElement_ConstantSizeBuilder(Struct_Array_Field_EnumElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_ConstantSizeBuilder(Struct_Array_Field_EnumElement_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_EnumElement_ConstantSizeBuilder& operator=(Struct_Array_Field_EnumElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_ConstantSizeBuilder& operator=(Struct_Array_Field_EnumElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_EnumElement_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_EnumElement_VariableSize_ {
public:
    Struct_Array_Field_EnumElement_VariableSize_() = default;
    Struct_Array_Field_EnumElement_VariableSize_(Struct_Array_Field_EnumElement_VariableSize_ const&) = default;
    Struct_Array_Field_EnumElement_VariableSize_(Struct_Array_Field_EnumElement_VariableSize_&&) = default;
    Struct_Array_Field_EnumElement_VariableSize_(std::vector<Enum16> array) : array_(std::move(array)) {}
    Struct_Array_Field_EnumElement_VariableSize_& operator=(Struct_Array_Field_EnumElement_VariableSize_ const&) = default;
    Struct_Array_Field_EnumElement_VariableSize_& operator=(Struct_Array_Field_EnumElement_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_EnumElement_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_EnumElement_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        auto array_count_ = array_size_ / 2;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
                return std::nullopt;
            }
            output.array_.push_back(Enum16(raw_value));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;
};

class Struct_Array_Field_EnumElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_EnumElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_EnumElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_EnumElement_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_EnumElement_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_EnumElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_EnumElement_VariableSize_ s_;


};

class Struct_Array_Field_EnumElement_VariableSizeBuilder {
public:
    Struct_Array_Field_EnumElement_VariableSizeBuilder() = default;
    Struct_Array_Field_EnumElement_VariableSizeBuilder(Struct_Array_Field_EnumElement_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_EnumElement_VariableSizeBuilder(Struct_Array_Field_EnumElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_VariableSizeBuilder(Struct_Array_Field_EnumElement_VariableSizeBuilder&&) = default;
    Struct_Array_Field_EnumElement_VariableSizeBuilder& operator=(Struct_Array_Field_EnumElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_VariableSizeBuilder& operator=(Struct_Array_Field_EnumElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_EnumElement_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_EnumElement_VariableCount_ {
public:
    Struct_Array_Field_EnumElement_VariableCount_() = default;
    Struct_Array_Field_EnumElement_VariableCount_(Struct_Array_Field_EnumElement_VariableCount_ const&) = default;
    Struct_Array_Field_EnumElement_VariableCount_(Struct_Array_Field_EnumElement_VariableCount_&&) = default;
    Struct_Array_Field_EnumElement_VariableCount_(std::vector<Enum16> array) : array_(std::move(array)) {}
    Struct_Array_Field_EnumElement_VariableCount_& operator=(Struct_Array_Field_EnumElement_VariableCount_ const&) = default;
    Struct_Array_Field_EnumElement_VariableCount_& operator=(Struct_Array_Field_EnumElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_EnumElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_EnumElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        if (array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
                return std::nullopt;
            }
            output.array_.push_back(Enum16(raw_value));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;
};

class Struct_Array_Field_EnumElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_EnumElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_EnumElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_EnumElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_EnumElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_EnumElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_EnumElement_VariableCount_ s_;


};

class Struct_Array_Field_EnumElement_VariableCountBuilder {
public:
    Struct_Array_Field_EnumElement_VariableCountBuilder() = default;
    Struct_Array_Field_EnumElement_VariableCountBuilder(Struct_Array_Field_EnumElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_EnumElement_VariableCountBuilder(Struct_Array_Field_EnumElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_EnumElement_VariableCountBuilder(Struct_Array_Field_EnumElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_EnumElement_VariableCountBuilder& operator=(Struct_Array_Field_EnumElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_EnumElement_VariableCountBuilder& operator=(Struct_Array_Field_EnumElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_EnumElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_EnumElement_UnknownSize_ {
public:
    Struct_Array_Field_EnumElement_UnknownSize_() = default;
    Struct_Array_Field_EnumElement_UnknownSize_(Struct_Array_Field_EnumElement_UnknownSize_ const&) = default;
    Struct_Array_Field_EnumElement_UnknownSize_(Struct_Array_Field_EnumElement_UnknownSize_&&) = default;
    Struct_Array_Field_EnumElement_UnknownSize_(std::vector<Enum16> array) : array_(std::move(array)) {}
    Struct_Array_Field_EnumElement_UnknownSize_& operator=(Struct_Array_Field_EnumElement_UnknownSize_ const&) = default;
    Struct_Array_Field_EnumElement_UnknownSize_& operator=(Struct_Array_Field_EnumElement_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_EnumElement_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_EnumElement_UnknownSize_ output;
        if ((span.size() % 2) != 0) {
            return std::nullopt;
        }
        auto array_count_ = span.size() / 2;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
                return std::nullopt;
            }
            output.array_.push_back(Enum16(raw_value));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<Enum16> array_;
};

class Struct_Array_Field_EnumElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_EnumElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_EnumElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_EnumElement_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_EnumElement_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_EnumElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_EnumElement_UnknownSize_ s_;


};

class Struct_Array_Field_EnumElement_UnknownSizeBuilder {
public:
    Struct_Array_Field_EnumElement_UnknownSizeBuilder() = default;
    Struct_Array_Field_EnumElement_UnknownSizeBuilder(Struct_Array_Field_EnumElement_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_EnumElement_UnknownSizeBuilder(Struct_Array_Field_EnumElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_UnknownSizeBuilder(Struct_Array_Field_EnumElement_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_EnumElement_UnknownSizeBuilder& operator=(Struct_Array_Field_EnumElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_EnumElement_UnknownSizeBuilder& operator=(Struct_Array_Field_EnumElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_EnumElement_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_SizedElement_ConstantSize_ {
public:
    Struct_Array_Field_SizedElement_ConstantSize_() = default;
    Struct_Array_Field_SizedElement_ConstantSize_(Struct_Array_Field_SizedElement_ConstantSize_ const&) = default;
    Struct_Array_Field_SizedElement_ConstantSize_(Struct_Array_Field_SizedElement_ConstantSize_&&) = default;
    Struct_Array_Field_SizedElement_ConstantSize_(std::array<SizedStruct, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_SizedElement_ConstantSize_& operator=(Struct_Array_Field_SizedElement_ConstantSize_ const&) = default;
    Struct_Array_Field_SizedElement_ConstantSize_& operator=(Struct_Array_Field_SizedElement_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_SizedElement_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_SizedElement_ConstantSize_ output;
        if (span.size() < 4) {
            return std::nullopt;
        }
        for (size_t n = 0; n < 4; n++) {
            auto out = SizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_[n] = std::move(*out);
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::string ToString() const { return ""; }

    std::array<SizedStruct, 4> array_{};
};

class Struct_Array_Field_SizedElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_SizedElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_SizedElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_SizedElement_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_SizedElement_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_SizedElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_SizedElement_ConstantSize_ s_;


};

class Struct_Array_Field_SizedElement_ConstantSizeBuilder {
public:
    Struct_Array_Field_SizedElement_ConstantSizeBuilder() = default;
    Struct_Array_Field_SizedElement_ConstantSizeBuilder(Struct_Array_Field_SizedElement_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_SizedElement_ConstantSizeBuilder(Struct_Array_Field_SizedElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_ConstantSizeBuilder(Struct_Array_Field_SizedElement_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_SizedElement_ConstantSizeBuilder& operator=(Struct_Array_Field_SizedElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_ConstantSizeBuilder& operator=(Struct_Array_Field_SizedElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_SizedElement_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_SizedElement_VariableSize_ {
public:
    Struct_Array_Field_SizedElement_VariableSize_() = default;
    Struct_Array_Field_SizedElement_VariableSize_(Struct_Array_Field_SizedElement_VariableSize_ const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_(Struct_Array_Field_SizedElement_VariableSize_&&) = default;
    Struct_Array_Field_SizedElement_VariableSize_(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_SizedElement_VariableSize_& operator=(Struct_Array_Field_SizedElement_VariableSize_ const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_& operator=(Struct_Array_Field_SizedElement_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_SizedElement_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_SizedElement_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        auto array_count_ = array_size_ / 1;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = SizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;
};

class Struct_Array_Field_SizedElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_SizedElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_SizedElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_SizedElement_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_SizedElement_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_SizedElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_SizedElement_VariableSize_ s_;


};

class Struct_Array_Field_SizedElement_VariableSizeBuilder {
public:
    Struct_Array_Field_SizedElement_VariableSizeBuilder() = default;
    Struct_Array_Field_SizedElement_VariableSizeBuilder(Struct_Array_Field_SizedElement_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_SizedElement_VariableSizeBuilder(Struct_Array_Field_SizedElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableSizeBuilder(Struct_Array_Field_SizedElement_VariableSizeBuilder&&) = default;
    Struct_Array_Field_SizedElement_VariableSizeBuilder& operator=(Struct_Array_Field_SizedElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableSizeBuilder& operator=(Struct_Array_Field_SizedElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_SizedElement_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_SizedElement_VariableCount_ {
public:
    Struct_Array_Field_SizedElement_VariableCount_() = default;
    Struct_Array_Field_SizedElement_VariableCount_(Struct_Array_Field_SizedElement_VariableCount_ const&) = default;
    Struct_Array_Field_SizedElement_VariableCount_(Struct_Array_Field_SizedElement_VariableCount_&&) = default;
    Struct_Array_Field_SizedElement_VariableCount_(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_SizedElement_VariableCount_& operator=(Struct_Array_Field_SizedElement_VariableCount_ const&) = default;
    Struct_Array_Field_SizedElement_VariableCount_& operator=(Struct_Array_Field_SizedElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_SizedElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_SizedElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        if (array_count_ > span.size() / 1) {
            return std::nullopt;
        }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = SizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;
};

class Struct_Array_Field_SizedElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_SizedElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_SizedElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_SizedElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_SizedElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_SizedElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_SizedElement_VariableCount_ s_;


};

class Struct_Array_Field_SizedElement_VariableCountBuilder {
public:
    Struct_Array_Field_SizedElement_VariableCountBuilder() = default;
    Struct_Array_Field_SizedElement_VariableCountBuilder(Struct_Array_Field_SizedElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_SizedElement_VariableCountBuilder(Struct_Array_Field_SizedElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableCountBuilder(Struct_Array_Field_SizedElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_SizedElement_VariableCountBuilder& operator=(Struct_Array_Field_SizedElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableCountBuilder& operator=(Struct_Array_Field_SizedElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_SizedElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_SizedElement_UnknownSize_ {
public:
    Struct_Array_Field_SizedElement_UnknownSize_() = default;
    Struct_Array_Field_SizedElement_UnknownSize_(Struct_Array_Field_SizedElement_UnknownSize_ const&) = default;
    Struct_Array_Field_SizedElement_UnknownSize_(Struct_Array_Field_SizedElement_UnknownSize_&&) = default;
    Struct_Array_Field_SizedElement_UnknownSize_(std::vector<SizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_SizedElement_UnknownSize_& operator=(Struct_Array_Field_SizedElement_UnknownSize_ const&) = default;
    Struct_Array_Field_SizedElement_UnknownSize_& operator=(Struct_Array_Field_SizedElement_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_SizedElement_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_SizedElement_UnknownSize_ output;
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        auto array_count_ = span.size() / 1;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = SizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<SizedStruct> array_;
};

class Struct_Array_Field_SizedElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_SizedElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_SizedElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_SizedElement_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_SizedElement_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_SizedElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_SizedElement_UnknownSize_ s_;


};

class Struct_Array_Field_SizedElement_UnknownSizeBuilder {
public:
    Struct_Array_Field_SizedElement_UnknownSizeBuilder() = default;
    Struct_Array_Field_SizedElement_UnknownSizeBuilder(Struct_Array_Field_SizedElement_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_SizedElement_UnknownSizeBuilder(Struct_Array_Field_SizedElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_UnknownSizeBuilder(Struct_Array_Field_SizedElement_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_SizedElement_UnknownSizeBuilder& operator=(Struct_Array_Field_SizedElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_SizedElement_UnknownSizeBuilder& operator=(Struct_Array_Field_SizedElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_SizedElement_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_ConstantSize_ {
public:
    Struct_Array_Field_UnsizedElement_ConstantSize_() = default;
    Struct_Array_Field_UnsizedElement_ConstantSize_(Struct_Array_Field_UnsizedElement_ConstantSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSize_(Struct_Array_Field_UnsizedElement_ConstantSize_&&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSize_(std::array<UnsizedStruct, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_ConstantSize_& operator=(Struct_Array_Field_UnsizedElement_ConstantSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSize_& operator=(Struct_Array_Field_UnsizedElement_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_ConstantSize_ output;
        for (size_t n = 0; n < 4; n++) {
            auto out = UnsizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_[n] = std::move(*out);
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::array<UnsizedStruct, 4> array_{};
};

class Struct_Array_Field_UnsizedElement_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_ConstantSize_ s_;


};

class Struct_Array_Field_UnsizedElement_ConstantSizeBuilder {
public:
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder() = default;
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder(Struct_Array_Field_UnsizedElement_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder(Struct_Array_Field_UnsizedElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder(Struct_Array_Field_UnsizedElement_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_ConstantSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_VariableSize_ {
public:
    Struct_Array_Field_UnsizedElement_VariableSize_() = default;
    Struct_Array_Field_UnsizedElement_VariableSize_(Struct_Array_Field_UnsizedElement_VariableSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableSize_(Struct_Array_Field_UnsizedElement_VariableSize_&&) = default;
    Struct_Array_Field_UnsizedElement_VariableSize_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_VariableSize_& operator=(Struct_Array_Field_UnsizedElement_VariableSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableSize_& operator=(Struct_Array_Field_UnsizedElement_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        auto array_span = span.take(array_size_);
        while (array_span.size() > 0) {
            auto out = UnsizedStruct::Decode(array_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_VariableSize_ s_;


};

class Struct_Array_Field_UnsizedElement_VariableSizeBuilder {
public:
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder() = default;
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder(Struct_Array_Field_UnsizedElement_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder(Struct_Array_Field_UnsizedElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder(Struct_Array_Field_UnsizedElement_VariableSizeBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_VariableCount_ {
public:
    Struct_Array_Field_UnsizedElement_VariableCount_() = default;
    Struct_Array_Field_UnsizedElement_VariableCount_(Struct_Array_Field_UnsizedElement_VariableCount_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_(Struct_Array_Field_UnsizedElement_VariableCount_&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_VariableCount_& operator=(Struct_Array_Field_UnsizedElement_VariableCount_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_& operator=(Struct_Array_Field_UnsizedElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        if (span.size() < array_count_) { return std::nullopt; }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = UnsizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_VariableCount_ s_;


};

class Struct_Array_Field_UnsizedElement_VariableCountBuilder {
public:
    Struct_Array_Field_UnsizedElement_VariableCountBuilder() = default;
    Struct_Array_Field_UnsizedElement_VariableCountBuilder(Struct_Array_Field_UnsizedElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_VariableCountBuilder(Struct_Array_Field_UnsizedElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCountBuilder(Struct_Array_Field_UnsizedElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCountBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCountBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_UnknownSize_ {
public:
    Struct_Array_Field_UnsizedElement_UnknownSize_() = default;
    Struct_Array_Field_UnsizedElement_UnknownSize_(Struct_Array_Field_UnsizedElement_UnknownSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSize_(Struct_Array_Field_UnsizedElement_UnknownSize_&&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSize_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_UnknownSize_& operator=(Struct_Array_Field_UnsizedElement_UnknownSize_ const&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSize_& operator=(Struct_Array_Field_UnsizedElement_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_UnknownSize_ output;
        while (span.size() > 0) {
            auto out = UnsizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_UnknownSize_ s_;


};

class Struct_Array_Field_UnsizedElement_UnknownSizeBuilder {
public:
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder() = default;
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder(Struct_Array_Field_UnsizedElement_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder(Struct_Array_Field_UnsizedElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder(Struct_Array_Field_UnsizedElement_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_UnknownSizeBuilder& operator=(Struct_Array_Field_UnsizedElement_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_SizeModifier_ {
public:
    Struct_Array_Field_UnsizedElement_SizeModifier_() = default;
    Struct_Array_Field_UnsizedElement_SizeModifier_(Struct_Array_Field_UnsizedElement_SizeModifier_ const&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifier_(Struct_Array_Field_UnsizedElement_SizeModifier_&&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifier_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_SizeModifier_& operator=(Struct_Array_Field_UnsizedElement_SizeModifier_ const&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifier_& operator=(Struct_Array_Field_UnsizedElement_SizeModifier_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_SizeModifier_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_SizeModifier_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (array_size_ < +2) { return std::nullopt; }
        array_size_ = array_size_ - +2;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        auto array_span = span.take(array_size_);
        while (array_span.size() > 0) {
            auto out = UnsizedStruct::Decode(array_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        array_size = array_size +2;
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_SizeModifierView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_SizeModifierView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_SizeModifierView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_SizeModifier_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_SizeModifier_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_SizeModifierView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_SizeModifier_ s_;


};

class Struct_Array_Field_UnsizedElement_SizeModifierBuilder {
public:
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder() = default;
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder(Struct_Array_Field_UnsizedElement_SizeModifier_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder(Struct_Array_Field_UnsizedElement_SizeModifierBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder(Struct_Array_Field_UnsizedElement_SizeModifierBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder& operator=(Struct_Array_Field_UnsizedElement_SizeModifierBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_SizeModifierBuilder& operator=(Struct_Array_Field_UnsizedElement_SizeModifierBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_SizeModifier_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_SizedElement_VariableSize_Padded_ {
public:
    Struct_Array_Field_SizedElement_VariableSize_Padded_() = default;
    Struct_Array_Field_SizedElement_VariableSize_Padded_(Struct_Array_Field_SizedElement_VariableSize_Padded_ const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_Padded_(Struct_Array_Field_SizedElement_VariableSize_Padded_&&) = default;
    Struct_Array_Field_SizedElement_VariableSize_Padded_(std::vector<uint16_t> array) : array_(std::move(array)) {}
    Struct_Array_Field_SizedElement_VariableSize_Padded_& operator=(Struct_Array_Field_SizedElement_VariableSize_Padded_ const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_Padded_& operator=(Struct_Array_Field_SizedElement_VariableSize_Padded_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_SizedElement_VariableSize_Padded_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_SizedElement_VariableSize_Padded_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        if (span.size() < 16) { return std::nullopt; }
        auto padded_span = span.take(16);
        {
        auto span = padded_span;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 2) != 0) {
            return std::nullopt;
        }
        auto array_count_ = array_size_ / 2;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            output.array_.push_back(span.read_be<uint16_t, 2>());
        }
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 2 * array_.size();
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        size_t array_start = output.size();
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        if (output.size() - array_start > 16) {
            return false;
        }
        if (output.size() - array_start < 16) {
            output.resize(array_start + 16, 0);
        }
        return true;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
};

class Struct_Array_Field_SizedElement_VariableSize_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_SizedElement_VariableSize_PaddedView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_SizedElement_VariableSize_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_SizedElement_VariableSize_Padded_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_SizedElement_VariableSize_Padded_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_SizedElement_VariableSize_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_SizedElement_VariableSize_Padded_ s_;


};

class Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder {
public:
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder() = default;
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder(Struct_Array_Field_SizedElement_VariableSize_Padded_ s) : s_(std::move(s)) {}
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder(Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder(Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder&&) = default;
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder& operator=(Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder const&) = default;
    Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder& operator=(Struct_Array_Field_SizedElement_VariableSize_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_SizedElement_VariableSize_Padded_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_VariableCount_Padded_ {
public:
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_() = default;
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_(Struct_Array_Field_UnsizedElement_VariableCount_Padded_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_(Struct_Array_Field_UnsizedElement_VariableCount_Padded_&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_& operator=(Struct_Array_Field_UnsizedElement_VariableCount_Padded_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_& operator=(Struct_Array_Field_UnsizedElement_VariableCount_Padded_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCount_Padded_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_VariableCount_Padded_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t array_count_ = span.read_be<uint8_t, 1>();
        if (span.size() < 16) { return std::nullopt; }
        auto padded_span = span.take(16);
        {
        auto span = padded_span;
        if (span.size() < array_count_) { return std::nullopt; }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = UnsizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        size_t array_start = output.size();
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        if (output.size() - array_start > 16) {
            return false;
        }
        if (output.size() - array_start < 16) {
            output.resize(array_start + 16, 0);
        }
        return true;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_VariableCount_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCount_PaddedView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_VariableCount_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_VariableCount_Padded_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_VariableCount_Padded_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_VariableCount_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_VariableCount_Padded_ s_;


};

class Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder {
public:
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder() = default;
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(Struct_Array_Field_UnsizedElement_VariableCount_Padded_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder(Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder& operator=(Struct_Array_Field_UnsizedElement_VariableCount_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 17;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_VariableCount_Padded_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Optional_Scalar_Field_ {
public:
    Struct_Optional_Scalar_Field_() = default;
    Struct_Optional_Scalar_Field_(Struct_Optional_Scalar_Field_ const&) = default;
    Struct_Optional_Scalar_Field_(Struct_Optional_Scalar_Field_&&) = default;
    Struct_Optional_Scalar_Field_(std::optional<uint32_t> a, std::optional<uint32_t> b) : a_(a), b_(b) {}
    Struct_Optional_Scalar_Field_& operator=(Struct_Optional_Scalar_Field_ const&) = default;
    Struct_Optional_Scalar_Field_& operator=(Struct_Optional_Scalar_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Optional_Scalar_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Optional_Scalar_Field_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            if (span.size() < 3) {
                return std::nullopt;
            }
            output.a_ = span.read_be<uint32_t, 3>();
        }
        if (c1 == 1) {
            if (span.size() < 4) {
                return std::nullopt;
            }
            output.b_ = span.read_be<uint32_t, 4>();
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            if (*a_ > 0xffffff) {
                return false;
            }
            pdl::packet::write_be<uint32_t, 3>(output, *a_);
        }
        if (b_.has_value()) {
            pdl::packet::write_be<uint32_t, 4>(output, *b_);
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 3 : 0) + (b_.has_value() ? 4 : 0);
    }

    std::string ToString() const { return ""; }

    std::optional<uint32_t> a_;
    std::optional<uint32_t> b_;
};

class Struct_Optional_Scalar_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Optional_Scalar_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Optional_Scalar_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Optional_Scalar_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Optional_Scalar_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Optional_Scalar_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Optional_Scalar_Field_ s_;


};

class Struct_Optional_Scalar_FieldBuilder {
public:
    Struct_Optional_Scalar_FieldBuilder() = default;
    Struct_Optional_Scalar_FieldBuilder(Struct_Optional_Scalar_Field_ s) : s_(std::move(s)) {}
    Struct_Optional_Scalar_FieldBuilder(Struct_Optional_Scalar_FieldBuilder const&) = default;
    Struct_Optional_Scalar_FieldBuilder(Struct_Optional_Scalar_FieldBuilder&&) = default;
    Struct_Optional_Scalar_FieldBuilder& operator=(Struct_Optional_Scalar_FieldBuilder const&) = default;
    Struct_Optional_Scalar_FieldBuilder& operator=(Struct_Optional_Scalar_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Optional_Scalar_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Optional_Enum_Field_ {
public:
    Struct_Optional_Enum_Field_() = default;
    Struct_Optional_Enum_Field_(Struct_Optional_Enum_Field_ const&) = default;
    Struct_Optional_Enum_Field_(Struct_Optional_Enum_Field_&&) = default;
    Struct_Optional_Enum_Field_(std::optional<Enum16> a, std::optional<Enum16> b) : a_(std::move(a)), b_(std::move(b)) {}
    Struct_Optional_Enum_Field_& operator=(Struct_Optional_Enum_Field_ const&) = default;
    Struct_Optional_Enum_Field_& operator=(Struct_Optional_Enum_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Optional_Enum_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Optional_Enum_Field_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
               return std::nullopt;
            }
            output.a_ = Enum16(raw_value);
        }
        if (c1 == 1) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            auto raw_value = span.read_be<uint16_t, 2>();
            if (!IsValidEnum16(raw_value)) {
               return std::nullopt;
            }
            output.b_ = Enum16(raw_value);
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(*a_));
        }
        if (b_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(*b_));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 2 : 0) + (b_.has_value() ? 2 : 0);
    }

    std::string ToString() const { return ""; }

    std::optional<Enum16> a_;
    std::optional<Enum16> b_;
};

class Struct_Optional_Enum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Optional_Enum_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Optional_Enum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Optional_Enum_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Optional_Enum_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Optional_Enum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Optional_Enum_Field_ s_;


};

class Struct_Optional_Enum_FieldBuilder {
public:
    Struct_Optional_Enum_FieldBuilder() = default;
    Struct_Optional_Enum_FieldBuilder(Struct_Optional_Enum_Field_ s) : s_(std::move(s)) {}
    Struct_Optional_Enum_FieldBuilder(Struct_Optional_Enum_FieldBuilder const&) = default;
    Struct_Optional_Enum_FieldBuilder(Struct_Optional_Enum_FieldBuilder&&) = default;
    Struct_Optional_Enum_FieldBuilder& operator=(Struct_Optional_Enum_FieldBuilder const&) = default;
    Struct_Optional_Enum_FieldBuilder& operator=(Struct_Optional_Enum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Optional_Enum_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Optional_Struct_Field_ {
public:
    Struct_Optional_Struct_Field_() = default;
    Struct_Optional_Struct_Field_(Struct_Optional_Struct_Field_ const&) = default;
    Struct_Optional_Struct_Field_(Struct_Optional_Struct_Field_&&) = default;
    Struct_Optional_Struct_Field_(std::optional<SizedStruct> a, std::optional<UnsizedStruct> b) : a_(std::move(a)), b_(std::move(b)) {}
    Struct_Optional_Struct_Field_& operator=(Struct_Optional_Struct_Field_ const&) = default;
    Struct_Optional_Struct_Field_& operator=(Struct_Optional_Struct_Field_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Optional_Struct_Field_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Optional_Struct_Field_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        uint8_t c1 = (chunk0 >> 1) & 0x1;
        if (c0 == 0) {
            output.a_ = SizedStruct::Decode(span);
            if (!output.a_.has_value()) {
                return std::nullopt;
            }
        }
        if (c1 == 1) {
            output.b_ = UnsizedStruct::Decode(span);
            if (!output.b_.has_value()) {
                return std::nullopt;
            }
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 0 : 1;
        if (c0 != (a_.has_value() ? 0 : 1)) {
            return false;
        }
        uint8_t c1 = b_.has_value() ? 1 : 0;
        if (c1 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)) | (static_cast<uint8_t>(c1) << 1));
        if (a_.has_value()) {
            if (!a_->Encode(output)) {
                return false;
            }
        }
        if (b_.has_value()) {
            if (!b_->Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 1 : 0) + (b_.has_value() ? b_->EncodedSize() : 0);
    }

    std::string ToString() const { return ""; }

    std::optional<SizedStruct> a_;
    std::optional<UnsizedStruct> b_;
};

class Struct_Optional_Struct_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Optional_Struct_FieldView> Decode(pdl::packet::slice parent) {
        Struct_Optional_Struct_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Optional_Struct_Field_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Optional_Struct_Field_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Optional_Struct_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Optional_Struct_Field_ s_;


};

class Struct_Optional_Struct_FieldBuilder {
public:
    Struct_Optional_Struct_FieldBuilder() = default;
    Struct_Optional_Struct_FieldBuilder(Struct_Optional_Struct_Field_ s) : s_(std::move(s)) {}
    Struct_Optional_Struct_FieldBuilder(Struct_Optional_Struct_FieldBuilder const&) = default;
    Struct_Optional_Struct_FieldBuilder(Struct_Optional_Struct_FieldBuilder&&) = default;
    Struct_Optional_Struct_FieldBuilder& operator=(Struct_Optional_Struct_FieldBuilder const&) = default;
    Struct_Optional_Struct_FieldBuilder& operator=(Struct_Optional_Struct_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Optional_Struct_Field_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

enum class Enum_Incomplete_Truncated_Closed_ : uint8_t {
    A = 0x0,
    B = 0x1,
};

inline std::string Enum_Incomplete_Truncated_Closed_ToString(Enum_Incomplete_Truncated_Closed_ tag) {
    switch (tag) {
        case Enum_Incomplete_Truncated_Closed_::A: return "A";
        case Enum_Incomplete_Truncated_Closed_::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

inline bool IsValidEnum_Incomplete_Truncated_Closed_(uint8_t value) {
    switch (value) {
        case 0x0:
        case 0x1:
            return true;
        default:
            return false;
    }
}

class Enum_Incomplete_Truncated_ClosedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Incomplete_Truncated_ClosedView> Decode(pdl::packet::slice parent) {
        Enum_Incomplete_Truncated_ClosedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        auto raw_e = (chunk0 >> 0) & 0x7;
        if (!IsValidEnum_Incomplete_Truncated_Closed_(raw_e)) {
           return std::nullopt;
        }
        output.e_ = Enum_Incomplete_Truncated_Closed_(raw_e);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Incomplete_Truncated_Closed_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Incomplete_Truncated_ClosedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Incomplete_Truncated_Closed_ e_{Enum_Incomplete_Truncated_Closed_::A};


};

class Enum_Incomplete_Truncated_ClosedBuilder {
public:
    Enum_Incomplete_Truncated_ClosedBuilder() = default;
    Enum_Incomplete_Truncated_ClosedBuilder(Enum_Incomplete_Truncated_Closed_ e) : e_(std::move(e)) {}
    Enum_Incomplete_Truncated_ClosedBuilder(Enum_Incomplete_Truncated_ClosedBuilder const&) = default;
    Enum_Incomplete_Truncated_ClosedBuilder(Enum_Incomplete_Truncated_ClosedBuilder&&) = default;
    Enum_Incomplete_Truncated_ClosedBuilder& operator=(Enum_Incomplete_Truncated_ClosedBuilder const&) = default;
    Enum_Incomplete_Truncated_ClosedBuilder& operator=(Enum_Incomplete_Truncated_ClosedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Incomplete_Truncated_Closed_ e_{Enum_Incomplete_Truncated_Closed_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        if (!IsValidEnum_Incomplete_Truncated_Closed_(uint8_t(e_))) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Incomplete_Truncated_Open_ : uint8_t {
    A = 0x0,
    B = 0x1,
};

inline std::string Enum_Incomplete_Truncated_Open_ToString(Enum_Incomplete_Truncated_Open_ tag) {
    switch (tag) {
        case Enum_Incomplete_Truncated_Open_::A: return "A";
        case Enum_Incomplete_Truncated_Open_::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class Enum_Incomplete_Truncated_OpenView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Incomplete_Truncated_OpenView> Decode(pdl::packet::slice parent) {
        Enum_Incomplete_Truncated_OpenView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.e_ = Enum_Incomplete_Truncated_Open_((chunk0 >> 0) & 0x7);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Incomplete_Truncated_Open_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Incomplete_Truncated_OpenView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Incomplete_Truncated_Open_ e_{Enum_Incomplete_Truncated_Open_::A};


};

class Enum_Incomplete_Truncated_OpenBuilder {
public:
    Enum_Incomplete_Truncated_OpenBuilder() = default;
    Enum_Incomplete_Truncated_OpenBuilder(Enum_Incomplete_Truncated_Open_ e) : e_(std::move(e)) {}
    Enum_Incomplete_Truncated_OpenBuilder(Enum_Incomplete_Truncated_OpenBuilder const&) = default;
    Enum_Incomplete_Truncated_OpenBuilder(Enum_Incomplete_Truncated_OpenBuilder&&) = default;
    Enum_Incomplete_Truncated_OpenBuilder& operator=(Enum_Incomplete_Truncated_OpenBuilder const&) = default;
    Enum_Incomplete_Truncated_OpenBuilder& operator=(Enum_Incomplete_Truncated_OpenBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Incomplete_Truncated_Open_ e_{Enum_Incomplete_Truncated_Open_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Incomplete_Truncated_Closed_WithRange_ : uint8_t {
    A = 0x0,
    X = 0x1,
    Y = 0x2,
};

inline std::string Enum_Incomplete_Truncated_Closed_WithRange_ToString(Enum_Incomplete_Truncated_Closed_WithRange_ tag) {
    switch (tag) {
        case Enum_Incomplete_Truncated_Closed_WithRange_::A: return "A";
        case Enum_Incomplete_Truncated_Closed_WithRange_::X: return "X";
        case Enum_Incomplete_Truncated_Closed_WithRange_::Y: return "Y";
        default:
            break;
    }
    if (uint8_t(tag) >= 1 && uint8_t(tag) <= 6) {
        return std::string("B(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

inline bool IsValidEnum_Incomplete_Truncated_Closed_WithRange_(uint8_t value) {
    return value == 0x0
        || (0x1 <= value && value <= 0x6);
}

class Enum_Incomplete_Truncated_Closed_WithRangeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Incomplete_Truncated_Closed_WithRangeView> Decode(pdl::packet::slice parent) {
        Enum_Incomplete_Truncated_Closed_WithRangeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        auto raw_e = (chunk0 >> 0) & 0x7;
        if (!IsValidEnum_Incomplete_Truncated_Closed_WithRange_(raw_e)) {
           return std::nullopt;
        }
        output.e_ = Enum_Incomplete_Truncated_Closed_WithRange_(raw_e);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Incomplete_Truncated_Closed_WithRange_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Incomplete_Truncated_Closed_WithRangeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Incomplete_Truncated_Closed_WithRange_ e_{Enum_Incomplete_Truncated_Closed_WithRange_::A};


};

class Enum_Incomplete_Truncated_Closed_WithRangeBuilder {
public:
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder() = default;
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder(Enum_Incomplete_Truncated_Closed_WithRange_ e) : e_(std::move(e)) {}
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder(Enum_Incomplete_Truncated_Closed_WithRangeBuilder const&) = default;
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder(Enum_Incomplete_Truncated_Closed_WithRangeBuilder&&) = default;
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder& operator=(Enum_Incomplete_Truncated_Closed_WithRangeBuilder const&) = default;
    Enum_Incomplete_Truncated_Closed_WithRangeBuilder& operator=(Enum_Incomplete_Truncated_Closed_WithRangeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Incomplete_Truncated_Closed_WithRange_ e_{Enum_Incomplete_Truncated_Closed_WithRange_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        if (!IsValidEnum_Incomplete_Truncated_Closed_WithRange_(uint8_t(e_))) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Incomplete_Truncated_Open_WithRange_ : uint8_t {
    A = 0x0,
    X = 0x1,
    Y = 0x2,
};

inline std::string Enum_Incomplete_Truncated_Open_WithRange_ToString(Enum_Incomplete_Truncated_Open_WithRange_ tag) {
    switch (tag) {
        case Enum_Incomplete_Truncated_Open_WithRange_::A: return "A";
        case Enum_Incomplete_Truncated_Open_WithRange_::X: return "X";
        case Enum_Incomplete_Truncated_Open_WithRange_::Y: return "Y";
        default:
            break;
    }
    if (uint8_t(tag) >= 1 && uint8_t(tag) <= 6) {
        return std::string("B(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class Enum_Incomplete_Truncated_Open_WithRangeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Incomplete_Truncated_Open_WithRangeView> Decode(pdl::packet::slice parent) {
        Enum_Incomplete_Truncated_Open_WithRangeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.e_ = Enum_Incomplete_Truncated_Open_WithRange_((chunk0 >> 0) & 0x7);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Incomplete_Truncated_Open_WithRange_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Incomplete_Truncated_Open_WithRangeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Incomplete_Truncated_Open_WithRange_ e_{Enum_Incomplete_Truncated_Open_WithRange_::A};


};

class Enum_Incomplete_Truncated_Open_WithRangeBuilder {
public:
    Enum_Incomplete_Truncated_Open_WithRangeBuilder() = default;
    Enum_Incomplete_Truncated_Open_WithRangeBuilder(Enum_Incomplete_Truncated_Open_WithRange_ e) : e_(std::move(e)) {}
    Enum_Incomplete_Truncated_Open_WithRangeBuilder(Enum_Incomplete_Truncated_Open_WithRangeBuilder const&) = default;
    Enum_Incomplete_Truncated_Open_WithRangeBuilder(Enum_Incomplete_Truncated_Open_WithRangeBuilder&&) = default;
    Enum_Incomplete_Truncated_Open_WithRangeBuilder& operator=(Enum_Incomplete_Truncated_Open_WithRangeBuilder const&) = default;
    Enum_Incomplete_Truncated_Open_WithRangeBuilder& operator=(Enum_Incomplete_Truncated_Open_WithRangeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Incomplete_Truncated_Open_WithRange_ e_{Enum_Incomplete_Truncated_Open_WithRange_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Complete_Truncated_ : uint8_t {
    A = 0x0,
    B = 0x1,
    C = 0x2,
    D = 0x3,
    E = 0x4,
    F = 0x5,
    G = 0x6,
    H = 0x7,
};

inline std::string Enum_Complete_Truncated_ToString(Enum_Complete_Truncated_ tag) {
    switch (tag) {
        case Enum_Complete_Truncated_::A: return "A";
        case Enum_Complete_Truncated_::B: return "B";
        case Enum_Complete_Truncated_::C: return "C";
        case Enum_Complete_Truncated_::D: return "D";
        case Enum_Complete_Truncated_::E: return "E";
        case Enum_Complete_Truncated_::F: return "F";
        case Enum_Complete_Truncated_::G: return "G";
        case Enum_Complete_Truncated_::H: return "H";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class Enum_Complete_TruncatedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Complete_TruncatedView> Decode(pdl::packet::slice parent) {
        Enum_Complete_TruncatedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.e_ = Enum_Complete_Truncated_((chunk0 >> 0) & 0x7);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Complete_Truncated_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Complete_TruncatedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Complete_Truncated_ e_{Enum_Complete_Truncated_::A};


};

class Enum_Complete_TruncatedBuilder {
public:
    Enum_Complete_TruncatedBuilder() = default;
    Enum_Complete_TruncatedBuilder(Enum_Complete_Truncated_ e) : e_(std::move(e)) {}
    Enum_Complete_TruncatedBuilder(Enum_Complete_TruncatedBuilder const&) = default;
    Enum_Complete_TruncatedBuilder(Enum_Complete_TruncatedBuilder&&) = default;
    Enum_Complete_TruncatedBuilder& operator=(Enum_Complete_TruncatedBuilder const&) = default;
    Enum_Complete_TruncatedBuilder& operator=(Enum_Complete_TruncatedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Complete_Truncated_ e_{Enum_Complete_Truncated_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Complete_Truncated_WithRange_ : uint8_t {
    A = 0x0,
    X = 0x1,
    Y = 0x2,
};

inline std::string Enum_Complete_Truncated_WithRange_ToString(Enum_Complete_Truncated_WithRange_ tag) {
    switch (tag) {
        case Enum_Complete_Truncated_WithRange_::A: return "A";
        case Enum_Complete_Truncated_WithRange_::X: return "X";
        case Enum_Complete_Truncated_WithRange_::Y: return "Y";
        default:
            break;
    }
    if (uint8_t(tag) >= 1 && uint8_t(tag) <= 7) {
        return std::string("B(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class Enum_Complete_Truncated_WithRangeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Complete_Truncated_WithRangeView> Decode(pdl::packet::slice parent) {
        Enum_Complete_Truncated_WithRangeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        output.e_ = Enum_Complete_Truncated_WithRange_((chunk0 >> 0) & 0x7);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Complete_Truncated_WithRange_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Complete_Truncated_WithRangeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Complete_Truncated_WithRange_ e_{Enum_Complete_Truncated_WithRange_::A};


};

class Enum_Complete_Truncated_WithRangeBuilder {
public:
    Enum_Complete_Truncated_WithRangeBuilder() = default;
    Enum_Complete_Truncated_WithRangeBuilder(Enum_Complete_Truncated_WithRange_ e) : e_(std::move(e)) {}
    Enum_Complete_Truncated_WithRangeBuilder(Enum_Complete_Truncated_WithRangeBuilder const&) = default;
    Enum_Complete_Truncated_WithRangeBuilder(Enum_Complete_Truncated_WithRangeBuilder&&) = default;
    Enum_Complete_Truncated_WithRangeBuilder& operator=(Enum_Complete_Truncated_WithRangeBuilder const&) = default;
    Enum_Complete_Truncated_WithRangeBuilder& operator=(Enum_Complete_Truncated_WithRangeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Complete_Truncated_WithRange_ e_{Enum_Complete_Truncated_WithRange_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint8_t(e_) > 0x7) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class Enum_Complete_WithRange_ : uint8_t {
    A = 0x0,
    B = 0x1,
};

inline std::string Enum_Complete_WithRange_ToString(Enum_Complete_WithRange_ tag) {
    switch (tag) {
        case Enum_Complete_WithRange_::A: return "A";
        case Enum_Complete_WithRange_::B: return "B";
        default:
            break;
    }
    if (uint8_t(tag) >= 2 && uint8_t(tag) <= 255) {
        return std::string("C(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class Enum_Complete_WithRangeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Enum_Complete_WithRangeView> Decode(pdl::packet::slice parent) {
        Enum_Complete_WithRangeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.e_ = Enum_Complete_WithRange_(span.read_be<uint8_t, 1>());
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_Complete_WithRange_ GetE() const { return e_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Enum_Complete_WithRangeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_Complete_WithRange_ e_{Enum_Complete_WithRange_::A};


};

class Enum_Complete_WithRangeBuilder {
public:
    Enum_Complete_WithRangeBuilder() = default;
    Enum_Complete_WithRangeBuilder(Enum_Complete_WithRange_ e) : e_(std::move(e)) {}
    Enum_Complete_WithRangeBuilder(Enum_Complete_WithRangeBuilder const&) = default;
    Enum_Complete_WithRangeBuilder(Enum_Complete_WithRangeBuilder&&) = default;
    Enum_Complete_WithRangeBuilder& operator=(Enum_Complete_WithRangeBuilder const&) = default;
    Enum_Complete_WithRangeBuilder& operator=(Enum_Complete_WithRangeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_Complete_WithRange_ e_{Enum_Complete_WithRange_::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(e_))));
        return true;
    }
};

enum class OpenEnum16 : uint16_t {
    A = 0xaabb,
    B = 0xccdd,
};

inline std::string OpenEnum16ToString(OpenEnum16 tag) {
    switch (tag) {
        case OpenEnum16::A: return "A";
        case OpenEnum16::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint16_t(tag)) + ")");
}

enum class Enum24 : uint32_t {
    A = 0x10203,
    B = 0x40506,
};

inline std::string Enum24ToString(Enum24 tag) {
    switch (tag) {
        case Enum24::A: return "A";
        case Enum24::B: return "B";
        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint32_t(tag)) + ")");
}

inline bool IsValidEnum24(uint32_t value) {
    switch (value) {
        case 0x10203:
        case 0x40506:
            return true;
        default:
            return false;
    }
}

enum class Enum_RangeFirst_NoTags_ : uint8_t {
    X = 0x14,
};

inline std::string Enum_RangeFirst_NoTags_ToString(Enum_RangeFirst_NoTags_ tag) {
    switch (tag) {
        case Enum_RangeFirst_NoTags_::X: return "X";
        default:
            break;
    }
    if (uint8_t(tag) >= 1 && uint8_t(tag) <= 10) {
        return std::string("R(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

inline bool IsValidEnum_RangeFirst_NoTags_(uint8_t value) {
    return (0x1 <= value && value <= 0xa)
        || value == 0x14;
}

enum class Enum_RangeFirst_WithTags_ : uint8_t {
    R1 = 0x1,
    R5 = 0x5,
    X = 0x14,
};

inline std::string Enum_RangeFirst_WithTags_ToString(Enum_RangeFirst_WithTags_ tag) {
    switch (tag) {
        case Enum_RangeFirst_WithTags_::R1: return "R1";
        case Enum_RangeFirst_WithTags_::R5: return "R5";
        case Enum_RangeFirst_WithTags_::X: return "X";
        default:
            break;
    }
    if (uint8_t(tag) >= 1 && uint8_t(tag) <= 10) {
        return std::string("R(" + std::to_string(uint8_t(tag)) + ")");
    }
    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

inline bool IsValidEnum_RangeFirst_WithTags_(uint8_t value) {
    return (0x1 <= value && value <= 0xa)
        || value == 0x14;
}

enum class Enum_DefaultOnly_ : uint8_t {

};

inline std::string Enum_DefaultOnly_ToString(Enum_DefaultOnly_ tag) {
    switch (tag) {

        default:
            break;
    }

    return std::string("UNKNOWN(" +
           std::to_string(uint8_t(tag)) + ")");
}

class FixedStruct {
public:
    FixedStruct() = default;
    FixedStruct(FixedStruct const&) = default;
    FixedStruct(FixedStruct&&) = default;

    FixedStruct& operator=(FixedStruct const&) = default;
    FixedStruct& operator=(FixedStruct&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<FixedStruct> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        FixedStruct output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        if (static_cast<uint64_t>(span.read_be<uint8_t, 1>()) != 0x42) {
            return std::nullopt;
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(0x42)));
        return true;
    }

    size_t EncodedSize() const {
        return 1;
    }

    std::string ToString() const { return ""; }


};

class Packet_Reserved_Only_ChunkView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Reserved_Only_ChunkView> Decode(pdl::packet::slice parent) {
        Packet_Reserved_Only_ChunkView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 5) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        span.skip(1); // skip reserved fields
        span.skip(2); // skip reserved fields
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Reserved_Only_ChunkView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    uint8_t b_;


};

class Packet_Reserved_Only_ChunkBuilder {
public:
    Packet_Reserved_Only_ChunkBuilder() = default;
    Packet_Reserved_Only_ChunkBuilder(uint8_t a, uint8_t b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Reserved_Only_ChunkBuilder(Packet_Reserved_Only_ChunkBuilder const&) = default;
    Packet_Reserved_Only_ChunkBuilder(Packet_Reserved_Only_ChunkBuilder&&) = default;
    Packet_Reserved_Only_ChunkBuilder& operator=(Packet_Reserved_Only_ChunkBuilder const&) = default;
    Packet_Reserved_Only_ChunkBuilder& operator=(Packet_Reserved_Only_ChunkBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        pdl::packet::write_be<uint8_t, 1>(output, 0);
        pdl::packet::write_be<uint16_t, 2>(output, 0);
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class Packet_Scalar_Field_AllWidthsView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Scalar_Field_AllWidthsView> Decode(pdl::packet::slice parent) {
        Packet_Scalar_Field_AllWidthsView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 36) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        output.b_ = span.read_be<uint16_t, 2>();
        output.c_ = span.read_be<uint32_t, 3>();
        output.d_ = span.read_be<uint32_t, 4>();
        output.e_ = span.read_be<uint64_t, 5>();
        output.f_ = span.read_be<uint64_t, 6>();
        output.g_ = span.read_be<uint64_t, 7>();
        output.h_ = span.read_be<uint64_t, 8>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    uint16_t GetB() const { return b_; }

    uint32_t GetC() const { return c_; }

    uint32_t GetD() const { return d_; }

    uint64_t GetE() const { return e_; }

    uint64_t GetF() const { return f_; }

    uint64_t GetG() const { return g_; }

    uint64_t GetH() const { return h_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Scalar_Field_AllWidthsView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    uint16_t b_;
    uint32_t c_;
    uint32_t d_;
    uint64_t e_;
    uint64_t f_;
    uint64_t g_;
    uint64_t h_;


};

class Packet_Scalar_Field_AllWidthsBuilder {
public:
    Packet_Scalar_Field_AllWidthsBuilder() = default;
    Packet_Scalar_Field_AllWidthsBuilder(uint8_t a, uint16_t b, uint32_t c, uint32_t d, uint64_t e, uint64_t f, uint64_t g, uint64_t h) : a_(std::move(a)), b_(std::move(b)), c_(std::move(c)), d_(std::move(d)), e_(std::move(e)), f_(std::move(f)), g_(std::move(g)), h_(std::move(h)) {}
    Packet_Scalar_Field_AllWidthsBuilder(Packet_Scalar_Field_AllWidthsBuilder const&) = default;
    Packet_Scalar_Field_AllWidthsBuilder(Packet_Scalar_Field_AllWidthsBuilder&&) = default;
    Packet_Scalar_Field_AllWidthsBuilder& operator=(Packet_Scalar_Field_AllWidthsBuilder const&) = default;
    Packet_Scalar_Field_AllWidthsBuilder& operator=(Packet_Scalar_Field_AllWidthsBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 36;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint16_t b_{0};
    uint32_t c_{0};
    uint32_t d_{0};
    uint64_t e_{0};
    uint64_t f_{0};
    uint64_t g_{0};
    uint64_t h_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(b_)));
        if (c_ > 0xffffff) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 3>(output, (static_cast<uint32_t>(c_)));
        pdl::packet::write_be<uint32_t, 4>(output, (static_cast<uint32_t>(d_)));
        if (e_ > 0xffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 5>(output, (static_cast<uint64_t>(e_)));
        if (f_ > 0xffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 6>(output, (static_cast<uint64_t>(f_)));
        if (g_ > 0xffffffffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 7>(output, (static_cast<uint64_t>(g_)));
        pdl::packet::write_be<uint64_t, 8>(output, (static_cast<uint64_t>(h_)));
        return true;
    }
};

class Packet_Bitfield_Chunk_WidthsView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Bitfield_Chunk_WidthsView> Decode(pdl::packet::slice parent) {
        Packet_Bitfield_Chunk_WidthsView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        uint32_t chunk0 = span.read_be<uint32_t, 3>();
        output.a_ = (chunk0 >> 0) & 0xf;
        output.b_ = (chunk0 >> 4) & 0xfffff;
        uint64_t chunk1 = span.read_be<uint64_t, 5>();
        output.c_ = (chunk1 >> 0) & 0x1;
        output.d_ = (chunk1 >> 1) & 0x7fffffffff;
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    uint32_t GetB() const { return b_; }

    uint8_t GetC() const { return c_; }

    uint64_t GetD() const { return d_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Bitfield_Chunk_WidthsView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    uint32_t b_;
    uint8_t c_;
    uint64_t d_;


};

class Packet_Bitfield_Chunk_WidthsBuilder {
public:
    Packet_Bitfield_Chunk_WidthsBuilder() = default;
    Packet_Bitfield_Chunk_WidthsBuilder(uint8_t a, uint32_t b, uint8_t c, uint64_t d) : a_(std::move(a)), b_(std::move(b)), c_(std::move(c)), d_(std::move(d)) {}
    Packet_Bitfield_Chunk_WidthsBuilder(Packet_Bitfield_Chunk_WidthsBuilder const&) = default;
    Packet_Bitfield_Chunk_WidthsBuilder(Packet_Bitfield_Chunk_WidthsBuilder&&) = default;
    Packet_Bitfield_Chunk_WidthsBuilder& operator=(Packet_Bitfield_Chunk_WidthsBuilder const&) = default;
    Packet_Bitfield_Chunk_WidthsBuilder& operator=(Packet_Bitfield_Chunk_WidthsBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    uint32_t b_{0};
    uint8_t c_{0};
    uint64_t d_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (a_ > 0xf) {
            return false;
        }
        if (b_ > 0xfffff) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 3>(output, (static_cast<uint32_t>(a_)) | (static_cast<uint32_t>(b_) << 4));
        if (c_ > 0x1) {
            return false;
        }
        if (d_ > 0x7fffffffff) {
            return false;
        }
        pdl::packet::write_be<uint64_t, 5>(output, (static_cast<uint64_t>(c_)) | (static_cast<uint64_t>(d_) << 1));
        return true;
    }
};

class Packet_Enum24_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Enum24_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Enum24_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 3) {
            return std::nullopt;
        }
        auto raw_a = span.read_be<uint32_t, 3>();
        if (!IsValidEnum24(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum24(raw_a);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum24 GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Enum24_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum24 a_{Enum24::A};


};

class Packet_Enum24_FieldBuilder {
public:
    Packet_Enum24_FieldBuilder() = default;
    Packet_Enum24_FieldBuilder(Enum24 a) : a_(std::move(a)) {}
    Packet_Enum24_FieldBuilder(Packet_Enum24_FieldBuilder const&) = default;
    Packet_Enum24_FieldBuilder(Packet_Enum24_FieldBuilder&&) = default;
    Packet_Enum24_FieldBuilder& operator=(Packet_Enum24_FieldBuilder const&) = default;
    Packet_Enum24_FieldBuilder& operator=(Packet_Enum24_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum24 a_{Enum24::A};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (uint32_t(a_) > 0xffffff) {
            return false;
        }
        if (!IsValidEnum24(uint32_t(a_))) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 3>(output, (static_cast<uint32_t>(uint32_t(a_))));
        return true;
    }
};

class Packet_Enum_DefaultsView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Enum_DefaultsView> Decode(pdl::packet::slice parent) {
        Packet_Enum_DefaultsView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 3) {
            return std::nullopt;
        }
        auto raw_a = span.read_be<uint8_t, 1>();
        if (!IsValidEnum_RangeFirst_NoTags_(raw_a)) {
           return std::nullopt;
        }
        output.a_ = Enum_RangeFirst_NoTags_(raw_a);
        auto raw_b = span.read_be<uint8_t, 1>();
        if (!IsValidEnum_RangeFirst_WithTags_(raw_b)) {
           return std::nullopt;
        }
        output.b_ = Enum_RangeFirst_WithTags_(raw_b);
        output.c_ = Enum_DefaultOnly_(span.read_be<uint8_t, 1>());
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Enum_RangeFirst_NoTags_ GetA() const { return a_; }

    Enum_RangeFirst_WithTags_ GetB() const { return b_; }

    Enum_DefaultOnly_ GetC() const { return c_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Enum_DefaultsView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Enum_RangeFirst_NoTags_ a_{Enum_RangeFirst_NoTags_(1)};
    Enum_RangeFirst_WithTags_ b_{Enum_RangeFirst_WithTags_::R1};
    Enum_DefaultOnly_ c_{Enum_DefaultOnly_(0)};


};

class Packet_Enum_DefaultsBuilder {
public:
    Packet_Enum_DefaultsBuilder() = default;
    Packet_Enum_DefaultsBuilder(Enum_RangeFirst_NoTags_ a, Enum_RangeFirst_WithTags_ b, Enum_DefaultOnly_ c) : a_(std::move(a)), b_(std::move(b)), c_(std::move(c)) {}
    Packet_Enum_DefaultsBuilder(Packet_Enum_DefaultsBuilder const&) = default;
    Packet_Enum_DefaultsBuilder(Packet_Enum_DefaultsBuilder&&) = default;
    Packet_Enum_DefaultsBuilder& operator=(Packet_Enum_DefaultsBuilder const&) = default;
    Packet_Enum_DefaultsBuilder& operator=(Packet_Enum_DefaultsBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Enum_RangeFirst_NoTags_ a_{Enum_RangeFirst_NoTags_(1)};
    Enum_RangeFirst_WithTags_ b_{Enum_RangeFirst_WithTags_::R1};
    Enum_DefaultOnly_ c_{Enum_DefaultOnly_(0)};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!IsValidEnum_RangeFirst_NoTags_(uint8_t(a_))) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(a_))));
        if (!IsValidEnum_RangeFirst_WithTags_(uint8_t(b_))) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(b_))));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(uint8_t(c_))));
        return true;
    }
};

class Packet_UnknownSizeStruct_Field_TrailingView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_UnknownSizeStruct_Field_TrailingView> Decode(pdl::packet::slice parent) {
        Packet_UnknownSizeStruct_Field_TrailingView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) return std::nullopt;
        size_t a_size = span.size() - 2;
        auto a_span = span.subrange(0, a_size);
        auto a_value = UnknownSizeStruct::Decode(a_span);
        if (!a_value.has_value()) return std::nullopt;
        output.a_ = std::move(*a_value);
        span.skip(a_size - a_span.size());
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    UnknownSizeStruct const& GetA() const { return a_; }

    uint16_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_UnknownSizeStruct_Field_TrailingView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    UnknownSizeStruct a_;
    uint16_t b_;


};

class Packet_UnknownSizeStruct_Field_TrailingBuilder {
public:
    Packet_UnknownSizeStruct_Field_TrailingBuilder() = default;
    Packet_UnknownSizeStruct_Field_TrailingBuilder(UnknownSizeStruct a, uint16_t b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_UnknownSizeStruct_Field_TrailingBuilder(Packet_UnknownSizeStruct_Field_TrailingBuilder const&) = default;
    Packet_UnknownSizeStruct_Field_TrailingBuilder(Packet_UnknownSizeStruct_Field_TrailingBuilder&&) = default;
    Packet_UnknownSizeStruct_Field_TrailingBuilder& operator=(Packet_UnknownSizeStruct_Field_TrailingBuilder const&) = default;
    Packet_UnknownSizeStruct_Field_TrailingBuilder& operator=(Packet_UnknownSizeStruct_Field_TrailingBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + a_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    UnknownSizeStruct a_;
    uint16_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!a_.Encode(output)) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(b_)));
        return true;
    }
};

class Struct_UnknownSizeStruct_Field_Trailing_ {
public:
    Struct_UnknownSizeStruct_Field_Trailing_() = default;
    Struct_UnknownSizeStruct_Field_Trailing_(Struct_UnknownSizeStruct_Field_Trailing_ const&) = default;
    Struct_UnknownSizeStruct_Field_Trailing_(Struct_UnknownSizeStruct_Field_Trailing_&&) = default;
    Struct_UnknownSizeStruct_Field_Trailing_(UnknownSizeStruct a, uint16_t b) : a_(std::move(a)), b_(b) {}
    Struct_UnknownSizeStruct_Field_Trailing_& operator=(Struct_UnknownSizeStruct_Field_Trailing_ const&) = default;
    Struct_UnknownSizeStruct_Field_Trailing_& operator=(Struct_UnknownSizeStruct_Field_Trailing_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_UnknownSizeStruct_Field_Trailing_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_UnknownSizeStruct_Field_Trailing_ output;
        if (span.size() < 2) return std::nullopt;
        size_t a_size = span.size() - 2;
        auto a_span = span.subrange(0, a_size);
        auto a_value = UnknownSizeStruct::Decode(a_span);
        if (!a_value.has_value()) return std::nullopt;
        output.a_ = std::move(*a_value);
        span.skip(a_size - a_span.size());
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint16_t, 2>();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (!a_.Encode(output)) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(b_)));
        return true;
    }

    size_t EncodedSize() const {
        return 2 + a_.EncodedSize();
    }

    std::string ToString() const { return ""; }

    UnknownSizeStruct a_;
    uint16_t b_{0};
};

class Struct_UnknownSizeStruct_Field_TrailingView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_UnknownSizeStruct_Field_TrailingView> Decode(pdl::packet::slice parent) {
        Struct_UnknownSizeStruct_Field_TrailingView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_UnknownSizeStruct_Field_Trailing_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_UnknownSizeStruct_Field_Trailing_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_UnknownSizeStruct_Field_TrailingView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_UnknownSizeStruct_Field_Trailing_ s_;


};

class Struct_UnknownSizeStruct_Field_TrailingBuilder {
public:
    Struct_UnknownSizeStruct_Field_TrailingBuilder() = default;
    Struct_UnknownSizeStruct_Field_TrailingBuilder(Struct_UnknownSizeStruct_Field_Trailing_ s) : s_(std::move(s)) {}
    Struct_UnknownSizeStruct_Field_TrailingBuilder(Struct_UnknownSizeStruct_Field_TrailingBuilder const&) = default;
    Struct_UnknownSizeStruct_Field_TrailingBuilder(Struct_UnknownSizeStruct_Field_TrailingBuilder&&) = default;
    Struct_UnknownSizeStruct_Field_TrailingBuilder& operator=(Struct_UnknownSizeStruct_Field_TrailingBuilder const&) = default;
    Struct_UnknownSizeStruct_Field_TrailingBuilder& operator=(Struct_UnknownSizeStruct_Field_TrailingBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_UnknownSizeStruct_Field_Trailing_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Packet_Optional_OpenEnum_FieldView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Optional_OpenEnum_FieldView> Decode(pdl::packet::slice parent) {
        Packet_Optional_OpenEnum_FieldView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        if (c0 == 1) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            output.a_ = OpenEnum16(span.read_be<uint16_t, 2>());
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<OpenEnum16> GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Optional_OpenEnum_FieldView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<OpenEnum16> a_;


};

class Packet_Optional_OpenEnum_FieldBuilder {
public:
    Packet_Optional_OpenEnum_FieldBuilder() = default;
    Packet_Optional_OpenEnum_FieldBuilder(std::optional<OpenEnum16> a) : a_(std::move(a)) {}
    Packet_Optional_OpenEnum_FieldBuilder(Packet_Optional_OpenEnum_FieldBuilder const&) = default;
    Packet_Optional_OpenEnum_FieldBuilder(Packet_Optional_OpenEnum_FieldBuilder&&) = default;
    Packet_Optional_OpenEnum_FieldBuilder& operator=(Packet_Optional_OpenEnum_FieldBuilder const&) = default;
    Packet_Optional_OpenEnum_FieldBuilder& operator=(Packet_Optional_OpenEnum_FieldBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 2 : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<OpenEnum16> a_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 1 : 0;
        if (c0 != (a_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)));
        if (a_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(*a_));
        }
        return true;
    }
};

class Packet_Optional_SharedFlagView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Optional_SharedFlagView> Decode(pdl::packet::slice parent) {
        Packet_Optional_SharedFlagView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        if (c0 == 1) {
            if (span.size() < 1) {
                return std::nullopt;
            }
            output.a_ = span.read_be<uint8_t, 1>();
        }
        if (c0 == 1) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            output.b_ = span.read_be<uint16_t, 2>();
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<uint8_t> GetA() const { return a_; }

    std::optional<uint16_t> GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Optional_SharedFlagView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<uint8_t> a_;
    std::optional<uint16_t> b_;


};

class Packet_Optional_SharedFlagBuilder {
public:
    Packet_Optional_SharedFlagBuilder() = default;
    Packet_Optional_SharedFlagBuilder(std::optional<uint8_t> a, std::optional<uint16_t> b) : a_(std::move(a)), b_(std::move(b)) {}
    Packet_Optional_SharedFlagBuilder(Packet_Optional_SharedFlagBuilder const&) = default;
    Packet_Optional_SharedFlagBuilder(Packet_Optional_SharedFlagBuilder&&) = default;
    Packet_Optional_SharedFlagBuilder& operator=(Packet_Optional_SharedFlagBuilder const&) = default;
    Packet_Optional_SharedFlagBuilder& operator=(Packet_Optional_SharedFlagBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 1 : 0) + (b_.has_value() ? 2 : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<uint8_t> a_;
    std::optional<uint16_t> b_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 1 : 0;
        if (c0 != (a_.has_value() ? 1 : 0)) {
            return false;
        }
        if (c0 != (b_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)));
        if (a_.has_value()) {
            pdl::packet::write_be<uint8_t, 1>(output, *a_);
        }
        if (b_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, *b_);
        }
        return true;
    }
};

class Packet_Array_Field_OpenEnumElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_OpenEnumElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_OpenEnumElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint8_t, 1>();
        if (output.array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_ = span.take(2 * output.array_count_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<OpenEnum16> GetArray() const {
        auto span = array_;
        std::vector<OpenEnum16> elements;
        while (elements.size() < array_count_ && span.size() >= 2) {
            elements.push_back(OpenEnum16(span.read_be<uint16_t, 2>()));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_OpenEnumElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_OpenEnumElement_VariableCountBuilder {
public:
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder() = default;
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder(std::vector<OpenEnum16> array) : array_(std::move(array)) {}
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder(Packet_Array_Field_OpenEnumElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder(Packet_Array_Field_OpenEnumElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder& operator=(Packet_Array_Field_OpenEnumElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_OpenEnumElement_VariableCountBuilder& operator=(Packet_Array_Field_OpenEnumElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<OpenEnum16> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }
};

class Struct_Array_Field_OpenEnumElement_VariableCount_ {
public:
    Struct_Array_Field_OpenEnumElement_VariableCount_() = default;
    Struct_Array_Field_OpenEnumElement_VariableCount_(Struct_Array_Field_OpenEnumElement_VariableCount_ const&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCount_(Struct_Array_Field_OpenEnumElement_VariableCount_&&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCount_(std::vector<OpenEnum16> array) : array_(std::move(array)) {}
    Struct_Array_Field_OpenEnumElement_VariableCount_& operator=(Struct_Array_Field_OpenEnumElement_VariableCount_ const&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCount_& operator=(Struct_Array_Field_OpenEnumElement_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_OpenEnumElement_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_OpenEnumElement_VariableCount_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t array_count_ = span.read_be<uint8_t, 1>();
        if (array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            output.array_.push_back(OpenEnum16(span.read_be<uint16_t, 2>()));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<OpenEnum16> array_;
};

class Struct_Array_Field_OpenEnumElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_OpenEnumElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_OpenEnumElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_OpenEnumElement_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_OpenEnumElement_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_OpenEnumElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_OpenEnumElement_VariableCount_ s_;


};

class Struct_Array_Field_OpenEnumElement_VariableCountBuilder {
public:
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder() = default;
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder(Struct_Array_Field_OpenEnumElement_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder(Struct_Array_Field_OpenEnumElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder(Struct_Array_Field_OpenEnumElement_VariableCountBuilder&&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder& operator=(Struct_Array_Field_OpenEnumElement_VariableCountBuilder const&) = default;
    Struct_Array_Field_OpenEnumElement_VariableCountBuilder& operator=(Struct_Array_Field_OpenEnumElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_OpenEnumElement_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Packet_Array_Field_Scalar24Element_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_Scalar24Element_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_Scalar24Element_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if ((span.size() % 3) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint32_t> GetArray() const {
        auto span = array_;
        std::vector<uint32_t> elements;
        while (span.size() > 0 && span.size() >= 3) {
            elements.push_back(span.read_be<uint32_t, 3>());
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_Scalar24Element_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_Scalar24Element_UnknownSizeBuilder {
public:
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder() = default;
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder(std::vector<uint32_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder(Packet_Array_Field_Scalar24Element_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder(Packet_Array_Field_Scalar24Element_UnknownSizeBuilder&&) = default;
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder& operator=(Packet_Array_Field_Scalar24Element_UnknownSizeBuilder const&) = default;
    Packet_Array_Field_Scalar24Element_UnknownSizeBuilder& operator=(Packet_Array_Field_Scalar24Element_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint32_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint32_t, 3>(output, uint32_t(element));
        }
        return true;
    }
};

class Struct_Array_Field_Scalar64Element_ConstantSize_ {
public:
    Struct_Array_Field_Scalar64Element_ConstantSize_() = default;
    Struct_Array_Field_Scalar64Element_ConstantSize_(Struct_Array_Field_Scalar64Element_ConstantSize_ const&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSize_(Struct_Array_Field_Scalar64Element_ConstantSize_&&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSize_(std::array<uint64_t, 2> array) : array_(std::move(array)) {}
    Struct_Array_Field_Scalar64Element_ConstantSize_& operator=(Struct_Array_Field_Scalar64Element_ConstantSize_ const&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSize_& operator=(Struct_Array_Field_Scalar64Element_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_Scalar64Element_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_Scalar64Element_ConstantSize_ output;
        if (span.size() < 16) {
            return std::nullopt;
        }
        for (size_t n = 0; n < 2; n++) {
            output.array_[n] = span.read_be<uint64_t, 8>();
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        for (auto const& element : array_) {
            pdl::packet::write_be<uint64_t, 8>(output, uint64_t(element));
        }
        return true;
    }

    size_t EncodedSize() const {
        return 16;
    }

    std::string ToString() const { return ""; }

    std::array<uint64_t, 2> array_{};
};

class Struct_Array_Field_Scalar64Element_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_Scalar64Element_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_Scalar64Element_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_Scalar64Element_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_Scalar64Element_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_Scalar64Element_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_Scalar64Element_ConstantSize_ s_;


};

class Struct_Array_Field_Scalar64Element_ConstantSizeBuilder {
public:
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder() = default;
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder(Struct_Array_Field_Scalar64Element_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder(Struct_Array_Field_Scalar64Element_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder(Struct_Array_Field_Scalar64Element_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder& operator=(Struct_Array_Field_Scalar64Element_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_Scalar64Element_ConstantSizeBuilder& operator=(Struct_Array_Field_Scalar64Element_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 16;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_Scalar64Element_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Packet_Array_Field_ByteElement_SizeModifierView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_SizeModifierView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_SizeModifierView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t array_size_ = span.read_be<uint8_t, 1>();
        if (array_size_ < +2) { return std::nullopt; }
        array_size_ = array_size_ - +2;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_SizeModifierView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ByteElement_SizeModifierBuilder {
public:
    Packet_Array_Field_ByteElement_SizeModifierBuilder() = default;
    Packet_Array_Field_ByteElement_SizeModifierBuilder(std::vector<uint8_t> array) : array_(std::move(array)) {}
    Packet_Array_Field_ByteElement_SizeModifierBuilder(Packet_Array_Field_ByteElement_SizeModifierBuilder const&) = default;
    Packet_Array_Field_ByteElement_SizeModifierBuilder(Packet_Array_Field_ByteElement_SizeModifierBuilder&&) = default;
    Packet_Array_Field_ByteElement_SizeModifierBuilder& operator=(Packet_Array_Field_ByteElement_SizeModifierBuilder const&) = default;
    Packet_Array_Field_ByteElement_SizeModifierBuilder& operator=(Packet_Array_Field_ByteElement_SizeModifierBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        array_size = array_size +2;
        if (array_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class Packet_Array_Field_ByteElement_ConstantSize_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_ConstantSize_PaddedView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_ConstantSize_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 4) { return std::nullopt; }
        auto padded_span = span.take(4);
        {
        auto span = padded_span;
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.array_ = span.take(2);
        }
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::array<uint8_t, 2> GetArray() const {
        std::array<uint8_t, 2> out;
        std::copy_n(array_.cbegin(), out.size(), out.begin());
        return out;
    }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_ConstantSize_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;
    uint8_t b_;


};

class Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder {
public:
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder() = default;
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder(std::array<uint8_t, 2> array, uint8_t b) : array_(std::move(array)), b_(std::move(b)) {}
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder(Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder const&) = default;
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder(Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder&&) = default;
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder& operator=(Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder const&) = default;
    Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder& operator=(Packet_Array_Field_ByteElement_ConstantSize_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 5;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::array<uint8_t, 2> array_{};
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 4) { return false; }
        output.insert(output.end(), array_.cbegin(), array_.cend());
        output.insert(output.end(), 4 - array_.size(), 0);
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class Packet_Array_Field_ByteElement_VariableSize_PaddedView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ByteElement_VariableSize_PaddedView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ByteElement_VariableSize_PaddedView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t array_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < 4) { return std::nullopt; }
        auto padded_span = span.take(4);
        {
        auto span = padded_span;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        }
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ByteElement_VariableSize_PaddedView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;
    uint8_t b_;


};

class Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder {
public:
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder() = default;
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder(std::vector<uint8_t> array, uint8_t b) : array_(std::move(array)), b_(std::move(b)) {}
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder(Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder(Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder&&) = default;
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder& operator=(Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder const&) = default;
    Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder& operator=(Packet_Array_Field_ByteElement_VariableSize_PaddedBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 6;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        if (array_.size() > 4) { return false; }
        output.insert(output.end(), array_.cbegin(), array_.cend());
        output.insert(output.end(), 4 - array_.size(), 0);
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class Packet_Array_Field_FixedStructElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_FixedStructElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_FixedStructElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint8_t, 1>();
        if (output.array_count_ > span.size() / 1) {
            return std::nullopt;
        }
        output.array_ = span.take(1 * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 1) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                    if (static_cast<uint64_t>((chunk0 >> 0) & 0xff) != 0x42) {
                        return std::nullopt;
                    }
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<FixedStruct> GetArray() const {
        auto span = array_;
        std::vector<FixedStruct> elements;
        while (elements.size() < array_count_) {
            auto element = FixedStruct::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_FixedStructElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_FixedStructElement_VariableCountBuilder {
public:
    Packet_Array_Field_FixedStructElement_VariableCountBuilder() = default;
    Packet_Array_Field_FixedStructElement_VariableCountBuilder(std::vector<FixedStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_FixedStructElement_VariableCountBuilder(Packet_Array_Field_FixedStructElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_FixedStructElement_VariableCountBuilder(Packet_Array_Field_FixedStructElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_FixedStructElement_VariableCountBuilder& operator=(Packet_Array_Field_FixedStructElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_FixedStructElement_VariableCountBuilder& operator=(Packet_Array_Field_FixedStructElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<FixedStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_ChildStructElement_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_ChildStructElement_VariableCountView> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_ChildStructElement_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint8_t, 1>();
        if (output.array_count_ > span.size() / 5) {
            return std::nullopt;
        }
        output.array_ = span.take(5 * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                {
                    if (span.size() < 3) {
                        return std::nullopt;
                    }
                    uint8_t chunk0 = span.read_be<uint8_t, 1>();
                    (void)chunk0;
                    if (static_cast<uint64_t>((chunk0 >> 0) & 0xff) != 0x1) {
                        return std::nullopt;
                    }
                    uint8_t chunk1 = span.read_be<uint8_t, 1>();
                    (void)chunk1;
                    uint8_t chunk2 = span.read_be<uint8_t, 1>();
                    (void)chunk2;
                    size_t payload_size_ = (chunk2 >> 0) & 0xff;
                    if (span.size() < payload_size_) { return std::nullopt; }
                    auto payload_span = span.take(payload_size_);
                    {
                    auto span = payload_span;
                    if (span.size() < 2) {
                        return std::nullopt;
                    }
                    uint16_t chunk3 = span.read_be<uint16_t, 2>();
                    (void)chunk3;
                    if (span.size() > 0) { return std::nullopt; }
                    }
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<Struct_Child_> GetArray() const {
        auto span = array_;
        std::vector<Struct_Child_> elements;
        while (elements.size() < array_count_) {
            auto element = Struct_Child_::Decode(span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_ChildStructElement_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_ChildStructElement_VariableCountBuilder {
public:
    Packet_Array_Field_ChildStructElement_VariableCountBuilder() = default;
    Packet_Array_Field_ChildStructElement_VariableCountBuilder(std::vector<Struct_Child_> array) : array_(std::move(array)) {}
    Packet_Array_Field_ChildStructElement_VariableCountBuilder(Packet_Array_Field_ChildStructElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ChildStructElement_VariableCountBuilder(Packet_Array_Field_ChildStructElement_VariableCountBuilder&&) = default;
    Packet_Array_Field_ChildStructElement_VariableCountBuilder& operator=(Packet_Array_Field_ChildStructElement_VariableCountBuilder const&) = default;
    Packet_Array_Field_ChildStructElement_VariableCountBuilder& operator=(Packet_Array_Field_ChildStructElement_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 5 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<Struct_Child_> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Struct_Array_Field_VariableElementSize_ConstantSize_ {
public:
    Struct_Array_Field_VariableElementSize_ConstantSize_() = default;
    Struct_Array_Field_VariableElementSize_ConstantSize_(Struct_Array_Field_VariableElementSize_ConstantSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSize_(Struct_Array_Field_VariableElementSize_ConstantSize_&&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSize_(std::array<UnknownSizeStruct, 4> array) : array_(std::move(array)) {}
    Struct_Array_Field_VariableElementSize_ConstantSize_& operator=(Struct_Array_Field_VariableElementSize_ConstantSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSize_& operator=(Struct_Array_Field_VariableElementSize_ConstantSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_VariableElementSize_ConstantSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_VariableElementSize_ConstantSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_element_size_ = (chunk0 >> 0) & 0xf;
        if (array_element_size_ == 0) {
            return std::nullopt;
        }
        if (4 > span.size() / array_element_size_) {
            return std::nullopt;
        }
        for (size_t n = 0; n < 4; n++) {
            auto element_span = span.subrange(n * array_element_size_, array_element_size_);
            auto out = UnknownSizeStruct::Decode(element_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            if (element_span.size() != 0) return std::nullopt;
            output.array_[n] = std::move(*out);
        }
        span.skip(array_element_size_ * 4);
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::array<UnknownSizeStruct, 4> array_{};
};

class Struct_Array_Field_VariableElementSize_ConstantSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_VariableElementSize_ConstantSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_VariableElementSize_ConstantSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_VariableElementSize_ConstantSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_VariableElementSize_ConstantSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_VariableElementSize_ConstantSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_VariableElementSize_ConstantSize_ s_;


};

class Struct_Array_Field_VariableElementSize_ConstantSizeBuilder {
public:
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder() = default;
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder(Struct_Array_Field_VariableElementSize_ConstantSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder(Struct_Array_Field_VariableElementSize_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder(Struct_Array_Field_VariableElementSize_ConstantSizeBuilder&&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_ConstantSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_ConstantSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_ConstantSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_VariableElementSize_ConstantSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_VariableElementSize_VariableSize_ {
public:
    Struct_Array_Field_VariableElementSize_VariableSize_() = default;
    Struct_Array_Field_VariableElementSize_VariableSize_(Struct_Array_Field_VariableElementSize_VariableSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_VariableSize_(Struct_Array_Field_VariableElementSize_VariableSize_&&) = default;
    Struct_Array_Field_VariableElementSize_VariableSize_(std::vector<UnknownSizeStruct> array, std::vector<uint8_t> tail) : array_(std::move(array)), tail_(std::move(tail)) {}
    Struct_Array_Field_VariableElementSize_VariableSize_& operator=(Struct_Array_Field_VariableElementSize_VariableSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_VariableSize_& operator=(Struct_Array_Field_VariableElementSize_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_VariableElementSize_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_VariableElementSize_VariableSize_ output;
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_size_ = (chunk0 >> 0) & 0xf;
        uint8_t chunk1 = span.read_be<uint8_t, 1>();
        size_t array_element_size_ = (chunk1 >> 0) & 0xf;
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if (array_element_size_ == 0 || (array_size_ % array_element_size_) != 0) {
            return std::nullopt;
        }
        auto array_count_ = array_size_ / array_element_size_;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto element_span = span.subrange(n * array_element_size_, array_element_size_);
            auto out = UnknownSizeStruct::Decode(element_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            if (element_span.size() != 0) return std::nullopt;
            output.array_.push_back(std::move(*out));
        }
        span.skip(array_size_);
        output.tail_ = span.bytes();
        span.clear();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_size = 0;
        for (auto const& elt : array_) {
            array_size += elt.EncodedSize();
        }
        if (array_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        output.insert(output.end(), tail_.cbegin(), tail_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 2 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); }) + 1 * tail_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;
    std::vector<uint8_t> tail_;
};

class Struct_Array_Field_VariableElementSize_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_VariableElementSize_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_VariableElementSize_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_VariableElementSize_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_VariableElementSize_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_VariableElementSize_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_VariableElementSize_VariableSize_ s_;


};

class Struct_Array_Field_VariableElementSize_VariableSizeBuilder {
public:
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder() = default;
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder(Struct_Array_Field_VariableElementSize_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder(Struct_Array_Field_VariableElementSize_VariableSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder(Struct_Array_Field_VariableElementSize_VariableSizeBuilder&&) = default;
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_VariableSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_VariableSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_VariableElementSize_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_VariableElementSize_VariableCount_ {
public:
    Struct_Array_Field_VariableElementSize_VariableCount_() = default;
    Struct_Array_Field_VariableElementSize_VariableCount_(Struct_Array_Field_VariableElementSize_VariableCount_ const&) = default;
    Struct_Array_Field_VariableElementSize_VariableCount_(Struct_Array_Field_VariableElementSize_VariableCount_&&) = default;
    Struct_Array_Field_VariableElementSize_VariableCount_(std::vector<UnknownSizeStruct> array, std::vector<uint8_t> tail) : array_(std::move(array)), tail_(std::move(tail)) {}
    Struct_Array_Field_VariableElementSize_VariableCount_& operator=(Struct_Array_Field_VariableElementSize_VariableCount_ const&) = default;
    Struct_Array_Field_VariableElementSize_VariableCount_& operator=(Struct_Array_Field_VariableElementSize_VariableCount_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_VariableElementSize_VariableCount_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_VariableElementSize_VariableCount_ output;
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_count_ = (chunk0 >> 0) & 0xf;
        uint8_t chunk1 = span.read_be<uint8_t, 1>();
        size_t array_element_size_ = (chunk1 >> 0) & 0xf;
        if (array_element_size_ == 0) {
            return std::nullopt;
        }
        if (array_count_ > span.size() / array_element_size_) {
            return std::nullopt;
        }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto element_span = span.subrange(n * array_element_size_, array_element_size_);
            auto out = UnknownSizeStruct::Decode(element_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            if (element_span.size() != 0) return std::nullopt;
            output.array_.push_back(std::move(*out));
        }
        span.skip(array_element_size_ * array_count_);
        output.tail_ = span.bytes();
        span.clear();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        output.insert(output.end(), tail_.cbegin(), tail_.cend());
        return true;
    }

    size_t EncodedSize() const {
        return 2 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); }) + 1 * tail_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;
    std::vector<uint8_t> tail_;
};

class Struct_Array_Field_VariableElementSize_VariableCountView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_VariableElementSize_VariableCountView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_VariableElementSize_VariableCountView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_VariableElementSize_VariableCount_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_VariableElementSize_VariableCount_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_VariableElementSize_VariableCountView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_VariableElementSize_VariableCount_ s_;


};

class Struct_Array_Field_VariableElementSize_VariableCountBuilder {
public:
    Struct_Array_Field_VariableElementSize_VariableCountBuilder() = default;
    Struct_Array_Field_VariableElementSize_VariableCountBuilder(Struct_Array_Field_VariableElementSize_VariableCount_ s) : s_(std::move(s)) {}
    Struct_Array_Field_VariableElementSize_VariableCountBuilder(Struct_Array_Field_VariableElementSize_VariableCountBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_VariableCountBuilder(Struct_Array_Field_VariableElementSize_VariableCountBuilder&&) = default;
    Struct_Array_Field_VariableElementSize_VariableCountBuilder& operator=(Struct_Array_Field_VariableElementSize_VariableCountBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_VariableCountBuilder& operator=(Struct_Array_Field_VariableElementSize_VariableCountBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_VariableElementSize_VariableCount_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Array_Field_VariableElementSize_UnknownSize_ {
public:
    Struct_Array_Field_VariableElementSize_UnknownSize_() = default;
    Struct_Array_Field_VariableElementSize_UnknownSize_(Struct_Array_Field_VariableElementSize_UnknownSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSize_(Struct_Array_Field_VariableElementSize_UnknownSize_&&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSize_(std::vector<UnknownSizeStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_VariableElementSize_UnknownSize_& operator=(Struct_Array_Field_VariableElementSize_UnknownSize_ const&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSize_& operator=(Struct_Array_Field_VariableElementSize_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_VariableElementSize_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_VariableElementSize_UnknownSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        size_t array_element_size_ = (chunk0 >> 0) & 0xf;
        if (array_element_size_ == 0 || (span.size() % array_element_size_) != 0) {
            return std::nullopt;
        }
        auto array_count_ = span.size() / array_element_size_;
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto element_span = span.subrange(n * array_element_size_, array_element_size_);
            auto out = UnknownSizeStruct::Decode(element_span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            if (element_span.size() != 0) return std::nullopt;
            output.array_.push_back(std::move(*out));
        }
        span.clear();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xf) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 1 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;
};

class Struct_Array_Field_VariableElementSize_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_VariableElementSize_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_VariableElementSize_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_VariableElementSize_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_VariableElementSize_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_VariableElementSize_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_VariableElementSize_UnknownSize_ s_;


};

class Struct_Array_Field_VariableElementSize_UnknownSizeBuilder {
public:
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder() = default;
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder(Struct_Array_Field_VariableElementSize_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder(Struct_Array_Field_VariableElementSize_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder(Struct_Array_Field_VariableElementSize_UnknownSizeBuilder&&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_UnknownSizeBuilder const&) = default;
    Struct_Array_Field_VariableElementSize_UnknownSizeBuilder& operator=(Struct_Array_Field_VariableElementSize_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_VariableElementSize_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_VariableCount16View {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_VariableCount16View> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_VariableCount16View output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 4) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint16_t, 2>();
        output.array_element_size_ = span.read_be<uint16_t, 2>();
        if (output.array_element_size_ == 0) {
            return std::nullopt;
        }
        if (output.array_count_ > span.size() / output.array_element_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(output.array_element_size_ * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnknownSizeStruct> GetArray() const {
        auto span = array_;
        std::vector<UnknownSizeStruct> elements;
        while (elements.size() < array_count_) {
            auto element_span = span.take(array_element_size_);
            auto element = UnknownSizeStruct::Decode(element_span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_VariableCount16View(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t array_count_ {0};
    uint16_t array_element_size_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_VariableElementSize_VariableCount16Builder {
public:
    Packet_Array_Field_VariableElementSize_VariableCount16Builder() = default;
    Packet_Array_Field_VariableElementSize_VariableCount16Builder(std::vector<UnknownSizeStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_VariableElementSize_VariableCount16Builder(Packet_Array_Field_VariableElementSize_VariableCount16Builder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount16Builder(Packet_Array_Field_VariableElementSize_VariableCount16Builder&&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount16Builder& operator=(Packet_Array_Field_VariableElementSize_VariableCount16Builder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount16Builder& operator=(Packet_Array_Field_VariableElementSize_VariableCount16Builder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xffff) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(array_.size())));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xffff) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Packet_Array_Field_VariableElementSize_VariableCount32View {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Packet_Array_Field_VariableElementSize_VariableCount32View> Decode(pdl::packet::slice parent) {
        Packet_Array_Field_VariableElementSize_VariableCount32View output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 8) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint32_t, 4>();
        output.array_element_size_ = span.read_be<uint32_t, 4>();
        if (output.array_element_size_ == 0) {
            return std::nullopt;
        }
        if (output.array_count_ > span.size() / output.array_element_size_) {
            return std::nullopt;
        }
        output.array_ = span.take(output.array_element_size_ * output.array_count_);
        {
            pdl::packet::weak_slice span = output.array_;
            while (span.size() > 0) {
                auto element_span = span.take(output.array_element_size_);
                {
                    auto& span = element_span;
                    {
                        pdl::packet::weak_slice array_;
                        if ((span.size() % 1) != 0) {
                            return std::nullopt;
                        }
                        array_ = span;
                        span.clear();
                    }
                    if (span.size() != 0) return std::nullopt;
                }
            }
        }
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<UnknownSizeStruct> GetArray() const {
        auto span = array_;
        std::vector<UnknownSizeStruct> elements;
        while (elements.size() < array_count_) {
            auto element_span = span.take(array_element_size_);
            auto element = UnknownSizeStruct::Decode(element_span);
            if (!element.has_value()) break;
            elements.emplace_back(std::move(*element));
        }
        return elements;
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Packet_Array_Field_VariableElementSize_VariableCount32View(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint32_t array_count_ {0};
    uint32_t array_element_size_ {0};
    pdl::packet::weak_slice array_;


};

class Packet_Array_Field_VariableElementSize_VariableCount32Builder {
public:
    Packet_Array_Field_VariableElementSize_VariableCount32Builder() = default;
    Packet_Array_Field_VariableElementSize_VariableCount32Builder(std::vector<UnknownSizeStruct> array) : array_(std::move(array)) {}
    Packet_Array_Field_VariableElementSize_VariableCount32Builder(Packet_Array_Field_VariableElementSize_VariableCount32Builder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount32Builder(Packet_Array_Field_VariableElementSize_VariableCount32Builder&&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount32Builder& operator=(Packet_Array_Field_VariableElementSize_VariableCount32Builder const&) = default;
    Packet_Array_Field_VariableElementSize_VariableCount32Builder& operator=(Packet_Array_Field_VariableElementSize_VariableCount32Builder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 8 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<UnknownSizeStruct> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xffffffff) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 4>(output, (static_cast<uint32_t>(array_.size())));
        size_t array_element_size = array_.empty() ? 0 : array_[0].EncodedSize();
        for (auto const& elt : array_) {
            if (elt.EncodedSize() != array_element_size) {
                return false;
            }
        }
        if (array_element_size > 0xffffffff) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 4>(output, (static_cast<uint32_t>(array_element_size)));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }
};

class Struct_Array_Field_UnsizedElement_VariableCount32_ {
public:
    Struct_Array_Field_UnsizedElement_VariableCount32_() = default;
    Struct_Array_Field_UnsizedElement_VariableCount32_(Struct_Array_Field_UnsizedElement_VariableCount32_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32_(Struct_Array_Field_UnsizedElement_VariableCount32_&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32_(std::vector<UnsizedStruct> array) : array_(std::move(array)) {}
    Struct_Array_Field_UnsizedElement_VariableCount32_& operator=(Struct_Array_Field_UnsizedElement_VariableCount32_ const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32_& operator=(Struct_Array_Field_UnsizedElement_VariableCount32_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCount32_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Array_Field_UnsizedElement_VariableCount32_ output;
        if (span.size() < 4) {
            return std::nullopt;
        }
        size_t array_count_ = span.read_be<uint32_t, 4>();
        if (span.size() < array_count_) { return std::nullopt; }
        output.array_.reserve(array_count_);
        for (size_t n = 0; n < array_count_; n++) {
            auto out = UnsizedStruct::Decode(span);
            if (!out.has_value()) {
                return std::nullopt;
            }
            output.array_.push_back(std::move(*out));
        }
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xffffffff) {
            return false;
        }
        pdl::packet::write_be<uint32_t, 4>(output, (static_cast<uint32_t>(array_.size())));
        for (auto const& element : array_) {
            if (!element.Encode(output)) {
                return false;
            }
        }
        return true;
    }

    size_t EncodedSize() const {
        return 4 + std::accumulate(array_.begin(), array_.end(), size_t(0), [](size_t s, auto const& elt) { return s + elt.EncodedSize(); });
    }

    std::string ToString() const { return ""; }

    std::vector<UnsizedStruct> array_;
};

class Struct_Array_Field_UnsizedElement_VariableCount32View {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Array_Field_UnsizedElement_VariableCount32View> Decode(pdl::packet::slice parent) {
        Struct_Array_Field_UnsizedElement_VariableCount32View output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Array_Field_UnsizedElement_VariableCount32_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Array_Field_UnsizedElement_VariableCount32_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Array_Field_UnsizedElement_VariableCount32View(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Array_Field_UnsizedElement_VariableCount32_ s_;


};

class Struct_Array_Field_UnsizedElement_VariableCount32Builder {
public:
    Struct_Array_Field_UnsizedElement_VariableCount32Builder() = default;
    Struct_Array_Field_UnsizedElement_VariableCount32Builder(Struct_Array_Field_UnsizedElement_VariableCount32_ s) : s_(std::move(s)) {}
    Struct_Array_Field_UnsizedElement_VariableCount32Builder(Struct_Array_Field_UnsizedElement_VariableCount32Builder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32Builder(Struct_Array_Field_UnsizedElement_VariableCount32Builder&&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32Builder& operator=(Struct_Array_Field_UnsizedElement_VariableCount32Builder const&) = default;
    Struct_Array_Field_UnsizedElement_VariableCount32Builder& operator=(Struct_Array_Field_UnsizedElement_VariableCount32Builder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Array_Field_UnsizedElement_VariableCount32_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class ArraySizeParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ArraySizeParentView> Decode(pdl::packet::slice parent) {
        ArraySizeParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t array_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < array_size_) {
            return std::nullopt;
        }
        if ((array_size_ % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span.take(array_size_);
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ArraySizeParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;
    pdl::packet::weak_slice payload_;

    friend class ArraySizeChildView;
};

class ArraySizeParentBuilder {
public:
    ArraySizeParentBuilder() = default;
    ArraySizeParentBuilder(std::vector<uint8_t> array, std::vector<uint8_t> payload) : array_(std::move(array)), payload_(std::move(payload)) {}
    ArraySizeParentBuilder(ArraySizeParentBuilder const&) = default;
    ArraySizeParentBuilder(ArraySizeParentBuilder&&) = default;
    ArraySizeParentBuilder& operator=(ArraySizeParentBuilder const&) = default;
    ArraySizeParentBuilder& operator=(ArraySizeParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 1 * array_.size() + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class ArraySizeChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ArraySizeChildView> Decode(ArraySizeParentView parent) {
        ArraySizeChildView output(std::move(parent.bytes_));

        output.array_ = parent.array_;
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ArraySizeChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;
    uint8_t b_;


};

class ArraySizeChildBuilder {
public:
    ArraySizeChildBuilder() = default;
    ArraySizeChildBuilder(std::vector<uint8_t> array, uint8_t b) : array_(std::move(array)), b_(std::move(b)) {}
    ArraySizeChildBuilder(ArraySizeChildBuilder const&) = default;
    ArraySizeChildBuilder(ArraySizeChildBuilder&&) = default;
    ArraySizeChildBuilder& operator=(ArraySizeChildBuilder const&) = default;
    ArraySizeChildBuilder& operator=(ArraySizeChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t array_size = 1 * array_.size();
        if (array_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class ArrayCountParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ArrayCountParentView> Decode(pdl::packet::slice parent) {
        ArrayCountParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.array_count_ = span.read_be<uint8_t, 1>();
        if (output.array_count_ > span.size() / 2) {
            return std::nullopt;
        }
        output.array_ = span.take(2 * output.array_count_);
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (elements.size() < array_count_ && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ArrayCountParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;
    pdl::packet::weak_slice payload_;

    friend class ArrayCountChildView;
};

class ArrayCountParentBuilder {
public:
    ArrayCountParentBuilder() = default;
    ArrayCountParentBuilder(std::vector<uint16_t> array, std::vector<uint8_t> payload) : array_(std::move(array)), payload_(std::move(payload)) {}
    ArrayCountParentBuilder(ArrayCountParentBuilder const&) = default;
    ArrayCountParentBuilder(ArrayCountParentBuilder&&) = default;
    ArrayCountParentBuilder& operator=(ArrayCountParentBuilder const&) = default;
    ArrayCountParentBuilder& operator=(ArrayCountParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + 2 * array_.size() + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class ArrayCountChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ArrayCountChildView> Decode(ArrayCountParentView parent) {
        ArrayCountChildView output(std::move(parent.bytes_));

        output.array_ = parent.array_;
        output.array_count_ = parent.array_count_;
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::vector<uint16_t> GetArray() const {
        auto span = array_;
        std::vector<uint16_t> elements;
        while (elements.size() < array_count_ && span.size() >= 2) {
            elements.push_back(span.read_be<uint16_t, 2>());
        }
        return elements;
    }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ArrayCountChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t array_count_ {0};
    pdl::packet::weak_slice array_;
    uint8_t b_;


};

class ArrayCountChildBuilder {
public:
    ArrayCountChildBuilder() = default;
    ArrayCountChildBuilder(std::vector<uint16_t> array, uint8_t b) : array_(std::move(array)), b_(std::move(b)) {}
    ArrayCountChildBuilder(ArrayCountChildBuilder const&) = default;
    ArrayCountChildBuilder(ArrayCountChildBuilder&&) = default;
    ArrayCountChildBuilder& operator=(ArrayCountChildBuilder const&) = default;
    ArrayCountChildBuilder& operator=(ArrayCountChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + 2 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint16_t> array_;
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (array_.size() > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(array_.size())));
        for (auto const& element : array_) {
            pdl::packet::write_be<uint16_t, 2>(output, uint16_t(element));
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class SizedParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<SizedParentView> Decode(pdl::packet::slice parent) {
        SizedParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint8_t, 1>();
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit SizedParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    pdl::packet::weak_slice payload_;

    friend class SizedParent_VariableChildView;
    friend class SizedParent_MixedChildView;
    friend class SizedParent_EmptyChildView;
};

class SizedParentBuilder {
public:
    SizedParentBuilder() = default;
    SizedParentBuilder(uint8_t a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    SizedParentBuilder(SizedParentBuilder const&) = default;
    SizedParentBuilder(SizedParentBuilder&&) = default;
    SizedParentBuilder& operator=(SizedParentBuilder const&) = default;
    SizedParentBuilder& operator=(SizedParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(a_)));
        size_t SizedParent_payload_size = payload_.size();
        if (SizedParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(SizedParent_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class SizedParent_VariableChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<SizedParent_VariableChildView> Decode(SizedParentView parent) {
        SizedParent_VariableChildView output(std::move(parent.bytes_));
        if (parent.a_ != 0x1) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 1; }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit SizedParent_VariableChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice array_;


};

class SizedParent_VariableChildBuilder {
public:
    SizedParent_VariableChildBuilder() = default;
    SizedParent_VariableChildBuilder(std::vector<uint8_t> array) : array_(std::move(array)) {}
    SizedParent_VariableChildBuilder(SizedParent_VariableChildBuilder const&) = default;
    SizedParent_VariableChildBuilder(SizedParent_VariableChildBuilder&&) = default;
    SizedParent_VariableChildBuilder& operator=(SizedParent_VariableChildBuilder const&) = default;
    SizedParent_VariableChildBuilder& operator=(SizedParent_VariableChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(1)));
        size_t SizedParent_payload_size = 1 * array_.size();
        if (SizedParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(SizedParent_payload_size)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class SizedParent_MixedChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<SizedParent_MixedChildView> Decode(SizedParentView parent) {
        SizedParent_MixedChildView output(std::move(parent.bytes_));
        if (parent.a_ != 0x2) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint16_t, 2>();
        if ((span.size() % 1) != 0) {
            return std::nullopt;
        }
        output.array_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 2; }

    uint16_t GetB() const { return b_; }

    std::vector<uint8_t> GetArray() const {
        return std::vector<uint8_t>(array_.cbegin(), array_.cend());
    }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit SizedParent_MixedChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t b_;
    pdl::packet::weak_slice array_;


};

class SizedParent_MixedChildBuilder {
public:
    SizedParent_MixedChildBuilder() = default;
    SizedParent_MixedChildBuilder(uint16_t b, std::vector<uint8_t> array) : b_(std::move(b)), array_(std::move(array)) {}
    SizedParent_MixedChildBuilder(SizedParent_MixedChildBuilder const&) = default;
    SizedParent_MixedChildBuilder(SizedParent_MixedChildBuilder&&) = default;
    SizedParent_MixedChildBuilder& operator=(SizedParent_MixedChildBuilder const&) = default;
    SizedParent_MixedChildBuilder& operator=(SizedParent_MixedChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 4 + 1 * array_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t b_{0};
    std::vector<uint8_t> array_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(2)));
        size_t SizedParent_payload_size = 2 + 1 * array_.size();
        if (SizedParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(SizedParent_payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(b_)));
        output.insert(output.end(), array_.cbegin(), array_.cend());
        return true;
    }
};

class SizedParent_EmptyChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<SizedParent_EmptyChildView> Decode(SizedParentView parent) {
        SizedParent_EmptyChildView output(std::move(parent.bytes_));
        if (parent.a_ != 0x3) { return std::nullopt; }
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 3; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit SizedParent_EmptyChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;



};

class SizedParent_EmptyChildBuilder {
public:
    SizedParent_EmptyChildBuilder() = default;
    SizedParent_EmptyChildBuilder(SizedParent_EmptyChildBuilder const&) = default;
    SizedParent_EmptyChildBuilder(SizedParent_EmptyChildBuilder&&) = default;
    SizedParent_EmptyChildBuilder& operator=(SizedParent_EmptyChildBuilder const&) = default;
    SizedParent_EmptyChildBuilder& operator=(SizedParent_EmptyChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }



private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(3)));
        size_t SizedParent_payload_size = 0;
        if (SizedParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(SizedParent_payload_size)));
        return true;
    }
};

class PackedParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<PackedParentView> Decode(pdl::packet::slice parent) {
        PackedParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        uint16_t chunk0 = span.read_be<uint16_t, 2>();
        output.a_ = (chunk0 >> 0) & 0xf;
        auto raw_b = (chunk0 >> 4) & 0x7f;
        if (!IsValidEnum7(raw_b)) {
           return std::nullopt;
        }
        output.b_ = Enum7(raw_b);
        output.c_ = (chunk0 >> 11) & 0x1f;
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return a_; }

    Enum7 GetB() const { return b_; }

    uint8_t GetC() const { return c_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit PackedParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t a_;
    Enum7 b_{Enum7::A};
    uint8_t c_;
    pdl::packet::weak_slice payload_;

    friend class PackedChildView;
};

class PackedParentBuilder {
public:
    PackedParentBuilder() = default;
    PackedParentBuilder(uint8_t a, Enum7 b, uint8_t c, std::vector<uint8_t> payload) : a_(std::move(a)), b_(std::move(b)), c_(std::move(c)), payload_(std::move(payload)) {}
    PackedParentBuilder(PackedParentBuilder const&) = default;
    PackedParentBuilder(PackedParentBuilder&&) = default;
    PackedParentBuilder& operator=(PackedParentBuilder const&) = default;
    PackedParentBuilder& operator=(PackedParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t a_{0};
    Enum7 b_{Enum7::A};
    uint8_t c_{0};
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (a_ > 0xf) {
            return false;
        }
        if (uint8_t(b_) > 0x7f) {
            return false;
        }
        if (!IsValidEnum7(uint8_t(b_))) {
            return false;
        }
        if (c_ > 0x1f) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)) | (static_cast<uint16_t>(uint8_t(b_)) << 4) | (static_cast<uint16_t>(c_) << 11));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class PackedChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<PackedChildView> Decode(PackedParentView parent) {
        PackedChildView output(std::move(parent.bytes_));
        if (parent.a_ != 0x1) { return std::nullopt; }
        if (parent.b_ != Enum7::B) { return std::nullopt; }
        output.c_ = parent.c_;
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.d_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint8_t GetA() const { return 1; }

    Enum7 GetB() const { return Enum7::B; }

    uint8_t GetC() const { return c_; }

    uint8_t GetD() const { return d_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit PackedChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t c_;
    uint8_t d_;

    friend class PackedGrandChildView;
};

class PackedChildBuilder {
public:
    PackedChildBuilder() = default;
    PackedChildBuilder(uint8_t c, uint8_t d) : c_(std::move(c)), d_(std::move(d)) {}
    PackedChildBuilder(PackedChildBuilder const&) = default;
    PackedChildBuilder(PackedChildBuilder&&) = default;
    PackedChildBuilder& operator=(PackedChildBuilder const&) = default;
    PackedChildBuilder& operator=(PackedChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t c_{0};
    uint8_t d_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (c_ > 0x1f) {
            return false;
        }
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(1)) | (static_cast<uint16_t>(Enum7::B) << 4) | (static_cast<uint16_t>(c_) << 11));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(d_)));
        return true;
    }
};

class PackedGrandChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<PackedGrandChildView> Decode(PackedChildView parent) {
        PackedGrandChildView output(std::move(parent.bytes_));
        if (parent.c_ != 0x3) { return std::nullopt; }
        output.d_ = parent.d_;
        return output;
    }

    uint8_t GetA() const { return 1; }

    Enum7 GetB() const { return Enum7::B; }

    uint8_t GetC() const { return 3; }

    uint8_t GetD() const { return d_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit PackedGrandChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint8_t d_;


};

class PackedGrandChildBuilder {
public:
    PackedGrandChildBuilder() = default;
    PackedGrandChildBuilder(uint8_t d) : d_(std::move(d)) {}
    PackedGrandChildBuilder(PackedGrandChildBuilder const&) = default;
    PackedGrandChildBuilder(PackedGrandChildBuilder&&) = default;
    PackedGrandChildBuilder& operator=(PackedGrandChildBuilder const&) = default;
    PackedGrandChildBuilder& operator=(PackedGrandChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint8_t d_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(1)) | (static_cast<uint16_t>(Enum7::B) << 4) | (static_cast<uint16_t>(3) << 11));
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(d_)));
        return true;
    }
};

class ModifierParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ModifierParentView> Decode(pdl::packet::slice parent) {
        ModifierParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (payload_size_ < 2) { return std::nullopt; }
        payload_size_ -= 2;
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ModifierParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;

    friend class ModifierChildView;
};

class ModifierParentBuilder {
public:
    ModifierParentBuilder() = default;
    ModifierParentBuilder(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    ModifierParentBuilder(ModifierParentBuilder const&) = default;
    ModifierParentBuilder(ModifierParentBuilder&&) = default;
    ModifierParentBuilder& operator=(ModifierParentBuilder const&) = default;
    ModifierParentBuilder& operator=(ModifierParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t ModifierParent_payload_size = payload_.size();
        ModifierParent_payload_size = ModifierParent_payload_size +2;
        if (ModifierParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ModifierParent_payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class ModifierChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<ModifierChildView> Decode(ModifierParentView parent) {
        ModifierChildView output(std::move(parent.bytes_));

        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint16_t GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit ModifierChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t a_;


};

class ModifierChildBuilder {
public:
    ModifierChildBuilder() = default;
    ModifierChildBuilder(uint16_t a) : a_(std::move(a)) {}
    ModifierChildBuilder(ModifierChildBuilder const&) = default;
    ModifierChildBuilder(ModifierChildBuilder&&) = default;
    ModifierChildBuilder& operator=(ModifierChildBuilder const&) = default;
    ModifierChildBuilder& operator=(ModifierChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t a_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        size_t ModifierParent_payload_size = 2;
        ModifierParent_payload_size = ModifierParent_payload_size +2;
        if (ModifierParent_payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(ModifierParent_payload_size)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }
};

class TrailingParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<TrailingParentView> Decode(pdl::packet::slice parent) {
        TrailingParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 2) return std::nullopt;
        output.payload_ = span.take(span.size() - 2);
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    uint16_t GetA() const { return a_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit TrailingParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    pdl::packet::weak_slice payload_;
    uint16_t a_;

    friend class TrailingChildView;
};

class TrailingParentBuilder {
public:
    TrailingParentBuilder() = default;
    TrailingParentBuilder(std::vector<uint8_t> payload, uint16_t a) : payload_(std::move(payload)), a_(std::move(a)) {}
    TrailingParentBuilder(TrailingParentBuilder const&) = default;
    TrailingParentBuilder(TrailingParentBuilder&&) = default;
    TrailingParentBuilder& operator=(TrailingParentBuilder const&) = default;
    TrailingParentBuilder& operator=(TrailingParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;
    uint16_t a_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        output.insert(output.end(), payload_.begin(), payload_.end());
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }
};

class TrailingChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<TrailingChildView> Decode(TrailingParentView parent) {
        TrailingChildView output(std::move(parent.bytes_));

        output.a_ = parent.a_;
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    uint16_t GetA() const { return a_; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit TrailingChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    uint16_t a_;
    uint8_t b_;


};

class TrailingChildBuilder {
public:
    TrailingChildBuilder() = default;
    TrailingChildBuilder(uint16_t a, uint8_t b) : a_(std::move(a)), b_(std::move(b)) {}
    TrailingChildBuilder(TrailingChildBuilder const&) = default;
    TrailingChildBuilder(TrailingChildBuilder&&) = default;
    TrailingChildBuilder& operator=(TrailingChildBuilder const&) = default;
    TrailingChildBuilder& operator=(TrailingChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 3;
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    uint16_t a_{0};
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }
};

class OptionalParentView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<OptionalParentView> Decode(pdl::packet::slice parent) {
        OptionalParentView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        uint8_t chunk0 = span.read_be<uint8_t, 1>();
        uint8_t c0 = (chunk0 >> 0) & 0x1;
        if (c0 == 1) {
            if (span.size() < 2) {
                return std::nullopt;
            }
            output.a_ = span.read_be<uint16_t, 2>();
        }
        output.payload_ = span;
        span.clear();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<uint16_t> GetA() const { return a_; }

    pdl::packet::weak_slice GetPayload() const {
        return payload_;
    }
    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit OptionalParentView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<uint16_t> a_;
    pdl::packet::weak_slice payload_;

    friend class OptionalChildView;
};

class OptionalParentBuilder {
public:
    OptionalParentBuilder() = default;
    OptionalParentBuilder(std::optional<uint16_t> a, std::vector<uint8_t> payload) : a_(std::move(a)), payload_(std::move(payload)) {}
    OptionalParentBuilder(OptionalParentBuilder const&) = default;
    OptionalParentBuilder(OptionalParentBuilder&&) = default;
    OptionalParentBuilder& operator=(OptionalParentBuilder const&) = default;
    OptionalParentBuilder& operator=(OptionalParentBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 1 + (a_.has_value() ? 2 : 0) + payload_.size();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<uint16_t> a_;
    std::vector<uint8_t> payload_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 1 : 0;
        if (c0 != (a_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)));
        if (a_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, *a_);
        }
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }
};

class OptionalChildView {
public:
    // Decode the packet from the parent packet view.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<OptionalChildView> Decode(OptionalParentView parent) {
        OptionalChildView output(std::move(parent.bytes_));

        output.a_ = parent.a_;
        pdl::packet::weak_slice span(parent.payload_);
        if (span.size() < 1) {
            return std::nullopt;
        }
        output.b_ = span.read_be<uint8_t, 1>();
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    std::optional<uint16_t> GetA() const { return a_; }

    uint8_t GetB() const { return b_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit OptionalChildView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    std::optional<uint16_t> a_;
    uint8_t b_;


};

class OptionalChildBuilder {
public:
    OptionalChildBuilder() = default;
    OptionalChildBuilder(std::optional<uint16_t> a, uint8_t b) : a_(std::move(a)), b_(std::move(b)) {}
    OptionalChildBuilder(OptionalChildBuilder const&) = default;
    OptionalChildBuilder(OptionalChildBuilder&&) = default;
    OptionalChildBuilder& operator=(OptionalChildBuilder const&) = default;
    OptionalChildBuilder& operator=(OptionalChildBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return 2 + (a_.has_value() ? 2 : 0);
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    std::optional<uint16_t> a_;
    uint8_t b_{0};

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        uint8_t c0 = a_.has_value() ? 1 : 0;
        if (c0 != (a_.has_value() ? 1 : 0)) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(c0)));
        if (a_.has_value()) {
            pdl::packet::write_be<uint16_t, 2>(output, *a_);
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(b_)));
        return true;
    }
};

class Struct_Payload_Field_VariableSize_ {
public:
    Struct_Payload_Field_VariableSize_() = default;
    Struct_Payload_Field_VariableSize_(Struct_Payload_Field_VariableSize_ const&) = default;
    Struct_Payload_Field_VariableSize_(Struct_Payload_Field_VariableSize_&&) = default;
    Struct_Payload_Field_VariableSize_(std::vector<uint8_t> payload) : payload_(std::move(payload)) {}
    Struct_Payload_Field_VariableSize_& operator=(Struct_Payload_Field_VariableSize_ const&) = default;
    Struct_Payload_Field_VariableSize_& operator=(Struct_Payload_Field_VariableSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Payload_Field_VariableSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Payload_Field_VariableSize_ output;
        if (span.size() < 1) {
            return std::nullopt;
        }
        size_t payload_size_ = span.read_be<uint8_t, 1>();
        if (span.size() < payload_size_) { return std::nullopt; }
        output.payload_ = span.take(payload_size_).bytes();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        size_t Struct_Payload_Field_VariableSize__payload_size = payload_.size();
        if (Struct_Payload_Field_VariableSize__payload_size > 0xff) {
            return false;
        }
        pdl::packet::write_be<uint8_t, 1>(output, (static_cast<uint8_t>(Struct_Payload_Field_VariableSize__payload_size)));
        output.insert(output.end(), payload_.begin(), payload_.end());
        return true;
    }

    size_t EncodedSize() const {
        return 1 + payload_.size();
    }

    std::string ToString() const { return ""; }

    std::vector<uint8_t> payload_;
};

class Struct_Payload_Field_VariableSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Payload_Field_VariableSizeView> Decode(pdl::packet::slice parent) {
        Struct_Payload_Field_VariableSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Payload_Field_VariableSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Payload_Field_VariableSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Payload_Field_VariableSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Payload_Field_VariableSize_ s_;


};

class Struct_Payload_Field_VariableSizeBuilder {
public:
    Struct_Payload_Field_VariableSizeBuilder() = default;
    Struct_Payload_Field_VariableSizeBuilder(Struct_Payload_Field_VariableSize_ s) : s_(std::move(s)) {}
    Struct_Payload_Field_VariableSizeBuilder(Struct_Payload_Field_VariableSizeBuilder const&) = default;
    Struct_Payload_Field_VariableSizeBuilder(Struct_Payload_Field_VariableSizeBuilder&&) = default;
    Struct_Payload_Field_VariableSizeBuilder& operator=(Struct_Payload_Field_VariableSizeBuilder const&) = default;
    Struct_Payload_Field_VariableSizeBuilder& operator=(Struct_Payload_Field_VariableSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Payload_Field_VariableSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};

class Struct_Payload_Field_UnknownSize_ {
public:
    Struct_Payload_Field_UnknownSize_() = default;
    Struct_Payload_Field_UnknownSize_(Struct_Payload_Field_UnknownSize_ const&) = default;
    Struct_Payload_Field_UnknownSize_(Struct_Payload_Field_UnknownSize_&&) = default;
    Struct_Payload_Field_UnknownSize_(uint16_t a, std::vector<uint8_t> payload) : a_(a), payload_(std::move(payload)) {}
    Struct_Payload_Field_UnknownSize_& operator=(Struct_Payload_Field_UnknownSize_ const&) = default;
    Struct_Payload_Field_UnknownSize_& operator=(Struct_Payload_Field_UnknownSize_&&) = default;

    // Decode the struct from the input span.
    // Returns std::nullopt if the struct is invalid, otherwise the input
    // span is updated to the remaining bytes.
    static std::optional<Struct_Payload_Field_UnknownSize_> Decode(pdl::packet::weak_slice& parent_span) {
        auto span = parent_span;
        Struct_Payload_Field_UnknownSize_ output;
        if (span.size() < 2) return std::nullopt;
        output.payload_ = span.take(span.size() - 2).bytes();
        if (span.size() < 2) {
            return std::nullopt;
        }
        output.a_ = span.read_be<uint16_t, 2>();
        parent_span = span;
        return output;
    }

    bool Encode(std::vector<uint8_t>& output) const {
        output.insert(output.end(), payload_.begin(), payload_.end());
        pdl::packet::write_be<uint16_t, 2>(output, (static_cast<uint16_t>(a_)));
        return true;
    }

    size_t EncodedSize() const {
        return 2 + payload_.size();
    }

    std::string ToString() const { return ""; }

    uint16_t a_{0};
    std::vector<uint8_t> payload_;
};

class Struct_Payload_Field_UnknownSizeView {
public:
    // Decode the packet from the packet bytes.
    // Returns std::nullopt if the packet is invalid.
    static std::optional<Struct_Payload_Field_UnknownSizeView> Decode(pdl::packet::slice parent) {
        Struct_Payload_Field_UnknownSizeView output(std::move(parent));
        pdl::packet::weak_slice span(output.bytes_);
        auto s_value = Struct_Payload_Field_UnknownSize_::Decode(span);
        if (!s_value.has_value()) return std::nullopt;
        output.s_ = std::move(*s_value);
        if (span.size() > 0) {
            return std::nullopt;
        }
        return output;
    }

    Struct_Payload_Field_UnknownSize_ const& GetS() const { return s_; }

    std::string ToString() const { return ""; }

    pdl::packet::weak_slice bytes() const {
        return bytes_;
    }

protected:
    explicit Struct_Payload_Field_UnknownSizeView(pdl::packet::slice bytes) : bytes_(std::move(bytes)) {}

    pdl::packet::slice bytes_;
    Struct_Payload_Field_UnknownSize_ s_;


};

class Struct_Payload_Field_UnknownSizeBuilder {
public:
    Struct_Payload_Field_UnknownSizeBuilder() = default;
    Struct_Payload_Field_UnknownSizeBuilder(Struct_Payload_Field_UnknownSize_ s) : s_(std::move(s)) {}
    Struct_Payload_Field_UnknownSizeBuilder(Struct_Payload_Field_UnknownSizeBuilder const&) = default;
    Struct_Payload_Field_UnknownSizeBuilder(Struct_Payload_Field_UnknownSizeBuilder&&) = default;
    Struct_Payload_Field_UnknownSizeBuilder& operator=(Struct_Payload_Field_UnknownSizeBuilder const&) = default;
    Struct_Payload_Field_UnknownSizeBuilder& operator=(Struct_Payload_Field_UnknownSizeBuilder&&) = default;

    bool Encode(std::vector<uint8_t>& output) const {
        auto original_size = output.size();
        output.reserve(original_size + EncodedSize());
        auto result = EncodeFields(output);
        if (!result) {
            output.resize(original_size);
        }
        return result;
    }

    size_t EncodedSize() const {
        return s_.EncodedSize();
    }

    std::optional<std::vector<uint8_t>> EncodeToBytes() const {
        std::vector<uint8_t> out;
        return Encode(out)
            ? std::optional<std::vector<uint8_t>>(std::move(out))
            : std::nullopt;
    }

    std::string ToString() const { return ""; }

    Struct_Payload_Field_UnknownSize_ s_;

private:
    bool EncodeFields(std::vector<uint8_t>& output) const {
        if (!s_.Encode(output)) {
            return false;
        }
        return true;
    }
};
}  // be_backend

#if defined(__has_include)
#  if __has_include(<version>)
#    include <version>
#  endif
#endif

#if defined(__cpp_lib_format) && (__cpp_lib_format >= 201907L) && __has_include(<format>)
#  include <format>

template <>
struct std::formatter<::be_backend::Enum7> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum7& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum7ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum16> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum16& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum16ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Incomplete_Truncated_Closed_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Incomplete_Truncated_Closed_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Incomplete_Truncated_Closed_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Incomplete_Truncated_Open_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Incomplete_Truncated_Open_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Incomplete_Truncated_Open_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Incomplete_Truncated_Closed_WithRange_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Incomplete_Truncated_Closed_WithRange_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Incomplete_Truncated_Closed_WithRange_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Incomplete_Truncated_Open_WithRange_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Incomplete_Truncated_Open_WithRange_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Incomplete_Truncated_Open_WithRange_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Complete_Truncated_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Complete_Truncated_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Complete_Truncated_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Complete_Truncated_WithRange_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Complete_Truncated_WithRange_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Complete_Truncated_WithRange_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_Complete_WithRange_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_Complete_WithRange_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_Complete_WithRange_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::OpenEnum16> : std::formatter<std::string_view> {
    auto format(const ::be_backend::OpenEnum16& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::OpenEnum16ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum24> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum24& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum24ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_RangeFirst_NoTags_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_RangeFirst_NoTags_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_RangeFirst_NoTags_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_RangeFirst_WithTags_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_RangeFirst_WithTags_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_RangeFirst_WithTags_ToString(v), ctx);
    }
};
template <>
struct std::formatter<::be_backend::Enum_DefaultOnly_> : std::formatter<std::string_view> {
    auto format(const ::be_backend::Enum_DefaultOnly_& v, auto& ctx) const {
        return std::formatter<std::string_view>::format(::be_backend::Enum_DefaultOnly_ToString(v), ctx);
    }
};

#endif
