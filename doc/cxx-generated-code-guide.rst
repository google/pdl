C++ Generated Code Guide
========================

Usage
-----

The C++ backend is generated with the ``pdlc`` tool:

.. sourcecode:: bash

    pdlc --output-format cxx my-protocol.pdl > my-protocol.h

The following options apply to the C++ backend:

+-------------------------------------+-------------------------------------------------------------+
| ``--namespace <ns>``                | Namespace of the generated declarations, e.g.               |
|                                     | ``bluetooth::hci``. The declarations are generated in the   |
|                                     | global namespace by default.                                |
+-------------------------------------+-------------------------------------------------------------+
| ``--include-header <path>``         | Add ``#include <path>`` to the generated header, e.g. for   |
|                                     | the headers declaring custom field types. Can be repeated.  |
+-------------------------------------+-------------------------------------------------------------+
| ``--using-namespace <ns>``          | Add ``using namespace <ns>;`` to the generated header.      |
|                                     | Can be repeated.                                            |
+-------------------------------------+-------------------------------------------------------------+
| ``--exclude-declaration <id>``,     | Exclude (or only include) the selected declarations.        |
| ``--include-declaration <id>``      |                                                             |
+-------------------------------------+-------------------------------------------------------------+

The generated header is self contained, apart from the runtime header
``packet_runtime.h`` (``pdl-compiler/scripts/packet_runtime.h``) which must be
available in the include path, and the headers declaring custom field types.
The generated code requires C++17; C++20 features (``std::span``,
``std::format``) are used when available.

Runtime
-------

``packet_runtime.h`` declares the following types, in the namespace
``pdl::packet``:

``slice``
    Owning reference to a range of packet bytes: it holds a
    ``std::shared_ptr<const std::vector<uint8_t>>`` to the packet data.
    Packet views keep a ``slice`` of the bytes they were decoded from.

    .. sourcecode:: c++

        auto bytes = std::make_shared<const std::vector<uint8_t>>(std::move(data));
        pdl::packet::slice input(bytes);

``weak_slice``
    Non owning reference to a range of packet bytes, which must not outlive
    the bytes it refers to. It is used for payload and array fields of packet
    views, and as the input of struct decoders. ``weak_slice`` is a contiguous
    range of bytes (``data()``, ``size()``, ``empty()``, ``begin()``,
    ``end()``, ``operator[]``), and converts implicitly to and from
    ``std::span<const uint8_t>`` in C++20.

``write_le``, ``write_be``
    Helpers appending a scalar value encoded in little or big endian to a
    ``std::vector<uint8_t>``, used by the generated encoders and available to
    custom field implementations.

Language bindings
-----------------

Enum declarations
^^^^^^^^^^^^^^^^^

Enum declarations are generated as scoped enums with the smallest unsigned
backing type that can hold the enum width. Tag ranges are not declared as
enumerators. C++ enums are open by construction: the decoders validate the
values of closed enums with the generated ``IsValid{Enum}`` function.

+---------------------------------------+---------------------------------------------------------------+
| ::                                    | .. sourcecode:: c++                                           |
|                                       |                                                               |
|     enum Status : 8 {                 |     enum class Status : uint8_t {                             |
|         SUCCESS = 0,                  |         SUCCESS = 0x0,                                        |
|         FAILURE = 1,                  |         FAILURE = 0x1,                                        |
|     }                                 |     };                                                        |
|                                       |                                                               |
|                                       |     std::string StatusToString(Status tag);                   |
|                                       |     bool IsValidStatus(uint8_t value);                        |
+---------------------------------------+---------------------------------------------------------------+
| ::                                    | .. sourcecode:: c++                                           |
|                                       |                                                               |
|     enum Opcode : 16 {                |     enum class Opcode : uint16_t {                            |
|         RESET = 0x0c03,               |         RESET = 0xc03,                                        |
|         VENDOR = 0xfc00..0xffff,      |     };                                                        |
|         OTHER = ..,                   |                                                               |
|     }                                 |     std::string OpcodeToString(Opcode tag);                   |
+---------------------------------------+---------------------------------------------------------------+

``{Enum}ToString`` returns the tag name for tagged values, the range tag name
followed by the value for values in a tag range (e.g. ``VENDOR(64512)``), and
the default tag name (or ``UNKNOWN``) followed by the value otherwise (e.g.
``OTHER(42)``). When
``std::format`` is available, a ``std::formatter`` specialization is also
generated for each enum, so that enum values can be formatted directly:
``std::format("{}", Status::SUCCESS)``.

Struct declarations
^^^^^^^^^^^^^^^^^^^

Struct declarations are generated as classes with public data members named
after the fields, with a trailing underscore. Size, count, element size,
fixed, reserved and condition flag fields are not stored: they are computed
when encoding, and checked when decoding.

+---------------------------------------+---------------------------------------------------------------+
| ::                                    | .. sourcecode:: c++                                           |
|                                       |                                                               |
|     struct Point {                    |     class Point {                                             |
|         x: 16,                        |     public:                                                   |
|         y: 16,                        |         Point() = default;                                    |
|     }                                 |         Point(uint16_t x, uint16_t y);                        |
|                                       |                                                               |
|                                       |         static std::optional<Point>                           |
|                                       |             Decode(pdl::packet::weak_slice& span);            |
|                                       |         bool Encode(std::vector<uint8_t>& output) const;      |
|                                       |         size_t EncodedSize() const;                           |
|                                       |                                                               |
|                                       |         uint16_t x_{0};                                       |
|                                       |         uint16_t y_{0};                                       |
|                                       |     };                                                        |
+---------------------------------------+---------------------------------------------------------------+

``Decode`` returns ``std::nullopt`` if the input is invalid, and otherwise
advances ``span`` past the decoded struct.

Packet declarations
^^^^^^^^^^^^^^^^^^^

Each packet declaration generates two classes:

- ``{Packet}View``, a read only view of a decoded packet. Views are created
  with the static ``Decode`` method, which validates the packet and returns
  ``std::nullopt`` if it is invalid. Root packets are decoded from the packet
  bytes, child packets from the view of their parent. A view holds an owning
  ``slice`` of the packet bytes; scalar, enum, struct and optional fields are
  decoded eagerly, array and payload fields are validated and decoded on
  access.
- ``{Packet}Builder``, which holds the field values of a packet and encodes
  them. Builders hold all the unconstrained fields of the packet and of its
  parents, starting with the root; fields constrained by the packet or its
  parents are encoded with the constrained value.

+---------------------------------------+---------------------------------------------------------------+
| ::                                    | .. sourcecode:: c++                                           |
|                                       |                                                               |
|     packet Command {                  |     class CommandView {                                       |
|         opcode: Opcode,               |     public:                                                   |
|         _size_(_payload_): 8,         |         static std::optional<CommandView>                     |
|         _payload_,                    |             Decode(pdl::packet::slice bytes);                 |
|     }                                 |         Opcode GetOpcode() const;                             |
|                                       |         pdl::packet::weak_slice GetPayload() const;           |
|                                       |         pdl::packet::weak_slice bytes() const;                |
|                                       |     };                                                        |
|                                       |                                                               |
|                                       |     class CommandBuilder {                                    |
|                                       |     public:                                                   |
|                                       |         CommandBuilder(Opcode opcode,                         |
|                                       |                        std::vector<uint8_t> payload);         |
|                                       |         bool Encode(std::vector<uint8_t>& output) const;      |
|                                       |         size_t EncodedSize() const;                           |
|                                       |         std::optional<std::vector<uint8_t>>                   |
|                                       |             EncodeToBytes() const;                            |
|                                       |                                                               |
|                                       |         Opcode opcode_;                                       |
|                                       |         std::vector<uint8_t> payload_;                        |
|                                       |     };                                                        |
+---------------------------------------+---------------------------------------------------------------+
| ::                                    | .. sourcecode:: c++                                           |
|                                       |                                                               |
|     packet Reset : Command            |     class ResetView {                                         |
|            (opcode = RESET) {         |     public:                                                   |
|         flags: 4,                     |         static std::optional<ResetView>                       |
|         _reserved_: 3,                |             Decode(CommandView parent);                       |
|         has_point: 1,                 |         Opcode GetOpcode() const;                             |
|         point: Point if has_point = 1,|         uint8_t GetFlags() const;                             |
|         address: Address,             |         std::optional<Point> GetPoint() const;                |
|         _count_(values): 8,           |         Address const& GetAddress() const;                    |
|         values: 16[],                 |         std::vector<uint16_t> GetValues() const;              |
|         data: 8[],                    |         std::vector<uint8_t> GetData() const;                 |
|     }                                 |         pdl::packet::weak_slice bytes() const;                |
|                                       |     };                                                        |
|                                       |                                                               |
|                                       |     class ResetBuilder {                                      |
|                                       |     public:                                                   |
|                                       |         ResetBuilder(uint8_t flags,                           |
|                                       |                      std::optional<Point> point,              |
|                                       |                      Address address,                         |
|                                       |                      std::vector<uint16_t> values,            |
|                                       |                      std::vector<uint8_t> data);              |
|                                       |         bool Encode(std::vector<uint8_t>& output) const;      |
|                                       |         size_t EncodedSize() const;                           |
|                                       |         std::optional<std::vector<uint8_t>>                   |
|                                       |             EncodeToBytes() const;                            |
|                                       |                                                               |
|                                       |         uint8_t flags_;                                       |
|                                       |         std::optional<Point> point_;                          |
|                                       |         Address address_;                                     |
|                                       |         std::vector<uint16_t> values_;                        |
|                                       |         std::vector<uint8_t> data_;                           |
|                                       |     };                                                        |
+---------------------------------------+---------------------------------------------------------------+

Decoding
^^^^^^^^

The child view is selected by the caller, usually from the value of the
constrained parent fields:

.. sourcecode:: c++

    auto bytes = std::make_shared<const std::vector<uint8_t>>(std::move(data));
    std::optional<CommandView> command = CommandView::Decode(pdl::packet::slice(bytes));
    if (!command.has_value()) {
        return;  // invalid packet
    }
    switch (command->GetOpcode()) {
        case Opcode::RESET:
            if (auto reset = ResetView::Decode(std::move(*command))) {
                HandleReset(reset->GetFlags(), reset->GetValues());
            }
            break;
        default:
            break;
    }

``Decode`` rejects packets that are truncated, that have trailing bytes, or
whose size, count, element size, fixed, enum or constraint values are invalid.
The child ``Decode`` takes the parent view by value: the parent view should
not be used after it has been moved into the child decoder.

Encoding
^^^^^^^^

.. sourcecode:: c++

    ResetBuilder builder(/* flags */ 0x3, Point(1, 2), address, {10, 20}, {0xaa});
    std::vector<uint8_t> output;
    if (!builder.Encode(output)) {
        // A field value does not fit its field, or an array or payload is too
        // large for its size or count field.
    }
    // or:
    std::optional<std::vector<uint8_t>> bytes = builder.EncodeToBytes();

``Encode`` appends the encoded packet to ``output`` and returns ``false`` if a
field value is invalid; the content of ``output`` is unspecified in this case.
``EncodedSize`` returns the size of the encoded packet in bytes.

Field types
^^^^^^^^^^^

+-----------------------------------+--------------------------------------+--------------------------------------+
| PDL field                         | View getter                          | Builder / struct member              |
+===================================+======================================+======================================+
| ``a: 1..64``                      | ``uintN_t GetA() const``             | ``uintN_t a_``                       |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: EnumType``                   | ``EnumType GetA() const``            | ``EnumType a_``                      |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: StructType``                 | ``StructType const& GetA() const``   | ``StructType a_``                    |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: CustomType``                 | ``CustomType const& GetA() const``   | ``CustomType a_``                    |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: T if c = v``                 | ``std::optional<T> GetA() const``    | ``std::optional<T> a_``              |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: T[N]``                       | ``std::array<T, N> GetA() const``    | ``std::array<T, N> a_``              |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``a: T[]``                        | ``std::vector<T> GetA() const``      | ``std::vector<T> a_``                |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``_payload_``, ``_body_``         | ``pdl::packet::weak_slice            | ``std::vector<uint8_t> payload_``    |
|                                   | GetPayload() const``                 |                                      |
+-----------------------------------+--------------------------------------+--------------------------------------+
| ``_size_``, ``_count_``,          | not generated                        | not generated (computed)             |
| ``_elementsize_``, ``_fixed_``,   |                                      |                                      |
| ``_reserved_``, ``_padding_``,    |                                      |                                      |
| condition flags                   |                                      |                                      |
+-----------------------------------+--------------------------------------+--------------------------------------+
| field constrained by a child      | ``T GetA() const`` (constant)        | not generated (constant)             |
+-----------------------------------+--------------------------------------+--------------------------------------+

``uintN_t`` is the smallest of ``uint8_t``, ``uint16_t``, ``uint32_t`` and
``uint64_t`` that can hold the field width. Builders check that scalar and
enum values fit the field width when encoding.

Custom fields
^^^^^^^^^^^^^

Custom field types are provided by the user, and must be declared in a header
added with ``--include-header``. A custom field type ``T`` must provide:

.. sourcecode:: c++

    class T {
    public:
        // Decode a value from the input span; on success the span is advanced
        // past the decoded bytes. Returns std::nullopt if the input is invalid.
        static std::optional<T> Decode(pdl::packet::weak_slice& span);
        // Append the encoded value to the output; returns false on failure.
        bool Encode(std::vector<uint8_t>& output) const;
        // Size of the encoded value in bytes (custom fields without a static width).
        size_t EncodedSize() const;
    };

For custom fields declared with a width (``custom_field Address : 48``), the
implementation must decode and encode exactly that many bytes.
