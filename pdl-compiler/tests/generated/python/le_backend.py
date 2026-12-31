# File generated from tests/canonical/le_test_file.pdl, with the command:
#  pdlc ...
# /!\ Do not edit by hand.

from tests.custom_types import SizedCustomField, UnsizedCustomField, Checksum
from dataclasses import dataclass, field, fields
from typing import Optional, List, Tuple, Union
import enum
import inspect


class DecodeError(Exception):
    pass


class EnumValueError(DecodeError):
    def __init__(self, packet_name: str, field_name: str, enum_name: str, value: int):
        self.packet_name = packet_name
        self.field_name = field_name
        self.enum_name = enum_name
        self.value = value
        super().__init__(f"invalid {packet_name}.{field_name} value: {value} is not a valid {enum_name} value")


class FixedValueError(DecodeError):
    def __init__(self, packet_name: str, expected_value: int, actual_value: int):
        self.packet_name = packet_name
        self.expected_value = expected_value
        self.actual_value = actual_value
        super().__init__(f"invalid {packet_name} fixed value: expected {expected_value}, got {actual_value}")


class ConstraintValueError(DecodeError):
    def __init__(self, packet_name: str, field_name: int, expected_value: int, actual_value: int):
        self.packet_name = packet_name
        self.field_name = field_name
        self.expected_value = expected_value
        self.actual_value = actual_value
        super().__init__(f"invalid {packet_name}.{field_name} value: expected {expected_value}, got {actual_value}")


class LengthError(DecodeError):
    def __init__(self, packet_name: str, expected_size: int, actual_size: int):
        self.packet_name = packet_name
        self.expected_size = expected_size
        self.actual_size = actual_size
        super().__init__(f"invalid {packet_name} input size: expected {expected_size}, got {actual_size}")


class ArraySizeError(DecodeError):
    def __init__(self, packet_name: str, field_name: int, array_size: int, element_size: int):
        self.packet_name = packet_name
        self.field_name = field_name
        self.array_size = array_size
        self.element_size = element_size
        super().__init__(f"invalid {packet_name}.{field_name} size: {array_size} is not a multiple of the element size {element_size}")


class TrailingBytesError(DecodeError):
    def __init__(self, packet_name: str, trailing_size: int):
        self.packet_name = packet_name
        self.trailing_size = trailing_size
        super().__init__(f"unexpected {packet_name} parsing remainder of size {trailing_size}")


@dataclass
class Packet:
    payload: Optional[bytes] = field(repr=False, default_factory=bytes, compare=False)

    @classmethod
    def parse_all(cls, span: bytes) -> 'Packet':
        packet, remain = getattr(cls, 'parse')(span)
        if len(remain) > 0:
            raise TrailingBytesError(cls.__name__, len(remain))
        return packet

    @property
    def size(self) -> int:
        return 0

    def show(self, prefix: str = '') -> None:
        print(f'{self.__class__.__name__}')

        def print_val(p: str, pp: str, name: str, align: int, typ: object, val: object) -> None:
            if name == 'payload':
                pass

            # Scalar fields.
            elif typ is int:
                print(f'{p}{name:{align}} = {val} (0x{val:x})')

            # Byte fields.
            elif typ is bytes:
                print(f'{p}{name:{align}} = [', end='')
                line = ''
                n_pp = ''
                for (idx, b) in enumerate(val):
                    if idx > 0 and idx % 8 == 0:
                        print(f'{n_pp}{line}')
                        line = ''
                        n_pp = pp + (' ' * (align + 4))
                    line += f' {b:02x}'
                print(f'{n_pp}{line} ]')

            # Enum fields.
            elif inspect.isclass(typ) and issubclass(typ, enum.IntEnum):
                print(f'{p}{name:{align}} = {typ.__name__}::{val.name} (0x{val:x})')

            # Struct fields.
            elif inspect.isclass(typ) and issubclass(typ, globals().get('Packet')):
                print(f'{p}{name:{align}} = ', end='')
                val.show(prefix=pp)

            # Array fields.
            elif getattr(typ, '__origin__', None) is list:
                print(f'{p}{name:{align}}')
                last = len(val) - 1
                align = 5
                for (idx, elt) in enumerate(val):
                    n_p  = pp + ('├── ' if idx != last else '└── ')
                    n_pp = pp + ('│   ' if idx != last else '    ')
                    print_val(n_p, n_pp, f'[{idx}]', align, typ.__args__[0], val[idx])

            # Custom fields.
            elif inspect.isclass(typ):
                print(f'{p}{name:{align}} = {repr(val)}')

            else:
                print(f'{p}{name:{align}} = ##{typ}##')

        last = len(fields(self)) - 1
        align = max((len(f.name) for f in fields(self) if f.name != 'payload'), default=0)

        for (idx, f) in enumerate(fields(self)):
            p  = prefix + ('├── ' if idx != last else '└── ')
            pp = prefix + ('│   ' if idx != last else '    ')
            val = getattr(self, f.name)

            print_val(p, pp, f.name, align, f.type, val)

if (not callable(getattr(SizedCustomField, 'parse', None)) or
    not callable(getattr(SizedCustomField, 'parse_all', None))):
    raise Exception('The custom field type SizedCustomField does not implement the parse method')

if (not callable(getattr(UnsizedCustomField, 'parse', None)) or
    not callable(getattr(UnsizedCustomField, 'parse_all', None))):
    raise Exception('The custom field type UnsizedCustomField does not implement the parse method')

if not callable(Checksum):
    raise Exception('Checksum is not callable')

class Enum7(enum.IntEnum):
    A = 0x1
    B = 0x2

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum7']:
        try:
            return Enum7(v)
        except ValueError:
            raise EnumValueError("", "", "Enum7", v)

class Enum16(enum.IntEnum):
    A = 0xaabb
    B = 0xccdd

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum16']:
        try:
            return Enum16(v)
        except ValueError:
            raise EnumValueError("", "", "Enum16", v)

@dataclass
class SizedStruct(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['SizedStruct', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("SizedStruct", 1, len(span))
        fields['a'] = span[0]
        span = span[1:]
        return SizedStruct(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value SizedStruct::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class UnsizedStruct(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['UnsizedStruct', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("UnsizedStruct", 1, len(span))
        array_size = (span[0] >> 0) & 0x3
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("UnsizedStruct", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return UnsizedStruct(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0x3:
            raise ValueError("Invalid size value UnsizedStruct::array: {array_size} > 0x3")
        _span.append((array_size << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class UnknownSizeStruct(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['UnknownSizeStruct', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(len(span)):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return UnknownSizeStruct(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array)

@dataclass
class ScalarParent(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['ScalarParent', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("ScalarParent", 2, len(span))
        fields['a'] = span[0]
        _payload__size = span[1]
        span = span[2:]
        if len(span) < _payload__size:
            raise LengthError("ScalarParent", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        try:
            child, remainder = AliasedChild_A.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("AliasedChild_A", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = AliasedChild_B.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("AliasedChild_B", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = ScalarChild_A.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ScalarChild_A", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = ScalarChild_B.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ScalarChild_B", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = ScalarChild_C.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ScalarChild_C", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = ScalarChild_D.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ScalarChild_D", len(remainder))
            return child, span
        except Exception:
            pass
        return ScalarParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value ScalarParent::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value ScalarParent::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class EnumParent(Packet):
    a: Enum16 = field(kw_only=True, default=Enum16.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['EnumParent', bytes]:
        fields = {'payload': None}
        if len(span) < 3:
            raise LengthError("EnumParent", 3, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = Enum16.from_int(value_)
        _payload__size = span[2]
        span = span[3:]
        if len(span) < _payload__size:
            raise LengthError("EnumParent", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        try:
            child, remainder = EnumChild_A.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("EnumChild_A", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = EnumChild_B.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("EnumChild_B", len(remainder))
            return child, span
        except Exception:
            pass
        return EnumParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value EnumParent::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 3

@dataclass
class EmptyParent(ScalarParent):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['EmptyParent', bytes]:
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = AliasedChild_A.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("AliasedChild_A", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = AliasedChild_B.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("AliasedChild_B", len(remainder))
            return child, span
        except Exception:
            pass
        return EmptyParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(payload or self.payload or [])
        return ScalarParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return len(self.payload)

@dataclass
class Packet_Scalar_Field(Packet):
    a: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Scalar_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Scalar_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = (value_ >> 0) & 0x7f
        fields['c'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Packet_Scalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0x7f:
            raise ValueError("Invalid scalar value Packet_Scalar_Field::a: {self.a} > 0x7f")
        if self.c > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field::c: {self.c} > 0x1ffffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Enum_Field(Packet):
    a: Enum7 = field(kw_only=True, default=Enum7.A)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Enum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Enum_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = Enum7.from_int((value_ >> 0) & 0x7f)
        fields['c'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Packet_Enum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Enum_Field::c: {self.c} > 0x1ffffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Reserved_Field(Packet):
    a: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Reserved_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Reserved_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = (value_ >> 0) & 0x7f
        fields['c'] = (value_ >> 9) & 0x7fffffffffffff
        span = span[8:]
        return Packet_Reserved_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0x7f:
            raise ValueError("Invalid scalar value Packet_Reserved_Field::a: {self.a} > 0x7f")
        if self.c > 0x7fffffffffffff:
            raise ValueError("Invalid scalar value Packet_Reserved_Field::c: {self.c} > 0x7fffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 9)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Size_Field(Packet):
    a: int = field(kw_only=True, default=0)
    b: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Size_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Size_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        b_size = (value_ >> 0) & 0x7
        fields['a'] = (value_ >> 3) & 0x1fffffffffffffff
        span = span[8:]
        if len(span) < b_size:
            raise LengthError("Packet_Size_Field", b_size, len(span))
        b = []
        for n in range(b_size):
            b.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['b'] = b
        span = span[b_size:]
        return Packet_Size_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        b_size = len(self.b)
        if b_size > 0x7:
            raise ValueError("Invalid size value Packet_Size_Field::b: {b_size} > 0x7")
        if self.a > 0x1fffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Size_Field::a: {self.a} > 0x1fffffffffffffff")
        _value = (
            (b_size << 0) |
            (self.a << 3)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        _span.extend(self.b)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.b) + 8

@dataclass
class Packet_Count_Field(Packet):
    a: int = field(kw_only=True, default=0)
    b: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Count_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Count_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        b_count = (value_ >> 0) & 0x7
        fields['a'] = (value_ >> 3) & 0x1fffffffffffffff
        span = span[8:]
        if len(span) < b_count:
            raise LengthError("Packet_Count_Field", b_count, len(span))
        b = []
        for n in range(b_count):
            b.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['b'] = b
        span = span[b_count:]
        return Packet_Count_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.b) > 0x7:
            raise ValueError("Invalid count value Packet_Count_Field::b: {len(self.b)} > 0x7")
        if self.a > 0x1fffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Count_Field::a: {self.a} > 0x1fffffffffffffff")
        _value = (
            (len(self.b) << 0) |
            (self.a << 3)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        _span.extend(self.b)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.b) + 8

@dataclass
class Packet_FixedScalar_Field(Packet):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_FixedScalar_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_FixedScalar_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        if (value_ >> 0) & 0x7f != 0x7:
            raise FixedValueError("Packet_FixedScalar_Field", (value_ >> 0) & 0x7f, 7)
        fields['b'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Packet_FixedScalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Packet_FixedScalar_Field::b: {self.b} > 0x1ffffffffffffff")
        _value = (
            (0x7 << 0) |
            (self.b << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_FixedEnum_Field(Packet):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_FixedEnum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_FixedEnum_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        if (value_ >> 0) & 0x7f != Enum7.A:
            raise FixedValueError("Packet_FixedEnum_Field", (value_ >> 0) & 0x7f, int(Enum7.A))
        fields['b'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Packet_FixedEnum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Packet_FixedEnum_Field::b: {self.b} > 0x1ffffffffffffff")
        _value = (
            (Enum7.A << 0) |
            (self.b << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Enum_Field_Packed(Packet):
    a: Enum7 = field(kw_only=True, default=Enum7.A)
    b: Enum7 = field(kw_only=True, default=Enum7.A)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Enum_Field_Packed', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_Enum_Field_Packed", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = Enum7.from_int((value_ >> 0) & 0x7f)
        fields['b'] = Enum7.from_int((value_ >> 7) & 0x7f)
        fields['c'] = (value_ >> 14) & 0x3
        span = span[2:]
        return Packet_Enum_Field_Packed(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0x3:
            raise ValueError("Invalid scalar value Packet_Enum_Field_Packed::c: {self.c} > 0x3")
        _value = (
            (self.a << 0) |
            (self.b << 7) |
            (self.c << 14)
        )
        _span.extend(int.to_bytes(_value, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Packet_Payload_Field_VariableSize(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Payload_Field_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Payload_Field_VariableSize", 1, len(span))
        _payload__size = (span[0] >> 0) & 0x7
        span = span[1:]
        if len(span) < _payload__size:
            raise LengthError("Packet_Payload_Field_VariableSize", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        return Packet_Payload_Field_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0x7:
            raise ValueError("Invalid size value Packet_Payload_Field_VariableSize::_payload_: {_payload_size} > 0x7")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class Packet_Payload_Field_SizeModifier(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Payload_Field_SizeModifier', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Payload_Field_SizeModifier", 1, len(span))
        _payload__size = (span[0] >> 0) & 0x7
        span = span[1:]
        _payload__size -= +2
        if len(span) < _payload__size:
            raise LengthError("Packet_Payload_Field_SizeModifier", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        return Packet_Payload_Field_SizeModifier(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or []) + +2
        if _payload_size > 0x7:
            raise ValueError("Invalid size value Packet_Payload_Field_SizeModifier::_payload_: {_payload_size} > 0x7")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class Packet_Payload_Field_UnknownSize(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Payload_Field_UnknownSize', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_Payload_Field_UnknownSize", 2, len(span))
        payload = span[:-2]
        span = span[-2:]
        fields['payload'] = payload
        if len(span) < 2:
            raise LengthError("Packet_Payload_Field_UnknownSize", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        return Packet_Payload_Field_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(payload or self.payload or [])
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Payload_Field_UnknownSize::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class Packet_Payload_Field_UnknownSize_Terminal(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Payload_Field_UnknownSize_Terminal', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_Payload_Field_UnknownSize_Terminal", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        return Packet_Payload_Field_UnknownSize_Terminal(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Payload_Field_UnknownSize_Terminal::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class Packet_Body_Field_VariableSize(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Body_Field_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Body_Field_VariableSize", 1, len(span))
        _payload__size = (span[0] >> 0) & 0x7
        span = span[1:]
        if len(span) < _payload__size:
            raise LengthError("Packet_Body_Field_VariableSize", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        return Packet_Body_Field_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0x7:
            raise ValueError("Invalid size value Packet_Body_Field_VariableSize::_payload_: {_payload_size} > 0x7")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class Packet_Body_Field_UnknownSize(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Body_Field_UnknownSize', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_Body_Field_UnknownSize", 2, len(span))
        payload = span[:-2]
        span = span[-2:]
        fields['payload'] = payload
        if len(span) < 2:
            raise LengthError("Packet_Body_Field_UnknownSize", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        return Packet_Body_Field_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(payload or self.payload or [])
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Body_Field_UnknownSize::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class Packet_Body_Field_UnknownSize_Terminal(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Body_Field_UnknownSize_Terminal', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_Body_Field_UnknownSize_Terminal", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        return Packet_Body_Field_UnknownSize_Terminal(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Body_Field_UnknownSize_Terminal::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class Packet_ScalarGroup_Field(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_ScalarGroup_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_ScalarGroup_Field", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        if value_ != 0x2a:
            raise FixedValueError("Packet_ScalarGroup_Field", value_, 42)
        span = span[2:]
        return Packet_ScalarGroup_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((0x2a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Packet_EnumGroup_Field(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_EnumGroup_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Packet_EnumGroup_Field", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        if value_ != Enum16.A:
            raise FixedValueError("Packet_EnumGroup_Field", value_, int(Enum16.A))
        span = span[2:]
        return Packet_EnumGroup_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((Enum16.A << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Packet_Checksum_Field_FromStart(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)
    crc: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Checksum_Field_FromStart', bytes]:
        fields = {'payload': None}
        if len(span) < 5:
            raise LengthError("Packet_Checksum_Field_FromStart", 5, len(span))
        if len(span) < 5:
            raise LengthError("Packet_Checksum_Field_FromStart", 5, len(span))
        crc = span[4]
        fields['crc'] = crc
        computed_crc = Checksum(span[:4])
        if computed_crc != crc:
            raise Exception(f'Invalid checksum computation: {computed_crc} != {crc}')
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        value_ = int.from_bytes(span[2:4], byteorder='little')
        fields['b'] = value_
        span = span[5:]
        return Packet_Checksum_Field_FromStart(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _checksum_start = len(_span)
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Checksum_Field_FromStart::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Packet_Checksum_Field_FromStart::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        _checksum = Checksum(_span[_checksum_start:])
        _span.append(_checksum)
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Packet_Checksum_Field_FromEnd(Packet):
    crc: int = field(kw_only=True, default=0)
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Checksum_Field_FromEnd', bytes]:
        fields = {'payload': None}
        if len(span) < 0:
            raise LengthError("Packet_Checksum_Field_FromEnd", 0, len(span))
        if len(span) < 5:
            raise LengthError("Packet_Checksum_Field_FromEnd", 5, len(span))
        crc = span[-5]
        fields['crc'] = crc
        computed_crc = Checksum(span[:-5])
        if computed_crc != crc:
            raise Exception(f'Invalid checksum computation: {computed_crc} != {crc}')
        if len(span) < 5:
            raise LengthError("Packet_Checksum_Field_FromEnd", 5, len(span))
        payload = span[:-5]
        span = span[-5:]
        fields['payload'] = payload
        if len(span) < 5:
            raise LengthError("Packet_Checksum_Field_FromEnd", 5, len(span))
        value_ = int.from_bytes(span[1:3], byteorder='little')
        fields['a'] = value_
        value_ = int.from_bytes(span[3:5], byteorder='little')
        fields['b'] = value_
        span = span[5:]
        return Packet_Checksum_Field_FromEnd(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _checksum_start = len(_span)
        _span.extend(payload or self.payload or [])
        _checksum = Checksum(_span[_checksum_start:])
        _span.append(_checksum)
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Packet_Checksum_Field_FromEnd::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Packet_Checksum_Field_FromEnd::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 5

@dataclass
class Packet_Struct_Field(Packet):
    a: SizedStruct = field(kw_only=True, default_factory=SizedStruct)
    b: UnsizedStruct = field(kw_only=True, default_factory=UnsizedStruct)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Struct_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Struct_Field", 1, len(span))
        fields['a'] = SizedStruct.parse_all(span[0:1])
        span = span[1:]
        b, span = UnsizedStruct.parse(span)
        fields['b'] = b
        return Packet_Struct_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        _span.extend(self.b.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.b.size + 1

@dataclass
class Packet_Custom_Field_ConstantSize(Packet):
    a: SizedCustomField = field(kw_only=True, default_factory=SizedCustomField)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Custom_Field_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Custom_Field_ConstantSize", 1, len(span))
        fields['a'] = SizedCustomField.parse_all(span[0:1])
        span = span[1:]
        return Packet_Custom_Field_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class Packet_Custom_Field_VariableSize(Packet):
    a: UnsizedCustomField = field(kw_only=True, default_factory=UnsizedCustomField)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Custom_Field_VariableSize', bytes]:
        fields = {'payload': None}
        a, span = UnsizedCustomField.parse(span)
        fields['a'] = a
        return Packet_Custom_Field_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.a.size

@dataclass
class Packet_Array_Field_ByteElement_ConstantSize(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Packet_Array_Field_ByteElement_ConstantSize", 4, len(span))
        array = []
        for n in range(4):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[4:]
        return Packet_Array_Field_ByteElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Packet_Array_Field_ByteElement_VariableSize(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_ByteElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_ByteElement_VariableSize::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class Packet_Array_Field_ByteElement_VariableCount(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_VariableCount", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_count:
            raise LengthError("Packet_Array_Field_ByteElement_VariableCount", array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_count:]
        return Packet_Array_Field_ByteElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Packet_Array_Field_ByteElement_VariableCount::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class Packet_Array_Field_ByteElement_UnknownSize(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_UnknownSize', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(len(span)):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return Packet_Array_Field_ByteElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array)

@dataclass
class Packet_Array_Field_ScalarElement_ConstantSize(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ScalarElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Array_Field_ScalarElement_ConstantSize", 8, len(span))
        array = []
        for n in range(4):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[8:]
        return Packet_Array_Field_ScalarElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Array_Field_ScalarElement_VariableSize(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ScalarElement_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ScalarElement_VariableSize", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_ScalarElement_VariableSize", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Packet_Array_Field_ScalarElement_VariableSize", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_ScalarElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_ScalarElement_VariableSize::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Packet_Array_Field_ScalarElement_VariableCount(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ScalarElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ScalarElement_VariableCount", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Packet_Array_Field_ScalarElement_VariableCount", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_count * 2:]
        return Packet_Array_Field_ScalarElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Packet_Array_Field_ScalarElement_VariableCount::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Packet_Array_Field_ScalarElement_UnknownSize(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ScalarElement_UnknownSize', bytes]:
        fields = {'payload': None}
        if len(span) % 2 != 0:
            raise ArraySizeError("Packet_Array_Field_ScalarElement_UnknownSize", "array", len(span), 2)
        array_count = int(len(span) / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return Packet_Array_Field_ScalarElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2

@dataclass
class Packet_Array_Field_EnumElement_ConstantSize(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_EnumElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Array_Field_EnumElement_ConstantSize", 8, len(span))
        array = []
        for n in range(4):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[8:]
        return Packet_Array_Field_EnumElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Array_Field_EnumElement_VariableSize(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_EnumElement_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_EnumElement_VariableSize", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_EnumElement_VariableSize", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Packet_Array_Field_EnumElement_VariableSize", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_EnumElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_EnumElement_VariableSize::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Packet_Array_Field_EnumElement_VariableCount(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_EnumElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_EnumElement_VariableCount", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Packet_Array_Field_EnumElement_VariableCount", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_count * 2:]
        return Packet_Array_Field_EnumElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Packet_Array_Field_EnumElement_VariableCount::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Packet_Array_Field_EnumElement_UnknownSize(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_EnumElement_UnknownSize', bytes]:
        fields = {'payload': None}
        if len(span) % 2 != 0:
            raise ArraySizeError("Packet_Array_Field_EnumElement_UnknownSize", "array", len(span), 2)
        array_count = int(len(span) / 2)
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = bytes()
        return Packet_Array_Field_EnumElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2

@dataclass
class Packet_Array_Field_SizedElement_ConstantSize(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_SizedElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Packet_Array_Field_SizedElement_ConstantSize", 4, len(span))
        array = []
        for n in range(4):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[4:]
        return Packet_Array_Field_SizedElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Packet_Array_Field_SizedElement_VariableSize(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_SizedElement_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_SizedElement_VariableSize", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_SizedElement_VariableSize", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_SizedElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_SizedElement_VariableSize::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_SizedElement_VariableCount(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_SizedElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_SizedElement_VariableCount", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_count:
            raise LengthError("Packet_Array_Field_SizedElement_VariableCount", array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[array_count:]
        return Packet_Array_Field_SizedElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Packet_Array_Field_SizedElement_VariableCount::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_SizedElement_UnknownSize(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_SizedElement_UnknownSize', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(len(span)):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = bytes()
        return Packet_Array_Field_SizedElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Packet_Array_Field_UnsizedElement_ConstantSize(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_ConstantSize', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(4):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Packet_Array_Field_UnsizedElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Packet_Array_Field_UnsizedElement_VariableSize(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_VariableSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_UnsizedElement_VariableSize", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_UnsizedElement_VariableSize", array_size, len(span))
        array_span = span[:array_size]
        array = []
        while len(array_span) > 0:
            _elt, array_span = UnsizedStruct.parse(array_span)
            array.append(_elt)
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_UnsizedElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = sum(elt.size for elt in self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_UnsizedElement_VariableSize::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_UnsizedElement_VariableCount(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_UnsizedElement_VariableCount", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        array = []
        for n in range(array_count):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Packet_Array_Field_UnsizedElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Packet_Array_Field_UnsizedElement_VariableCount::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_UnsizedElement_UnknownSize(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_UnknownSize', bytes]:
        fields = {'payload': None}
        array = []
        while len(span) > 0:
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Packet_Array_Field_UnsizedElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Packet_Array_Field_UnsizedElement_SizeModifier(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_SizeModifier', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_UnsizedElement_SizeModifier", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if array_size < +2:
            raise LengthError("Packet_Array_Field_UnsizedElement_SizeModifier", +2, array_size)
        array_size = array_size - +2
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_UnsizedElement_SizeModifier", array_size, len(span))
        array_span = span[:array_size]
        array = []
        while len(array_span) > 0:
            _elt, array_span = UnsizedStruct.parse(array_span)
            array.append(_elt)
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_UnsizedElement_SizeModifier(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = +2 + sum(elt.size for elt in self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_UnsizedElement_SizeModifier::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_SizedElement_VariableSize_Padded(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_SizedElement_VariableSize_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_SizedElement_VariableSize_Padded", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 16:
            raise LengthError("Packet_Array_Field_SizedElement_VariableSize_Padded", 16, len(span))
        remaining_span = span[16:]
        span = span[:16]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_SizedElement_VariableSize_Padded", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Packet_Array_Field_SizedElement_VariableSize_Padded", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        span = remaining_span
        return Packet_Array_Field_SizedElement_VariableSize_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Packet_Array_Field_SizedElement_VariableSize_Padded::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        _array_start = len(_span)
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        _span.extend([0] * (16 - len(_span) + _array_start))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Packet_Array_Field_UnsizedElement_VariableCount_Padded(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_UnsizedElement_VariableCount_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_UnsizedElement_VariableCount_Padded", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 16:
            raise LengthError("Packet_Array_Field_UnsizedElement_VariableCount_Padded", 16, len(span))
        remaining_span = span[16:]
        span = span[:16]
        array = []
        for n in range(array_count):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        span = remaining_span
        return Packet_Array_Field_UnsizedElement_VariableCount_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Packet_Array_Field_UnsizedElement_VariableCount_Padded::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        _array_start = len(_span)
        for elt in self.array:
            _span.extend(elt.serialize())
        _span.extend([0] * (16 - len(_span) + _array_start))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Packet_Optional_Scalar_Field(Packet):
    a: Optional[int] = field(kw_only=True, default=None)
    b: Optional[int] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Optional_Scalar_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Optional_Scalar_Field", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            if len(span) < 3:
                raise LengthError("Packet_Optional_Scalar_Field", 3, len(span))
            fields['a'] = int.from_bytes(span[:3], byteorder='little')
            span = span[3:]
        if c1 == 1:
            if len(span) < 4:
                raise LengthError("Packet_Optional_Scalar_Field", 4, len(span))
            fields['b'] = int.from_bytes(span[:4], byteorder='little')
            span = span[4:]
        return Packet_Optional_Scalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=3, byteorder='little'))
        if self.b is not None:
            _span.extend(int.to_bytes(self.b, length=4, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 3) +
            (0 if self.b is None else 4)
        )

@dataclass
class Packet_Optional_Enum_Field(Packet):
    a: Optional[Enum16] = field(kw_only=True, default=None)
    b: Optional[Enum16] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Optional_Enum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Optional_Enum_Field", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            if len(span) < 2:
                raise LengthError("Packet_Optional_Enum_Field", 2, len(span))
            fields['a'] = Enum16.from_int(int.from_bytes(span[:2], byteorder='little'))
            span = span[2:]
        if c1 == 1:
            if len(span) < 2:
                raise LengthError("Packet_Optional_Enum_Field", 2, len(span))
            fields['b'] = Enum16.from_int(int.from_bytes(span[:2], byteorder='little'))
            span = span[2:]
        return Packet_Optional_Enum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=2, byteorder='little'))
        if self.b is not None:
            _span.extend(int.to_bytes(self.b, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 2) +
            (0 if self.b is None else 2)
        )

@dataclass
class Packet_Optional_Struct_Field(Packet):
    a: Optional[SizedStruct] = field(kw_only=True, default=None)
    b: Optional[UnsizedStruct] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Optional_Struct_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Optional_Struct_Field", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            a, span = SizedStruct.parse(span)
            fields['a'] = a
        if c1 == 1:
            b, span = UnsizedStruct.parse(span)
            fields['b'] = b
        return Packet_Optional_Struct_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(self.a.serialize())
        if self.b is not None:
            _span.extend(self.b.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else self.a.size) +
            (0 if self.b is None else self.b.size)
        )

@dataclass
class ScalarChild_A(ScalarParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 0

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ScalarChild_A', bytes]:
        if fields['a'] != 0:
            raise ConstraintValueError("ScalarChild_A", "a", 0, fields['a'])
        if len(span) < 1:
            raise LengthError("ScalarChild_A", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return ScalarChild_A(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value ScalarChild_A::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return ScalarParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class ScalarChild_B(ScalarParent):
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 1

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ScalarChild_B', bytes]:
        if fields['a'] != 1:
            raise ConstraintValueError("ScalarChild_B", "a", 1, fields['a'])
        if len(span) < 2:
            raise LengthError("ScalarChild_B", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['c'] = value_
        span = span[2:]
        return ScalarChild_B(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0xffff:
            raise ValueError("Invalid scalar value ScalarChild_B::c: {self.c} > 0xffff")
        _span.extend(int.to_bytes((self.c << 0), length=2, byteorder='little'))
        return ScalarParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class EnumChild_A(EnumParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = Enum16.A

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['EnumChild_A', bytes]:
        if fields['a'] != Enum16.A:
            raise ConstraintValueError("EnumChild_A", "a", int(Enum16.A), int(fields['a']))
        if len(span) < 1:
            raise LengthError("EnumChild_A", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return EnumChild_A(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value EnumChild_A::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return EnumParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class EnumChild_B(EnumParent):
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = Enum16.B

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['EnumChild_B', bytes]:
        if fields['a'] != Enum16.B:
            raise ConstraintValueError("EnumChild_B", "a", int(Enum16.B), int(fields['a']))
        if len(span) < 2:
            raise LengthError("EnumChild_B", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['c'] = value_
        span = span[2:]
        return EnumChild_B(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0xffff:
            raise ValueError("Invalid scalar value EnumChild_B::c: {self.c} > 0xffff")
        _span.extend(int.to_bytes((self.c << 0), length=2, byteorder='little'))
        return EnumParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class AliasedChild_A(EmptyParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 2

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['AliasedChild_A', bytes]:
        if fields['a'] != 2:
            raise ConstraintValueError("AliasedChild_A", "a", 2, fields['a'])
        if len(span) < 1:
            raise LengthError("AliasedChild_A", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return AliasedChild_A(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value AliasedChild_A::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return EmptyParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class AliasedChild_B(EmptyParent):
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 3

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['AliasedChild_B', bytes]:
        if fields['a'] != 3:
            raise ConstraintValueError("AliasedChild_B", "a", 3, fields['a'])
        if len(span) < 2:
            raise LengthError("AliasedChild_B", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['c'] = value_
        span = span[2:]
        return AliasedChild_B(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0xffff:
            raise ValueError("Invalid scalar value AliasedChild_B::c: {self.c} > 0xffff")
        _span.extend(int.to_bytes((self.c << 0), length=2, byteorder='little'))
        return EmptyParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class ScalarChild_C(ScalarParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 4

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ScalarChild_C', bytes]:
        if fields['a'] != 4:
            raise ConstraintValueError("ScalarChild_C", "a", 4, fields['a'])
        if len(span) < 1:
            raise LengthError("ScalarChild_C", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = ScalarGrandChild_C.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ScalarGrandChild_C", len(remainder))
            return child, span
        except Exception:
            pass
        return ScalarChild_C(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value ScalarChild_C::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        _span.extend(payload or self.payload or [])
        return ScalarParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class ScalarGrandChild_C(ScalarChild_C):
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 4
        self.b = 1

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ScalarGrandChild_C', bytes]:
        if fields['b'] != 1:
            raise ConstraintValueError("ScalarGrandChild_C", "b", 1, fields['b'])
        if fields['a'] != 4:
            raise ConstraintValueError("ScalarGrandChild_C", "a", 4, fields['a'])
        if len(span) < 2:
            raise LengthError("ScalarGrandChild_C", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['c'] = value_
        span = span[2:]
        return ScalarGrandChild_C(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0xffff:
            raise ValueError("Invalid scalar value ScalarGrandChild_C::c: {self.c} > 0xffff")
        _span.extend(int.to_bytes((self.c << 0), length=2, byteorder='little'))
        return ScalarChild_C.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class ScalarChild_D(ScalarParent):


    def __post_init__(self) -> None:
        self.a = 5

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ScalarChild_D', bytes]:
        if fields['a'] != 5:
            raise ConstraintValueError("ScalarChild_D", "a", 5, fields['a'])
        if len(span) < 1:
            raise LengthError("ScalarChild_D", 1, len(span))
        _payload__size = span[0]
        span = span[1:]
        if len(span) < _payload__size:
            raise LengthError("ScalarChild_D", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        return ScalarChild_D(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value ScalarChild_D::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return ScalarParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class ConstrainedParent(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['ConstrainedParent', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("ConstrainedParent", 1, len(span))
        fields['a'] = span[0]
        span = span[1:]
        return ConstrainedParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value ConstrainedParent::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class ConstrainedChild_A(ConstrainedParent):


    def __post_init__(self) -> None:
        self.a = 1

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ConstrainedChild_A', bytes]:
        if fields['a'] != 1:
            raise ConstraintValueError("ConstrainedChild_A", "a", 1, fields['a'])
        return ConstrainedChild_A(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        return ConstrainedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 0

@dataclass
class ConstrainedChild_B(ConstrainedParent):


    def __post_init__(self) -> None:
        self.a = 2

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ConstrainedChild_B', bytes]:
        if fields['a'] != 2:
            raise ConstraintValueError("ConstrainedChild_B", "a", 2, fields['a'])
        return ConstrainedChild_B(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        return ConstrainedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 0

@dataclass
class Struct_Scalar_Field(Packet):
    a: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Scalar_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Scalar_Field", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = (value_ >> 0) & 0x7f
        fields['c'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Struct_Scalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0x7f:
            raise ValueError("Invalid scalar value Struct_Scalar_Field::a: {self.a} > 0x7f")
        if self.c > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Struct_Scalar_Field::c: {self.c} > 0x1ffffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Enum_Field_(Packet):
    a: Enum7 = field(kw_only=True, default=Enum7.A)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Enum_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Enum_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = Enum7.from_int((value_ >> 0) & 0x7f)
        fields['c'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Struct_Enum_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Struct_Enum_Field_::c: {self.c} > 0x1ffffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Enum_Field(Packet):
    s: Struct_Enum_Field_ = field(kw_only=True, default_factory=Struct_Enum_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Enum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Enum_Field", 8, len(span))
        fields['s'] = Struct_Enum_Field_.parse_all(span[0:8])
        span = span[8:]
        return Struct_Enum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Reserved_Field_(Packet):
    a: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Reserved_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Reserved_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        fields['a'] = (value_ >> 0) & 0x7f
        fields['c'] = (value_ >> 9) & 0x7fffffffffffff
        span = span[8:]
        return Struct_Reserved_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0x7f:
            raise ValueError("Invalid scalar value Struct_Reserved_Field_::a: {self.a} > 0x7f")
        if self.c > 0x7fffffffffffff:
            raise ValueError("Invalid scalar value Struct_Reserved_Field_::c: {self.c} > 0x7fffffffffffff")
        _value = (
            (self.a << 0) |
            (self.c << 9)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Reserved_Field(Packet):
    s: Struct_Reserved_Field_ = field(kw_only=True, default_factory=Struct_Reserved_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Reserved_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Reserved_Field", 8, len(span))
        fields['s'] = Struct_Reserved_Field_.parse_all(span[0:8])
        span = span[8:]
        return Struct_Reserved_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Size_Field_(Packet):
    a: int = field(kw_only=True, default=0)
    b: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Size_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Size_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        b_size = (value_ >> 0) & 0x7
        fields['a'] = (value_ >> 3) & 0x1fffffffffffffff
        span = span[8:]
        if len(span) < b_size:
            raise LengthError("Struct_Size_Field_", b_size, len(span))
        b = []
        for n in range(b_size):
            b.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['b'] = b
        span = span[b_size:]
        return Struct_Size_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        b_size = len(self.b)
        if b_size > 0x7:
            raise ValueError("Invalid size value Struct_Size_Field_::b: {b_size} > 0x7")
        if self.a > 0x1fffffffffffffff:
            raise ValueError("Invalid scalar value Struct_Size_Field_::a: {self.a} > 0x1fffffffffffffff")
        _value = (
            (b_size << 0) |
            (self.a << 3)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        _span.extend(self.b)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.b) + 8

@dataclass
class Struct_Size_Field(Packet):
    s: Struct_Size_Field_ = field(kw_only=True, default_factory=Struct_Size_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Size_Field', bytes]:
        fields = {'payload': None}
        s, span = Struct_Size_Field_.parse(span)
        fields['s'] = s
        return Struct_Size_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Count_Field_(Packet):
    a: int = field(kw_only=True, default=0)
    b: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Count_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Count_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        b_count = (value_ >> 0) & 0x7
        fields['a'] = (value_ >> 3) & 0x1fffffffffffffff
        span = span[8:]
        if len(span) < b_count:
            raise LengthError("Struct_Count_Field_", b_count, len(span))
        b = []
        for n in range(b_count):
            b.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['b'] = b
        span = span[b_count:]
        return Struct_Count_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.b) > 0x7:
            raise ValueError("Invalid count value Struct_Count_Field_::b: {len(self.b)} > 0x7")
        if self.a > 0x1fffffffffffffff:
            raise ValueError("Invalid scalar value Struct_Count_Field_::a: {self.a} > 0x1fffffffffffffff")
        _value = (
            (len(self.b) << 0) |
            (self.a << 3)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        _span.extend(self.b)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.b) + 8

@dataclass
class Struct_Count_Field(Packet):
    s: Struct_Count_Field_ = field(kw_only=True, default_factory=Struct_Count_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Count_Field', bytes]:
        fields = {'payload': None}
        s, span = Struct_Count_Field_.parse(span)
        fields['s'] = s
        return Struct_Count_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_FixedScalar_Field_(Packet):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_FixedScalar_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_FixedScalar_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        if (value_ >> 0) & 0x7f != 0x7:
            raise FixedValueError("Struct_FixedScalar_Field_", (value_ >> 0) & 0x7f, 7)
        fields['b'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Struct_FixedScalar_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Struct_FixedScalar_Field_::b: {self.b} > 0x1ffffffffffffff")
        _value = (
            (0x7 << 0) |
            (self.b << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_FixedScalar_Field(Packet):
    s: Struct_FixedScalar_Field_ = field(kw_only=True, default_factory=Struct_FixedScalar_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_FixedScalar_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_FixedScalar_Field", 8, len(span))
        fields['s'] = Struct_FixedScalar_Field_.parse_all(span[0:8])
        span = span[8:]
        return Struct_FixedScalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_FixedEnum_Field_(Packet):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_FixedEnum_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_FixedEnum_Field_", 8, len(span))
        value_ = int.from_bytes(span[0:8], byteorder='little')
        if (value_ >> 0) & 0x7f != Enum7.A:
            raise FixedValueError("Struct_FixedEnum_Field_", (value_ >> 0) & 0x7f, int(Enum7.A))
        fields['b'] = (value_ >> 7) & 0x1ffffffffffffff
        span = span[8:]
        return Struct_FixedEnum_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0x1ffffffffffffff:
            raise ValueError("Invalid scalar value Struct_FixedEnum_Field_::b: {self.b} > 0x1ffffffffffffff")
        _value = (
            (Enum7.A << 0) |
            (self.b << 7)
        )
        _span.extend(int.to_bytes(_value, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_FixedEnum_Field(Packet):
    s: Struct_FixedEnum_Field_ = field(kw_only=True, default_factory=Struct_FixedEnum_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_FixedEnum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_FixedEnum_Field", 8, len(span))
        fields['s'] = Struct_FixedEnum_Field_.parse_all(span[0:8])
        span = span[8:]
        return Struct_FixedEnum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_ScalarGroup_Field_(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_ScalarGroup_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Struct_ScalarGroup_Field_", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        if value_ != 0x2a:
            raise FixedValueError("Struct_ScalarGroup_Field_", value_, 42)
        span = span[2:]
        return Struct_ScalarGroup_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((0x2a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Struct_ScalarGroup_Field(Packet):
    s: Struct_ScalarGroup_Field_ = field(kw_only=True, default_factory=Struct_ScalarGroup_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_ScalarGroup_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Struct_ScalarGroup_Field", 2, len(span))
        fields['s'] = Struct_ScalarGroup_Field_.parse_all(span[0:2])
        span = span[2:]
        return Struct_ScalarGroup_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Struct_EnumGroup_Field_(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_EnumGroup_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Struct_EnumGroup_Field_", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        if value_ != Enum16.A:
            raise FixedValueError("Struct_EnumGroup_Field_", value_, int(Enum16.A))
        span = span[2:]
        return Struct_EnumGroup_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((Enum16.A << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Struct_EnumGroup_Field(Packet):
    s: Struct_EnumGroup_Field_ = field(kw_only=True, default_factory=Struct_EnumGroup_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_EnumGroup_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Struct_EnumGroup_Field", 2, len(span))
        fields['s'] = Struct_EnumGroup_Field_.parse_all(span[0:2])
        span = span[2:]
        return Struct_EnumGroup_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 2

@dataclass
class Struct_Checksum_Field_FromStart_(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)
    crc: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Checksum_Field_FromStart_', bytes]:
        fields = {'payload': None}
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromStart_", 5, len(span))
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromStart_", 5, len(span))
        crc = span[4]
        fields['crc'] = crc
        computed_crc = Checksum(span[:4])
        if computed_crc != crc:
            raise Exception(f'Invalid checksum computation: {computed_crc} != {crc}')
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        value_ = int.from_bytes(span[2:4], byteorder='little')
        fields['b'] = value_
        span = span[5:]
        return Struct_Checksum_Field_FromStart_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _checksum_start = len(_span)
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Struct_Checksum_Field_FromStart_::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Struct_Checksum_Field_FromStart_::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        _checksum = Checksum(_span[_checksum_start:])
        _span.append(_checksum)
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Struct_Checksum_Field_FromStart(Packet):
    s: Struct_Checksum_Field_FromStart_ = field(kw_only=True, default_factory=Struct_Checksum_Field_FromStart_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Checksum_Field_FromStart', bytes]:
        fields = {'payload': None}
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromStart", 5, len(span))
        fields['s'] = Struct_Checksum_Field_FromStart_.parse_all(span[0:5])
        span = span[5:]
        return Struct_Checksum_Field_FromStart(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Struct_Checksum_Field_FromEnd_(Packet):
    crc: int = field(kw_only=True, default=0)
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Checksum_Field_FromEnd_', bytes]:
        fields = {'payload': None}
        if len(span) < 0:
            raise LengthError("Struct_Checksum_Field_FromEnd_", 0, len(span))
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromEnd_", 5, len(span))
        crc = span[-5]
        fields['crc'] = crc
        computed_crc = Checksum(span[:-5])
        if computed_crc != crc:
            raise Exception(f'Invalid checksum computation: {computed_crc} != {crc}')
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromEnd_", 5, len(span))
        payload = span[:-5]
        span = span[-5:]
        fields['payload'] = payload
        if len(span) < 5:
            raise LengthError("Struct_Checksum_Field_FromEnd_", 5, len(span))
        value_ = int.from_bytes(span[1:3], byteorder='little')
        fields['a'] = value_
        value_ = int.from_bytes(span[3:5], byteorder='little')
        fields['b'] = value_
        span = span[5:]
        return Struct_Checksum_Field_FromEnd_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _checksum_start = len(_span)
        _span.extend(payload or self.payload or [])
        _checksum = Checksum(_span[_checksum_start:])
        _span.append(_checksum)
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Struct_Checksum_Field_FromEnd_::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Struct_Checksum_Field_FromEnd_::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 5

@dataclass
class Struct_Checksum_Field_FromEnd(Packet):
    s: Struct_Checksum_Field_FromEnd_ = field(kw_only=True, default_factory=Struct_Checksum_Field_FromEnd_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Checksum_Field_FromEnd', bytes]:
        fields = {'payload': None}
        s, span = Struct_Checksum_Field_FromEnd_.parse(span)
        fields['s'] = s
        return Struct_Checksum_Field_FromEnd(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Struct_Field(Packet):
    a: SizedStruct = field(kw_only=True, default_factory=SizedStruct)
    b: UnsizedStruct = field(kw_only=True, default_factory=UnsizedStruct)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Struct_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Struct_Field", 1, len(span))
        fields['a'] = SizedStruct.parse_all(span[0:1])
        span = span[1:]
        b, span = UnsizedStruct.parse(span)
        fields['b'] = b
        return Struct_Struct_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        _span.extend(self.b.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.b.size + 1

@dataclass
class Struct_Parent_(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Parent_', bytes]:
        fields = {'payload': None}
        if len(span) < 3:
            raise LengthError("Struct_Parent_", 3, len(span))
        fields['a'] = span[0]
        fields['b'] = span[1]
        _payload__size = span[2]
        span = span[3:]
        if len(span) < _payload__size:
            raise LengthError("Struct_Parent_", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        try:
            child, remainder = Struct_Child_.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("Struct_Child_", len(remainder))
            return child, span
        except Exception:
            pass
        return Struct_Parent_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value Struct_Parent_::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        if self.b > 0xff:
            raise ValueError("Invalid scalar value Struct_Parent_::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value Struct_Parent_::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 3

@dataclass
class Struct_Child_(Struct_Parent_):
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 1

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['Struct_Child_', bytes]:
        if fields['a'] != 1:
            raise ConstraintValueError("Struct_Child_", "a", 1, fields['a'])
        if len(span) < 2:
            raise LengthError("Struct_Child_", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['c'] = value_
        span = span[2:]
        return Struct_Child_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.c > 0xffff:
            raise ValueError("Invalid scalar value Struct_Child_::c: {self.c} > 0xffff")
        _span.extend(int.to_bytes((self.c << 0), length=2, byteorder='little'))
        return Struct_Parent_.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class Struct_Child_Field(Packet):
    s: Struct_Child_ = field(kw_only=True, default_factory=Struct_Child_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Child_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 5:
            raise LengthError("Struct_Child_Field", 5, len(span))
        fields['s'] = Struct_Child_.parse_all(span[0:5])
        span = span[5:]
        return Struct_Child_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Struct_Custom_Field_ConstantSize_(Packet):
    a: SizedCustomField = field(kw_only=True, default_factory=SizedCustomField)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Custom_Field_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Custom_Field_ConstantSize_", 1, len(span))
        fields['a'] = SizedCustomField.parse_all(span[0:1])
        span = span[1:]
        return Struct_Custom_Field_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class Struct_Custom_Field_ConstantSize(Packet):
    s: Struct_Custom_Field_ConstantSize_ = field(kw_only=True, default_factory=Struct_Custom_Field_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Custom_Field_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Custom_Field_ConstantSize", 1, len(span))
        fields['s'] = Struct_Custom_Field_ConstantSize_.parse_all(span[0:1])
        span = span[1:]
        return Struct_Custom_Field_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class Struct_Custom_Field_VariableSize_(Packet):
    a: UnsizedCustomField = field(kw_only=True, default_factory=UnsizedCustomField)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Custom_Field_VariableSize_', bytes]:
        fields = {'payload': None}
        a, span = UnsizedCustomField.parse(span)
        fields['a'] = a
        return Struct_Custom_Field_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.a.size

@dataclass
class Struct_Custom_Field_VariableSize(Packet):
    s: Struct_Custom_Field_VariableSize_ = field(kw_only=True, default_factory=Struct_Custom_Field_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Custom_Field_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Custom_Field_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Custom_Field_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ByteElement_ConstantSize_(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Struct_Array_Field_ByteElement_ConstantSize_", 4, len(span))
        array = []
        for n in range(4):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[4:]
        return Struct_Array_Field_ByteElement_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Struct_Array_Field_ByteElement_ConstantSize(Packet):
    s: Struct_Array_Field_ByteElement_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ByteElement_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Struct_Array_Field_ByteElement_ConstantSize", 4, len(span))
        fields['s'] = Struct_Array_Field_ByteElement_ConstantSize_.parse_all(span[0:4])
        span = span[4:]
        return Struct_Array_Field_ByteElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Struct_Array_Field_ByteElement_VariableSize_(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_ByteElement_VariableSize_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_ByteElement_VariableSize_", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_ByteElement_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_ByteElement_VariableSize_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class Struct_Array_Field_ByteElement_VariableSize(Packet):
    s: Struct_Array_Field_ByteElement_VariableSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ByteElement_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ByteElement_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ByteElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ByteElement_VariableCount_(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_ByteElement_VariableCount_", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_count:
            raise LengthError("Struct_Array_Field_ByteElement_VariableCount_", array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_count:]
        return Struct_Array_Field_ByteElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Struct_Array_Field_ByteElement_VariableCount_::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class Struct_Array_Field_ByteElement_VariableCount(Packet):
    s: Struct_Array_Field_ByteElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_ByteElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ByteElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ByteElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ByteElement_UnknownSize_(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_UnknownSize_', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(len(span)):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return Struct_Array_Field_ByteElement_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array)

@dataclass
class Struct_Array_Field_ByteElement_UnknownSize(Packet):
    s: Struct_Array_Field_ByteElement_UnknownSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ByteElement_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ByteElement_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ByteElement_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ByteElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ScalarElement_ConstantSize_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Array_Field_ScalarElement_ConstantSize_", 8, len(span))
        array = []
        for n in range(4):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[8:]
        return Struct_Array_Field_ScalarElement_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Array_Field_ScalarElement_ConstantSize(Packet):
    s: Struct_Array_Field_ScalarElement_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ScalarElement_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Array_Field_ScalarElement_ConstantSize", 8, len(span))
        fields['s'] = Struct_Array_Field_ScalarElement_ConstantSize_.parse_all(span[0:8])
        span = span[8:]
        return Struct_Array_Field_ScalarElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Array_Field_ScalarElement_VariableSize_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_ScalarElement_VariableSize_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_ScalarElement_VariableSize_", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Struct_Array_Field_ScalarElement_VariableSize_", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_ScalarElement_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_ScalarElement_VariableSize_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_ScalarElement_VariableSize(Packet):
    s: Struct_Array_Field_ScalarElement_VariableSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ScalarElement_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ScalarElement_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ScalarElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ScalarElement_VariableCount_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_ScalarElement_VariableCount_", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Struct_Array_Field_ScalarElement_VariableCount_", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_count * 2:]
        return Struct_Array_Field_ScalarElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Struct_Array_Field_ScalarElement_VariableCount_::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_ScalarElement_VariableCount(Packet):
    s: Struct_Array_Field_ScalarElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_ScalarElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ScalarElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ScalarElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_ScalarElement_UnknownSize_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_UnknownSize_', bytes]:
        fields = {'payload': None}
        if len(span) % 2 != 0:
            raise ArraySizeError("Struct_Array_Field_ScalarElement_UnknownSize_", "array", len(span), 2)
        array_count = int(len(span) / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return Struct_Array_Field_ScalarElement_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2

@dataclass
class Struct_Array_Field_ScalarElement_UnknownSize(Packet):
    s: Struct_Array_Field_ScalarElement_UnknownSize_ = field(kw_only=True, default_factory=Struct_Array_Field_ScalarElement_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_ScalarElement_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_ScalarElement_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_ScalarElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_EnumElement_ConstantSize_(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Array_Field_EnumElement_ConstantSize_", 8, len(span))
        array = []
        for n in range(4):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[8:]
        return Struct_Array_Field_EnumElement_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Array_Field_EnumElement_ConstantSize(Packet):
    s: Struct_Array_Field_EnumElement_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_EnumElement_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Struct_Array_Field_EnumElement_ConstantSize", 8, len(span))
        fields['s'] = Struct_Array_Field_EnumElement_ConstantSize_.parse_all(span[0:8])
        span = span[8:]
        return Struct_Array_Field_EnumElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Struct_Array_Field_EnumElement_VariableSize_(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_EnumElement_VariableSize_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_EnumElement_VariableSize_", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Struct_Array_Field_EnumElement_VariableSize_", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_EnumElement_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_EnumElement_VariableSize_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_EnumElement_VariableSize(Packet):
    s: Struct_Array_Field_EnumElement_VariableSize_ = field(kw_only=True, default_factory=Struct_Array_Field_EnumElement_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_EnumElement_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_EnumElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_EnumElement_VariableCount_(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_EnumElement_VariableCount_", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Struct_Array_Field_EnumElement_VariableCount_", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_count * 2:]
        return Struct_Array_Field_EnumElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Struct_Array_Field_EnumElement_VariableCount_::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_EnumElement_VariableCount(Packet):
    s: Struct_Array_Field_EnumElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_EnumElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_EnumElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_EnumElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_EnumElement_UnknownSize_(Packet):
    array: List[Enum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_UnknownSize_', bytes]:
        fields = {'payload': None}
        if len(span) % 2 != 0:
            raise ArraySizeError("Struct_Array_Field_EnumElement_UnknownSize_", "array", len(span), 2)
        array_count = int(len(span) / 2)
        array = []
        for n in range(array_count):
            array.append(Enum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = bytes()
        return Struct_Array_Field_EnumElement_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2

@dataclass
class Struct_Array_Field_EnumElement_UnknownSize(Packet):
    s: Struct_Array_Field_EnumElement_UnknownSize_ = field(kw_only=True, default_factory=Struct_Array_Field_EnumElement_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_EnumElement_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_EnumElement_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_EnumElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_SizedElement_ConstantSize_(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Struct_Array_Field_SizedElement_ConstantSize_", 4, len(span))
        array = []
        for n in range(4):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[4:]
        return Struct_Array_Field_SizedElement_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Struct_Array_Field_SizedElement_ConstantSize(Packet):
    s: Struct_Array_Field_SizedElement_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_SizedElement_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Struct_Array_Field_SizedElement_ConstantSize", 4, len(span))
        fields['s'] = Struct_Array_Field_SizedElement_ConstantSize_.parse_all(span[0:4])
        span = span[4:]
        return Struct_Array_Field_SizedElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 4

@dataclass
class Struct_Array_Field_SizedElement_VariableSize_(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_SizedElement_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_SizedElement_VariableSize_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_SizedElement_VariableSize(Packet):
    s: Struct_Array_Field_SizedElement_VariableSize_ = field(kw_only=True, default_factory=Struct_Array_Field_SizedElement_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_SizedElement_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_SizedElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_SizedElement_VariableCount_(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_SizedElement_VariableCount_", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_count:
            raise LengthError("Struct_Array_Field_SizedElement_VariableCount_", array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[array_count:]
        return Struct_Array_Field_SizedElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Struct_Array_Field_SizedElement_VariableCount_::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_SizedElement_VariableCount(Packet):
    s: Struct_Array_Field_SizedElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_SizedElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_SizedElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_SizedElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_SizedElement_UnknownSize_(Packet):
    array: List[SizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_UnknownSize_', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(len(span)):
            array.append(SizedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = bytes()
        return Struct_Array_Field_SizedElement_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Struct_Array_Field_SizedElement_UnknownSize(Packet):
    s: Struct_Array_Field_SizedElement_UnknownSize_ = field(kw_only=True, default_factory=Struct_Array_Field_SizedElement_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_SizedElement_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_SizedElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_UnsizedElement_ConstantSize_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_ConstantSize_', bytes]:
        fields = {'payload': None}
        array = []
        for n in range(4):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Struct_Array_Field_UnsizedElement_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Struct_Array_Field_UnsizedElement_ConstantSize(Packet):
    s: Struct_Array_Field_UnsizedElement_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_ConstantSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_ConstantSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_UnsizedElement_VariableSize_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableSize_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableSize_", array_size, len(span))
        array_span = span[:array_size]
        array = []
        while len(array_span) > 0:
            _elt, array_span = UnsizedStruct.parse(array_span)
            array.append(_elt)
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_UnsizedElement_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = sum(elt.size for elt in self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_UnsizedElement_VariableSize_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_UnsizedElement_VariableSize(Packet):
    s: Struct_Array_Field_UnsizedElement_VariableSize_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableCount_", 1, len(span))
        array_count = (span[0] >> 0) & 0xf
        span = span[1:]
        array = []
        for n in range(array_count):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Struct_Array_Field_UnsizedElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xf:
            raise ValueError("Invalid count value Struct_Array_Field_UnsizedElement_VariableCount_::array: {len(self.array)} > 0xf")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount(Packet):
    s: Struct_Array_Field_UnsizedElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_UnsizedElement_UnknownSize_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_UnknownSize_', bytes]:
        fields = {'payload': None}
        array = []
        while len(span) > 0:
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Struct_Array_Field_UnsizedElement_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array])

@dataclass
class Struct_Array_Field_UnsizedElement_UnknownSize(Packet):
    s: Struct_Array_Field_UnsizedElement_UnknownSize_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_UnsizedElement_SizeModifier_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_SizeModifier_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_UnsizedElement_SizeModifier_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if array_size < +2:
            raise LengthError("Struct_Array_Field_UnsizedElement_SizeModifier_", +2, array_size)
        array_size = array_size - +2
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_UnsizedElement_SizeModifier_", array_size, len(span))
        array_span = span[:array_size]
        array = []
        while len(array_span) > 0:
            _elt, array_span = UnsizedStruct.parse(array_span)
            array.append(_elt)
        fields['array'] = array
        span = span[array_size:]
        return Struct_Array_Field_UnsizedElement_SizeModifier_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = +2 + sum(elt.size for elt in self.array)
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_UnsizedElement_SizeModifier_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_UnsizedElement_SizeModifier(Packet):
    s: Struct_Array_Field_UnsizedElement_SizeModifier_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_SizeModifier_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_SizeModifier', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_SizeModifier_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_SizeModifier(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Array_Field_SizedElement_VariableSize_Padded_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableSize_Padded_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_Padded_", 1, len(span))
        array_size = (span[0] >> 0) & 0xf
        span = span[1:]
        if len(span) < 16:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_Padded_", 16, len(span))
        remaining_span = span[16:]
        span = span[:16]
        if len(span) < array_size:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_Padded_", array_size, len(span))
        if array_size % 2 != 0:
            raise ArraySizeError("Struct_Array_Field_SizedElement_VariableSize_Padded_", "array", array_size, 2)
        array_count = int(array_size / 2)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        span = remaining_span
        return Struct_Array_Field_SizedElement_VariableSize_Padded_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array) * 2
        if array_size > 0xf:
            raise ValueError("Invalid size value Struct_Array_Field_SizedElement_VariableSize_Padded_::array: {array_size} > 0xf")
        _span.append((array_size << 0))
        _array_start = len(_span)
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        _span.extend([0] * (16 - len(_span) + _array_start))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Struct_Array_Field_SizedElement_VariableSize_Padded(Packet):
    s: Struct_Array_Field_SizedElement_VariableSize_Padded_ = field(kw_only=True, default_factory=Struct_Array_Field_SizedElement_VariableSize_Padded_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_SizedElement_VariableSize_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 17:
            raise LengthError("Struct_Array_Field_SizedElement_VariableSize_Padded", 17, len(span))
        fields['s'] = Struct_Array_Field_SizedElement_VariableSize_Padded_.parse_all(span[0:17])
        span = span[17:]
        return Struct_Array_Field_SizedElement_VariableSize_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount_Padded_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount_Padded_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableCount_Padded_", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 16:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableCount_Padded_", 16, len(span))
        remaining_span = span[16:]
        span = span[:16]
        array = []
        for n in range(array_count):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        span = remaining_span
        return Struct_Array_Field_UnsizedElement_VariableCount_Padded_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Struct_Array_Field_UnsizedElement_VariableCount_Padded_::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        _array_start = len(_span)
        for elt in self.array:
            _span.extend(elt.serialize())
        _span.extend([0] * (16 - len(_span) + _array_start))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount_Padded(Packet):
    s: Struct_Array_Field_UnsizedElement_VariableCount_Padded_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_VariableCount_Padded_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 17:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableCount_Padded", 17, len(span))
        fields['s'] = Struct_Array_Field_UnsizedElement_VariableCount_Padded_.parse_all(span[0:17])
        span = span[17:]
        return Struct_Array_Field_UnsizedElement_VariableCount_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 17

@dataclass
class Struct_Optional_Scalar_Field_(Packet):
    a: Optional[int] = field(kw_only=True, default=None)
    b: Optional[int] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Scalar_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Optional_Scalar_Field_", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            if len(span) < 3:
                raise LengthError("Struct_Optional_Scalar_Field_", 3, len(span))
            fields['a'] = int.from_bytes(span[:3], byteorder='little')
            span = span[3:]
        if c1 == 1:
            if len(span) < 4:
                raise LengthError("Struct_Optional_Scalar_Field_", 4, len(span))
            fields['b'] = int.from_bytes(span[:4], byteorder='little')
            span = span[4:]
        return Struct_Optional_Scalar_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=3, byteorder='little'))
        if self.b is not None:
            _span.extend(int.to_bytes(self.b, length=4, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 3) +
            (0 if self.b is None else 4)
        )

@dataclass
class Struct_Optional_Scalar_Field(Packet):
    s: Struct_Optional_Scalar_Field_ = field(kw_only=True, default_factory=Struct_Optional_Scalar_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Scalar_Field', bytes]:
        fields = {'payload': None}
        s, span = Struct_Optional_Scalar_Field_.parse(span)
        fields['s'] = s
        return Struct_Optional_Scalar_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Optional_Enum_Field_(Packet):
    a: Optional[Enum16] = field(kw_only=True, default=None)
    b: Optional[Enum16] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Enum_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Optional_Enum_Field_", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            if len(span) < 2:
                raise LengthError("Struct_Optional_Enum_Field_", 2, len(span))
            fields['a'] = Enum16.from_int(int.from_bytes(span[:2], byteorder='little'))
            span = span[2:]
        if c1 == 1:
            if len(span) < 2:
                raise LengthError("Struct_Optional_Enum_Field_", 2, len(span))
            fields['b'] = Enum16.from_int(int.from_bytes(span[:2], byteorder='little'))
            span = span[2:]
        return Struct_Optional_Enum_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=2, byteorder='little'))
        if self.b is not None:
            _span.extend(int.to_bytes(self.b, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 2) +
            (0 if self.b is None else 2)
        )

@dataclass
class Struct_Optional_Enum_Field(Packet):
    s: Struct_Optional_Enum_Field_ = field(kw_only=True, default_factory=Struct_Optional_Enum_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Enum_Field', bytes]:
        fields = {'payload': None}
        s, span = Struct_Optional_Enum_Field_.parse(span)
        fields['s'] = s
        return Struct_Optional_Enum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Optional_Struct_Field_(Packet):
    a: Optional[SizedStruct] = field(kw_only=True, default=None)
    b: Optional[UnsizedStruct] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Struct_Field_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Optional_Struct_Field_", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        c1 = (span[0] >> 1) & 0x1
        span = span[1:]
        if c0 == 0:
            a, span = SizedStruct.parse(span)
            fields['a'] = a
        if c1 == 1:
            b, span = UnsizedStruct.parse(span)
            fields['b'] = b
        return Struct_Optional_Struct_Field_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _value = (
            ((1 if self.a is None else 0) << 0) |
            ((0 if self.b is None else 1) << 1)
        )
        _span.append(_value)
        if self.a is not None:
            _span.extend(self.a.serialize())
        if self.b is not None:
            _span.extend(self.b.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else self.a.size) +
            (0 if self.b is None else self.b.size)
        )

@dataclass
class Struct_Optional_Struct_Field(Packet):
    s: Struct_Optional_Struct_Field_ = field(kw_only=True, default_factory=Struct_Optional_Struct_Field_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Optional_Struct_Field', bytes]:
        fields = {'payload': None}
        s, span = Struct_Optional_Struct_Field_.parse(span)
        fields['s'] = s
        return Struct_Optional_Struct_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

class Enum_Incomplete_Truncated_Closed_(enum.IntEnum):
    A = 0x0
    B = 0x1

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Incomplete_Truncated_Closed_']:
        try:
            return Enum_Incomplete_Truncated_Closed_(v)
        except ValueError:
            raise EnumValueError("", "", "Enum_Incomplete_Truncated_Closed_", v)

@dataclass
class Enum_Incomplete_Truncated_Closed(Packet):
    e: Enum_Incomplete_Truncated_Closed_ = field(kw_only=True, default=Enum_Incomplete_Truncated_Closed_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Incomplete_Truncated_Closed', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Incomplete_Truncated_Closed", 1, len(span))
        fields['e'] = Enum_Incomplete_Truncated_Closed_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Incomplete_Truncated_Closed(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Incomplete_Truncated_Open_(enum.IntEnum):
    A = 0x0
    B = 0x1

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Incomplete_Truncated_Open_']:
        try:
            return Enum_Incomplete_Truncated_Open_(v)
        except ValueError:
            return v

@dataclass
class Enum_Incomplete_Truncated_Open(Packet):
    e: Enum_Incomplete_Truncated_Open_ = field(kw_only=True, default=Enum_Incomplete_Truncated_Open_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Incomplete_Truncated_Open', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Incomplete_Truncated_Open", 1, len(span))
        fields['e'] = Enum_Incomplete_Truncated_Open_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Incomplete_Truncated_Open(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Incomplete_Truncated_Closed_WithRange_(enum.IntEnum):
    A = 0x0

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Incomplete_Truncated_Closed_WithRange_']:
        try:
            return Enum_Incomplete_Truncated_Closed_WithRange_(v)
        except ValueError:
            if v >= 0x1 and v <= 0x6:
                return v
            raise EnumValueError("", "", "Enum_Incomplete_Truncated_Closed_WithRange_", v)

@dataclass
class Enum_Incomplete_Truncated_Closed_WithRange(Packet):
    e: Enum_Incomplete_Truncated_Closed_WithRange_ = field(kw_only=True, default=Enum_Incomplete_Truncated_Closed_WithRange_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Incomplete_Truncated_Closed_WithRange', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Incomplete_Truncated_Closed_WithRange", 1, len(span))
        fields['e'] = Enum_Incomplete_Truncated_Closed_WithRange_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Incomplete_Truncated_Closed_WithRange(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Incomplete_Truncated_Open_WithRange_(enum.IntEnum):
    A = 0x0

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Incomplete_Truncated_Open_WithRange_']:
        try:
            return Enum_Incomplete_Truncated_Open_WithRange_(v)
        except ValueError:
            return v

@dataclass
class Enum_Incomplete_Truncated_Open_WithRange(Packet):
    e: Enum_Incomplete_Truncated_Open_WithRange_ = field(kw_only=True, default=Enum_Incomplete_Truncated_Open_WithRange_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Incomplete_Truncated_Open_WithRange', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Incomplete_Truncated_Open_WithRange", 1, len(span))
        fields['e'] = Enum_Incomplete_Truncated_Open_WithRange_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Incomplete_Truncated_Open_WithRange(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Complete_Truncated_(enum.IntEnum):
    A = 0x0
    B = 0x1
    C = 0x2
    D = 0x3
    E = 0x4
    F = 0x5
    G = 0x6
    H = 0x7

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Complete_Truncated_']:
        try:
            return Enum_Complete_Truncated_(v)
        except ValueError:
            return v

@dataclass
class Enum_Complete_Truncated(Packet):
    e: Enum_Complete_Truncated_ = field(kw_only=True, default=Enum_Complete_Truncated_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Complete_Truncated', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Complete_Truncated", 1, len(span))
        fields['e'] = Enum_Complete_Truncated_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Complete_Truncated(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Complete_Truncated_WithRange_(enum.IntEnum):
    A = 0x0

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Complete_Truncated_WithRange_']:
        try:
            return Enum_Complete_Truncated_WithRange_(v)
        except ValueError:
            return v

@dataclass
class Enum_Complete_Truncated_WithRange(Packet):
    e: Enum_Complete_Truncated_WithRange_ = field(kw_only=True, default=Enum_Complete_Truncated_WithRange_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Complete_Truncated_WithRange', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Complete_Truncated_WithRange", 1, len(span))
        fields['e'] = Enum_Complete_Truncated_WithRange_.from_int((span[0] >> 0) & 0x7)
        span = span[1:]
        return Enum_Complete_Truncated_WithRange(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class Enum_Complete_WithRange_(enum.IntEnum):
    A = 0x0
    B = 0x1

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_Complete_WithRange_']:
        try:
            return Enum_Complete_WithRange_(v)
        except ValueError:
            return v

@dataclass
class Enum_Complete_WithRange(Packet):
    e: Enum_Complete_WithRange_ = field(kw_only=True, default=Enum_Complete_WithRange_.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Enum_Complete_WithRange', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Enum_Complete_WithRange", 1, len(span))
        fields['e'] = Enum_Complete_WithRange_.from_int(span[0])
        span = span[1:]
        return Enum_Complete_WithRange(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.e << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

class OpenEnum16(enum.IntEnum):
    A = 0xaabb
    B = 0xccdd

    @staticmethod
    def from_int(v: int) -> Union[int, 'OpenEnum16']:
        try:
            return OpenEnum16(v)
        except ValueError:
            return v

class Enum24(enum.IntEnum):
    A = 0x10203
    B = 0x40506

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum24']:
        try:
            return Enum24(v)
        except ValueError:
            raise EnumValueError("", "", "Enum24", v)

class Enum_RangeFirst_NoTags_(enum.IntEnum):
    X = 0x14

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_RangeFirst_NoTags_']:
        try:
            return Enum_RangeFirst_NoTags_(v)
        except ValueError:
            if v >= 0x1 and v <= 0xa:
                return v
            raise EnumValueError("", "", "Enum_RangeFirst_NoTags_", v)

class Enum_RangeFirst_WithTags_(enum.IntEnum):
    X = 0x14

    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_RangeFirst_WithTags_']:
        try:
            return Enum_RangeFirst_WithTags_(v)
        except ValueError:
            if v >= 0x1 and v <= 0xa:
                return v
            raise EnumValueError("", "", "Enum_RangeFirst_WithTags_", v)

class Enum_DefaultOnly_(enum.IntEnum):


    @staticmethod
    def from_int(v: int) -> Union[int, 'Enum_DefaultOnly_']:
        try:
            return Enum_DefaultOnly_(v)
        except ValueError:
            return v

@dataclass
class FixedStruct(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['FixedStruct', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("FixedStruct", 1, len(span))
        if span[0] != 0x42:
            raise FixedValueError("FixedStruct", span[0], 66)
        span = span[1:]
        return FixedStruct(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((0x42 << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1

@dataclass
class Packet_Reserved_Only_Chunk(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Reserved_Only_Chunk', bytes]:
        fields = {'payload': None}
        if len(span) < 5:
            raise LengthError("Packet_Reserved_Only_Chunk", 5, len(span))
        fields['a'] = span[0]
        value_ = int.from_bytes(span[2:4], byteorder='little')
        fields['b'] = span[4]
        span = span[5:]
        return Packet_Reserved_Only_Chunk(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value Packet_Reserved_Only_Chunk::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        _span.extend([0] * 1)
        _span.extend([0] * 2)
        if self.b > 0xff:
            raise ValueError("Invalid scalar value Packet_Reserved_Only_Chunk::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Packet_Scalar_Field_AllWidths(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)
    d: int = field(kw_only=True, default=0)
    e: int = field(kw_only=True, default=0)
    f: int = field(kw_only=True, default=0)
    g: int = field(kw_only=True, default=0)
    h: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Scalar_Field_AllWidths', bytes]:
        fields = {'payload': None}
        if len(span) < 36:
            raise LengthError("Packet_Scalar_Field_AllWidths", 36, len(span))
        fields['a'] = span[0]
        value_ = int.from_bytes(span[1:3], byteorder='little')
        fields['b'] = value_
        value_ = int.from_bytes(span[3:6], byteorder='little')
        fields['c'] = value_
        value_ = int.from_bytes(span[6:10], byteorder='little')
        fields['d'] = value_
        value_ = int.from_bytes(span[10:15], byteorder='little')
        fields['e'] = value_
        value_ = int.from_bytes(span[15:21], byteorder='little')
        fields['f'] = value_
        value_ = int.from_bytes(span[21:28], byteorder='little')
        fields['g'] = value_
        value_ = int.from_bytes(span[28:36], byteorder='little')
        fields['h'] = value_
        span = span[36:]
        return Packet_Scalar_Field_AllWidths(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        if self.c > 0xffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::c: {self.c} > 0xffffff")
        _span.extend(int.to_bytes((self.c << 0), length=3, byteorder='little'))
        if self.d > 0xffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::d: {self.d} > 0xffffffff")
        _span.extend(int.to_bytes((self.d << 0), length=4, byteorder='little'))
        if self.e > 0xffffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::e: {self.e} > 0xffffffffff")
        _span.extend(int.to_bytes((self.e << 0), length=5, byteorder='little'))
        if self.f > 0xffffffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::f: {self.f} > 0xffffffffffff")
        _span.extend(int.to_bytes((self.f << 0), length=6, byteorder='little'))
        if self.g > 0xffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::g: {self.g} > 0xffffffffffffff")
        _span.extend(int.to_bytes((self.g << 0), length=7, byteorder='little'))
        if self.h > 0xffffffffffffffff:
            raise ValueError("Invalid scalar value Packet_Scalar_Field_AllWidths::h: {self.h} > 0xffffffffffffffff")
        _span.extend(int.to_bytes((self.h << 0), length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 36

@dataclass
class Packet_Bitfield_Chunk_Widths(Packet):
    a: int = field(kw_only=True, default=0)
    b: int = field(kw_only=True, default=0)
    c: int = field(kw_only=True, default=0)
    d: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Bitfield_Chunk_Widths', bytes]:
        fields = {'payload': None}
        if len(span) < 8:
            raise LengthError("Packet_Bitfield_Chunk_Widths", 8, len(span))
        value_ = int.from_bytes(span[0:3], byteorder='little')
        fields['a'] = (value_ >> 0) & 0xf
        fields['b'] = (value_ >> 4) & 0xfffff
        value_ = int.from_bytes(span[3:8], byteorder='little')
        fields['c'] = (value_ >> 0) & 0x1
        fields['d'] = (value_ >> 1) & 0x7fffffffff
        span = span[8:]
        return Packet_Bitfield_Chunk_Widths(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xf:
            raise ValueError("Invalid scalar value Packet_Bitfield_Chunk_Widths::a: {self.a} > 0xf")
        if self.b > 0xfffff:
            raise ValueError("Invalid scalar value Packet_Bitfield_Chunk_Widths::b: {self.b} > 0xfffff")
        _value = (
            (self.a << 0) |
            (self.b << 4)
        )
        _span.extend(int.to_bytes(_value, length=3, byteorder='little'))
        if self.c > 0x1:
            raise ValueError("Invalid scalar value Packet_Bitfield_Chunk_Widths::c: {self.c} > 0x1")
        if self.d > 0x7fffffffff:
            raise ValueError("Invalid scalar value Packet_Bitfield_Chunk_Widths::d: {self.d} > 0x7fffffffff")
        _value = (
            (self.c << 0) |
            (self.d << 1)
        )
        _span.extend(int.to_bytes(_value, length=5, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 8

@dataclass
class Packet_Enum24_Field(Packet):
    a: Enum24 = field(kw_only=True, default=Enum24.A)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Enum24_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 3:
            raise LengthError("Packet_Enum24_Field", 3, len(span))
        value_ = int.from_bytes(span[0:3], byteorder='little')
        fields['a'] = Enum24.from_int(value_)
        span = span[3:]
        return Packet_Enum24_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(int.to_bytes((self.a << 0), length=3, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 3

@dataclass
class Packet_Enum_Defaults(Packet):
    a: Enum_RangeFirst_NoTags_ = field(kw_only=True, default=1)
    b: Enum_RangeFirst_WithTags_ = field(kw_only=True, default=1)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Enum_Defaults', bytes]:
        fields = {'payload': None}
        if len(span) < 3:
            raise LengthError("Packet_Enum_Defaults", 3, len(span))
        fields['a'] = Enum_RangeFirst_NoTags_.from_int(span[0])
        fields['b'] = Enum_RangeFirst_WithTags_.from_int(span[1])
        fields['c'] = Enum_DefaultOnly_.from_int(span[2])
        span = span[3:]
        return Packet_Enum_Defaults(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append((self.a << 0))
        _span.append((self.b << 0))
        _span.append((self.c << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 3

@dataclass
class Packet_UnknownSizeStruct_Field_Trailing(Packet):
    a: UnknownSizeStruct = field(kw_only=True, default_factory=UnknownSizeStruct)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_UnknownSizeStruct_Field_Trailing', bytes]:
        fields = {'payload': None}
        a, span = UnknownSizeStruct.parse(span)
        fields['a'] = a
        if len(span) < 2:
            raise LengthError("Packet_UnknownSizeStruct_Field_Trailing", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['b'] = value_
        span = span[2:]
        return Packet_UnknownSizeStruct_Field_Trailing(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Packet_UnknownSizeStruct_Field_Trailing::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.a.size + 2

@dataclass
class Struct_UnknownSizeStruct_Field_Trailing_(Packet):
    a: UnknownSizeStruct = field(kw_only=True, default_factory=UnknownSizeStruct)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_UnknownSizeStruct_Field_Trailing_', bytes]:
        fields = {'payload': None}
        a, span = UnknownSizeStruct.parse(span)
        fields['a'] = a
        if len(span) < 2:
            raise LengthError("Struct_UnknownSizeStruct_Field_Trailing_", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['b'] = value_
        span = span[2:]
        return Struct_UnknownSizeStruct_Field_Trailing_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.a.serialize())
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value Struct_UnknownSizeStruct_Field_Trailing_::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.a.size + 2

@dataclass
class Struct_UnknownSizeStruct_Field_Trailing(Packet):
    s: Struct_UnknownSizeStruct_Field_Trailing_ = field(kw_only=True, default_factory=Struct_UnknownSizeStruct_Field_Trailing_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_UnknownSizeStruct_Field_Trailing', bytes]:
        fields = {'payload': None}
        s, span = Struct_UnknownSizeStruct_Field_Trailing_.parse(span)
        fields['s'] = s
        return Struct_UnknownSizeStruct_Field_Trailing(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Packet_Optional_OpenEnum_Field(Packet):
    a: Optional[OpenEnum16] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Optional_OpenEnum_Field', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Optional_OpenEnum_Field", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        span = span[1:]
        if c0 == 1:
            if len(span) < 2:
                raise LengthError("Packet_Optional_OpenEnum_Field", 2, len(span))
            fields['a'] = OpenEnum16.from_int(int.from_bytes(span[:2], byteorder='little'))
            span = span[2:]
        return Packet_Optional_OpenEnum_Field(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append(((0 if self.a is None else 1) << 0))
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return (0 if self.a is None else 2) + 1

@dataclass
class Packet_Optional_SharedFlag(Packet):
    a: Optional[int] = field(kw_only=True, default=None)
    b: Optional[int] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Optional_SharedFlag', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Optional_SharedFlag", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        span = span[1:]
        if c0 == 1:
            if len(span) < 1:
                raise LengthError("Packet_Optional_SharedFlag", 1, len(span))
            fields['a'] = int.from_bytes(span[:1], byteorder='little')
            span = span[1:]
        if c0 == 1:
            if len(span) < 2:
                raise LengthError("Packet_Optional_SharedFlag", 2, len(span))
            fields['b'] = int.from_bytes(span[:2], byteorder='little')
            span = span[2:]
        return Packet_Optional_SharedFlag(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append(((0 if self.a is None else 1) << 0))
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=1, byteorder='little'))
        if self.b is not None:
            _span.extend(int.to_bytes(self.b, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 1) +
            (0 if self.b is None else 2)
        )

@dataclass
class Packet_Array_Field_OpenEnumElement_VariableCount(Packet):
    array: List[OpenEnum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_OpenEnumElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_OpenEnumElement_VariableCount", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Packet_Array_Field_OpenEnumElement_VariableCount", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(OpenEnum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_count * 2:]
        return Packet_Array_Field_OpenEnumElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Packet_Array_Field_OpenEnumElement_VariableCount::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_OpenEnumElement_VariableCount_(Packet):
    array: List[OpenEnum16] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_OpenEnumElement_VariableCount_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Array_Field_OpenEnumElement_VariableCount_", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("Struct_Array_Field_OpenEnumElement_VariableCount_", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(OpenEnum16.from_int(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little')))
        fields['array'] = array
        span = span[array_count * 2:]
        return Struct_Array_Field_OpenEnumElement_VariableCount_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Struct_Array_Field_OpenEnumElement_VariableCount_::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 2 + 1

@dataclass
class Struct_Array_Field_OpenEnumElement_VariableCount(Packet):
    s: Struct_Array_Field_OpenEnumElement_VariableCount_ = field(kw_only=True, default_factory=Struct_Array_Field_OpenEnumElement_VariableCount_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_OpenEnumElement_VariableCount', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_OpenEnumElement_VariableCount_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_OpenEnumElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Packet_Array_Field_Scalar24Element_UnknownSize(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_Scalar24Element_UnknownSize', bytes]:
        fields = {'payload': None}
        if len(span) % 3 != 0:
            raise ArraySizeError("Packet_Array_Field_Scalar24Element_UnknownSize", "array", len(span), 3)
        array_count = int(len(span) / 3)
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 3:(n + 1) * 3], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return Packet_Array_Field_Scalar24Element_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=3, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) * 3

@dataclass
class Struct_Array_Field_Scalar64Element_ConstantSize_(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_Scalar64Element_ConstantSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 16:
            raise LengthError("Struct_Array_Field_Scalar64Element_ConstantSize_", 16, len(span))
        array = []
        for n in range(2):
            array.append(int.from_bytes(span[n * 8:(n + 1) * 8], byteorder='little'))
        fields['array'] = array
        span = span[16:]
        return Struct_Array_Field_Scalar64Element_ConstantSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=8, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 16

@dataclass
class Struct_Array_Field_Scalar64Element_ConstantSize(Packet):
    s: Struct_Array_Field_Scalar64Element_ConstantSize_ = field(kw_only=True, default_factory=Struct_Array_Field_Scalar64Element_ConstantSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_Scalar64Element_ConstantSize', bytes]:
        fields = {'payload': None}
        if len(span) < 16:
            raise LengthError("Struct_Array_Field_Scalar64Element_ConstantSize", 16, len(span))
        fields['s'] = Struct_Array_Field_Scalar64Element_ConstantSize_.parse_all(span[0:16])
        span = span[16:]
        return Struct_Array_Field_Scalar64Element_ConstantSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return 16

@dataclass
class Packet_Array_Field_ByteElement_SizeModifier(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_SizeModifier', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_SizeModifier", 1, len(span))
        array_size = span[0]
        span = span[1:]
        if array_size < +2:
            raise LengthError("Packet_Array_Field_ByteElement_SizeModifier", +2, array_size)
        array_size = array_size - +2
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_ByteElement_SizeModifier", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        return Packet_Array_Field_ByteElement_SizeModifier(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = +2 + len(self.array)
        if array_size > 0xff:
            raise ValueError("Invalid size value Packet_Array_Field_ByteElement_SizeModifier::array: {array_size} > 0xff")
        _span.append((array_size << 0))
        _span.extend(self.array)
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.array) + 1

@dataclass
class Packet_Array_Field_ByteElement_ConstantSize_Padded(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_ConstantSize_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Packet_Array_Field_ByteElement_ConstantSize_Padded", 4, len(span))
        remaining_span = span[4:]
        span = span[:4]
        if len(span) < 2:
            raise LengthError("Packet_Array_Field_ByteElement_ConstantSize_Padded", 2, len(span))
        array = []
        for n in range(2):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[2:]
        span = remaining_span
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_ConstantSize_Padded", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return Packet_Array_Field_ByteElement_ConstantSize_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _array_start = len(_span)
        _span.extend(self.array)
        _span.extend([0] * (4 - len(_span) + _array_start))
        if self.b > 0xff:
            raise ValueError("Invalid scalar value Packet_Array_Field_ByteElement_ConstantSize_Padded::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 5

@dataclass
class Packet_Array_Field_ByteElement_VariableSize_Padded(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ByteElement_VariableSize_Padded', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize_Padded", 1, len(span))
        array_size = span[0]
        span = span[1:]
        if len(span) < 4:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize_Padded", 4, len(span))
        remaining_span = span[4:]
        span = span[:4]
        if len(span) < array_size:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize_Padded", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        span = remaining_span
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ByteElement_VariableSize_Padded", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return Packet_Array_Field_ByteElement_VariableSize_Padded(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xff:
            raise ValueError("Invalid size value Packet_Array_Field_ByteElement_VariableSize_Padded::array: {array_size} > 0xff")
        _span.append((array_size << 0))
        _array_start = len(_span)
        _span.extend(self.array)
        _span.extend([0] * (4 - len(_span) + _array_start))
        if self.b > 0xff:
            raise ValueError("Invalid scalar value Packet_Array_Field_ByteElement_VariableSize_Padded::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return bytes(_span)

    @property
    def size(self) -> int:
        return 6

@dataclass
class Packet_Array_Field_FixedStructElement_VariableCount(Packet):
    array: List[FixedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_FixedStructElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_FixedStructElement_VariableCount", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < array_count:
            raise LengthError("Packet_Array_Field_FixedStructElement_VariableCount", array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(FixedStruct.parse_all(span[n:n + 1]))
        fields['array'] = array
        span = span[array_count:]
        return Packet_Array_Field_FixedStructElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Packet_Array_Field_FixedStructElement_VariableCount::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Packet_Array_Field_ChildStructElement_VariableCount(Packet):
    array: List[Struct_Child_] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Packet_Array_Field_ChildStructElement_VariableCount', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Packet_Array_Field_ChildStructElement_VariableCount", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 5 * array_count:
            raise LengthError("Packet_Array_Field_ChildStructElement_VariableCount", 5 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(Struct_Child_.parse_all(span[n * 5:(n + 1) * 5]))
        fields['array'] = array
        span = span[array_count * 5:]
        return Packet_Array_Field_ChildStructElement_VariableCount(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value Packet_Array_Field_ChildStructElement_VariableCount::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 1

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount32_(Packet):
    array: List[UnsizedStruct] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount32_', bytes]:
        fields = {'payload': None}
        if len(span) < 4:
            raise LengthError("Struct_Array_Field_UnsizedElement_VariableCount32_", 4, len(span))
        value_ = int.from_bytes(span[0:4], byteorder='little')
        array_count = value_
        span = span[4:]
        array = []
        for n in range(array_count):
            _elt, span = UnsizedStruct.parse(span)
            array.append(_elt)
        fields['array'] = array
        return Struct_Array_Field_UnsizedElement_VariableCount32_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xffffffff:
            raise ValueError("Invalid count value Struct_Array_Field_UnsizedElement_VariableCount32_::array: {len(self.array)} > 0xffffffff")
        _span.extend(int.to_bytes((len(self.array) << 0), length=4, byteorder='little'))
        for elt in self.array:
            _span.extend(elt.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return sum([elt.size for elt in self.array]) + 4

@dataclass
class Struct_Array_Field_UnsizedElement_VariableCount32(Packet):
    s: Struct_Array_Field_UnsizedElement_VariableCount32_ = field(kw_only=True, default_factory=Struct_Array_Field_UnsizedElement_VariableCount32_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Array_Field_UnsizedElement_VariableCount32', bytes]:
        fields = {'payload': None}
        s, span = Struct_Array_Field_UnsizedElement_VariableCount32_.parse(span)
        fields['s'] = s
        return Struct_Array_Field_UnsizedElement_VariableCount32(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class ArraySizeParent(Packet):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['ArraySizeParent', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("ArraySizeParent", 1, len(span))
        array_size = span[0]
        span = span[1:]
        if len(span) < array_size:
            raise LengthError("ArraySizeParent", array_size, len(span))
        array = []
        for n in range(array_size):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = span[array_size:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = ArraySizeChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ArraySizeChild", len(remainder))
            return child, span
        except Exception:
            pass
        return ArraySizeParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        array_size = len(self.array)
        if array_size > 0xff:
            raise ValueError("Invalid size value ArraySizeParent::array: {array_size} > 0xff")
        _span.append((array_size << 0))
        _span.extend(self.array)
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            len(self.array) +
            len(self.payload)
        )

@dataclass
class ArraySizeChild(ArraySizeParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ArraySizeChild', bytes]:
        if len(span) < 1:
            raise LengthError("ArraySizeChild", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return ArraySizeChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value ArraySizeChild::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return ArraySizeParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class ArrayCountParent(Packet):
    array: List[int] = field(kw_only=True, default_factory=list)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['ArrayCountParent', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("ArrayCountParent", 1, len(span))
        array_count = span[0]
        span = span[1:]
        if len(span) < 2 * array_count:
            raise LengthError("ArrayCountParent", 2 * array_count, len(span))
        array = []
        for n in range(array_count):
            array.append(int.from_bytes(span[n * 2:(n + 1) * 2], byteorder='little'))
        fields['array'] = array
        span = span[array_count * 2:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = ArrayCountChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ArrayCountChild", len(remainder))
            return child, span
        except Exception:
            pass
        return ArrayCountParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if len(self.array) > 0xff:
            raise ValueError("Invalid count value ArrayCountParent::array: {len(self.array)} > 0xff")
        _span.append((len(self.array) << 0))
        for elt in self.array:
            _span.extend(int.to_bytes(elt, length=2, byteorder='little'))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            len(self.array) * 2 +
            len(self.payload)
        )

@dataclass
class ArrayCountChild(ArrayCountParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ArrayCountChild', bytes]:
        if len(span) < 1:
            raise LengthError("ArrayCountChild", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return ArrayCountChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value ArrayCountChild::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return ArrayCountParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class SizedParent(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['SizedParent', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("SizedParent", 2, len(span))
        fields['a'] = span[0]
        _payload__size = span[1]
        span = span[2:]
        if len(span) < _payload__size:
            raise LengthError("SizedParent", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        try:
            child, remainder = SizedParent_VariableChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("SizedParent_VariableChild", len(remainder))
            return child, span
        except Exception:
            pass
        try:
            child, remainder = SizedParent_MixedChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("SizedParent_MixedChild", len(remainder))
            return child, span
        except Exception:
            pass
        return SizedParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xff:
            raise ValueError("Invalid scalar value SizedParent::a: {self.a} > 0xff")
        _span.append((self.a << 0))
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value SizedParent::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class SizedParent_VariableChild(SizedParent):
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        self.a = 1

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['SizedParent_VariableChild', bytes]:
        if fields['a'] != 1:
            raise ConstraintValueError("SizedParent_VariableChild", "a", 1, fields['a'])
        array = []
        for n in range(len(span)):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return SizedParent_VariableChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.array)
        return SizedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return len(self.array)

@dataclass
class SizedParent_MixedChild(SizedParent):
    b: int = field(kw_only=True, default=0)
    array: bytearray = field(kw_only=True, default_factory=bytearray)

    def __post_init__(self) -> None:
        self.a = 2

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['SizedParent_MixedChild', bytes]:
        if fields['a'] != 2:
            raise ConstraintValueError("SizedParent_MixedChild", "a", 2, fields['a'])
        if len(span) < 2:
            raise LengthError("SizedParent_MixedChild", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['b'] = value_
        span = span[2:]
        array = []
        for n in range(len(span)):
            array.append(int.from_bytes(span[n:n + 1], byteorder='little'))
        fields['array'] = array
        span = bytes()
        return SizedParent_MixedChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xffff:
            raise ValueError("Invalid scalar value SizedParent_MixedChild::b: {self.b} > 0xffff")
        _span.extend(int.to_bytes((self.b << 0), length=2, byteorder='little'))
        _span.extend(self.array)
        return SizedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return len(self.array) + 2

@dataclass
class SizedParent_EmptyChild(SizedParent):


    def __post_init__(self) -> None:
        self.a = 3

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['SizedParent_EmptyChild', bytes]:
        if fields['a'] != 3:
            raise ConstraintValueError("SizedParent_EmptyChild", "a", 3, fields['a'])
        return SizedParent_EmptyChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        return SizedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 0

@dataclass
class PackedParent(Packet):
    a: int = field(kw_only=True, default=0)
    b: Enum7 = field(kw_only=True, default=Enum7.A)
    c: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['PackedParent', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("PackedParent", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = (value_ >> 0) & 0xf
        fields['b'] = Enum7.from_int((value_ >> 4) & 0x7f)
        fields['c'] = (value_ >> 11) & 0x1f
        span = span[2:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = PackedChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("PackedChild", len(remainder))
            return child, span
        except Exception:
            pass
        return PackedParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xf:
            raise ValueError("Invalid scalar value PackedParent::a: {self.a} > 0xf")
        if self.c > 0x1f:
            raise ValueError("Invalid scalar value PackedParent::c: {self.c} > 0x1f")
        _value = (
            (self.a << 0) |
            (self.b << 4) |
            (self.c << 11)
        )
        _span.extend(int.to_bytes(_value, length=2, byteorder='little'))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class PackedChild(PackedParent):
    d: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        self.a = 1
        self.b = Enum7.B

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['PackedChild', bytes]:
        if fields['a'] != 1:
            raise ConstraintValueError("PackedChild", "a", 1, fields['a'])
        if fields['b'] != Enum7.B:
            raise ConstraintValueError("PackedChild", "b", int(Enum7.B), int(fields['b']))
        if len(span) < 1:
            raise LengthError("PackedChild", 1, len(span))
        fields['d'] = span[0]
        span = span[1:]
        return PackedChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.d > 0xff:
            raise ValueError("Invalid scalar value PackedChild::d: {self.d} > 0xff")
        _span.append((self.d << 0))
        return PackedParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class PackedGrandChild(PackedChild):


    def __post_init__(self) -> None:
        self.a = 1
        self.b = Enum7.B
        self.c = 3

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['PackedGrandChild', bytes]:
        if fields['c'] != 3:
            raise ConstraintValueError("PackedGrandChild", "c", 3, fields['c'])
        if fields['a'] != 1:
            raise ConstraintValueError("PackedGrandChild", "a", 1, fields['a'])
        if fields['b'] != Enum7.B:
            raise ConstraintValueError("PackedGrandChild", "b", int(Enum7.B), int(fields['b']))
        return PackedGrandChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        return PackedChild.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 0

@dataclass
class ModifierParent(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['ModifierParent', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("ModifierParent", 1, len(span))
        _payload__size = span[0]
        span = span[1:]
        _payload__size -= +2
        if len(span) < _payload__size:
            raise LengthError("ModifierParent", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        try:
            child, remainder = ModifierChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("ModifierChild", len(remainder))
            return child, span
        except Exception:
            pass
        return ModifierParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or []) + +2
        if _payload_size > 0xff:
            raise ValueError("Invalid size value ModifierParent::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class ModifierChild(ModifierParent):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['ModifierChild', bytes]:
        if len(span) < 2:
            raise LengthError("ModifierChild", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        return ModifierChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value ModifierChild::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        return ModifierParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 2

@dataclass
class TrailingParent(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['TrailingParent', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("TrailingParent", 2, len(span))
        payload = span[:-2]
        span = span[-2:]
        fields['payload'] = payload
        if len(span) < 2:
            raise LengthError("TrailingParent", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        try:
            child, remainder = TrailingChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("TrailingChild", len(remainder))
            return child, span
        except Exception:
            pass
        return TrailingParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(payload or self.payload or [])
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value TrailingParent::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class TrailingChild(TrailingParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['TrailingChild', bytes]:
        if len(span) < 1:
            raise LengthError("TrailingChild", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return TrailingChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value TrailingChild::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return TrailingParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class OptionalParent(Packet):
    a: Optional[int] = field(kw_only=True, default=None)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['OptionalParent', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("OptionalParent", 1, len(span))
        c0 = (span[0] >> 0) & 0x1
        span = span[1:]
        if c0 == 1:
            if len(span) < 2:
                raise LengthError("OptionalParent", 2, len(span))
            fields['a'] = int.from_bytes(span[:2], byteorder='little')
            span = span[2:]
        payload = span
        span = bytes([])
        fields['payload'] = payload
        try:
            child, remainder = OptionalChild.parse(fields.copy(), payload)
            if remainder:
                raise TrailingBytesError("OptionalChild", len(remainder))
            return child, span
        except Exception:
            pass
        return OptionalParent(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.append(((0 if self.a is None else 1) << 0))
        if self.a is not None:
            _span.extend(int.to_bytes(self.a, length=2, byteorder='little'))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return 1 + (
            (0 if self.a is None else 2) +
            len(self.payload)
        )

@dataclass
class OptionalChild(OptionalParent):
    b: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(fields: dict, span: bytes) -> Tuple['OptionalChild', bytes]:
        if len(span) < 1:
            raise LengthError("OptionalChild", 1, len(span))
        fields['b'] = span[0]
        span = span[1:]
        return OptionalChild(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        if self.b > 0xff:
            raise ValueError("Invalid scalar value OptionalChild::b: {self.b} > 0xff")
        _span.append((self.b << 0))
        return OptionalParent.serialize(self, payload = bytes(_span))

    @property
    def size(self) -> int:
        return 1

@dataclass
class Struct_Payload_Field_VariableSize_(Packet):


    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Payload_Field_VariableSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 1:
            raise LengthError("Struct_Payload_Field_VariableSize_", 1, len(span))
        _payload__size = span[0]
        span = span[1:]
        if len(span) < _payload__size:
            raise LengthError("Struct_Payload_Field_VariableSize_", _payload__size, len(span))
        payload = span[:_payload__size]
        span = span[_payload__size:]
        fields['payload'] = payload
        return Struct_Payload_Field_VariableSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _payload_size = len(payload or self.payload or [])
        if _payload_size > 0xff:
            raise ValueError("Invalid size value Struct_Payload_Field_VariableSize_::_payload_: {_payload_size} > 0xff")
        _span.append((_payload_size << 0))
        _span.extend(payload or self.payload or [])
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 1

@dataclass
class Struct_Payload_Field_VariableSize(Packet):
    s: Struct_Payload_Field_VariableSize_ = field(kw_only=True, default_factory=Struct_Payload_Field_VariableSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Payload_Field_VariableSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Payload_Field_VariableSize_.parse(span)
        fields['s'] = s
        return Struct_Payload_Field_VariableSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size

@dataclass
class Struct_Payload_Field_UnknownSize_(Packet):
    a: int = field(kw_only=True, default=0)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Payload_Field_UnknownSize_', bytes]:
        fields = {'payload': None}
        if len(span) < 2:
            raise LengthError("Struct_Payload_Field_UnknownSize_", 2, len(span))
        payload = span[:-2]
        span = span[-2:]
        fields['payload'] = payload
        if len(span) < 2:
            raise LengthError("Struct_Payload_Field_UnknownSize_", 2, len(span))
        value_ = int.from_bytes(span[0:2], byteorder='little')
        fields['a'] = value_
        span = span[2:]
        return Struct_Payload_Field_UnknownSize_(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(payload or self.payload or [])
        if self.a > 0xffff:
            raise ValueError("Invalid scalar value Struct_Payload_Field_UnknownSize_::a: {self.a} > 0xffff")
        _span.extend(int.to_bytes((self.a << 0), length=2, byteorder='little'))
        return bytes(_span)

    @property
    def size(self) -> int:
        return len(self.payload) + 2

@dataclass
class Struct_Payload_Field_UnknownSize(Packet):
    s: Struct_Payload_Field_UnknownSize_ = field(kw_only=True, default_factory=Struct_Payload_Field_UnknownSize_)

    def __post_init__(self) -> None:
        pass

    @staticmethod
    def parse(span: bytes) -> Tuple['Struct_Payload_Field_UnknownSize', bytes]:
        fields = {'payload': None}
        s, span = Struct_Payload_Field_UnknownSize_.parse(span)
        fields['s'] = s
        return Struct_Payload_Field_UnknownSize(**fields), span

    def serialize(self, payload: Optional[bytes] = None) -> bytes:
        _span = bytearray()
        _span.extend(self.s.serialize())
        return bytes(_span)

    @property
    def size(self) -> int:
        return self.s.size
