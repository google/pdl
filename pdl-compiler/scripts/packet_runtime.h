/*
 * Copyright 2023 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include <algorithm>
#include <cassert>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

#if __has_include(<version>)
#include <version>
#endif

#if defined(__cpp_lib_span)
#include <span>
#endif

#if defined(__cpp_lib_ranges)
#include <ranges>
#endif

namespace pdl::packet {
class weak_slice;
}  // namespace pdl::packet

#if defined(__cpp_lib_ranges)
// The weak slice does not own its bytes: iterators remain valid after the
// slice is destroyed, which allows e.g. `std::ranges::find(view.GetPayload(),
// x)`. The specialization must precede any use of the trait with weak_slice.
template <>
inline constexpr bool
    std::ranges::enable_borrowed_range<pdl::packet::weak_slice> = true;
#endif

namespace pdl::packet {

/// Representation of raw packet data.
/// The slice keeps an owning reference to the source data.
class slice {
 public:
  slice(std::shared_ptr<const std::vector<uint8_t>> packet)
      : packet_(std::move(packet)), offset_(0), size_(packet_->size()) {}
  slice(std::shared_ptr<const std::vector<uint8_t>> packet, size_t offset,
        size_t size)
      : packet_(std::move(packet)), offset_(offset), size_(size) {
    assert(offset_ <= packet_->size());
    assert(size_ <= packet_->size());
    assert(offset_ + size_ <= packet_->size());
  }

 private:
  std::shared_ptr<const std::vector<uint8_t>> packet_;
  size_t offset_{0};
  size_t size_{0};

  friend class weak_slice;
};

/// Representation of raw packet data.
/// The weak slice only keeps a non owning reference to the source data
/// and cannot outlive its input data.
///
/// The weak slice is a contiguous range of bytes: it can be iterated with
/// range-based for loops, passed to standard algorithms, and converted to
/// and from `std::span<const uint8_t>` when the standard library provides
/// it (C++20).
class weak_slice {
 public:
  using value_type = uint8_t;
  using element_type = uint8_t const;
  using size_type = size_t;
  using difference_type = std::ptrdiff_t;
  using pointer = uint8_t const*;
  using const_pointer = uint8_t const*;
  using reference = uint8_t const&;
  using const_reference = uint8_t const&;
  using iterator = uint8_t const*;
  using const_iterator = uint8_t const*;

  constexpr weak_slice() noexcept = default;
  constexpr weak_slice(uint8_t const* data, size_t size) noexcept
      : data_(data), size_(size) {}
  weak_slice(slice const& slice)
      : weak_slice(slice.packet_->data() + slice.offset_, slice.size_) {}

#if defined(__cpp_lib_span)
  /// Borrow the bytes of a span. The span's data must outlive the slice.
  constexpr weak_slice(std::span<const uint8_t> bytes) noexcept
      : data_(bytes.data()), size_(bytes.size()) {}

  /// View the slice as a span.
  constexpr operator std::span<const uint8_t>() const noexcept {
    return {data_, size_};
  }

  /// Return the slice as a span (explicit form of the conversion).
  [[nodiscard]] constexpr std::span<const uint8_t> span() const noexcept {
    return {data_, size_};
  }
#endif

  [[nodiscard]] constexpr const_pointer data() const noexcept { return data_; }
  [[nodiscard]] constexpr size_t size() const noexcept { return size_; }
  [[nodiscard]] constexpr bool empty() const noexcept { return size_ == 0; }

  [[nodiscard]] constexpr iterator begin() const noexcept { return data_; }
  [[nodiscard]] constexpr iterator end() const noexcept {
    return data_ + size_;
  }
  [[nodiscard]] constexpr const_iterator cbegin() const noexcept {
    return data_;
  }
  [[nodiscard]] constexpr const_iterator cend() const noexcept {
    return data_ + size_;
  }

  /// Return the byte at `index`, which must be lower than the slice size.
  [[nodiscard]] constexpr uint8_t operator[](size_t index) const {
    assert(index < size_);
    return data_[index];
  }

  /// Return a new slice that contains the selected subrange within the
  /// current slice. The range ['offset', 'offset' + 'size') must be
  /// contained within the bounds of the current slice.
  [[nodiscard]] weak_slice subrange(size_t offset, size_t size) const {
    assert(offset <= size_ && size <= size_ - offset);
    return weak_slice(data_ + offset, size);
  }

  /// Return a new slice that contains the first N bytes of the slice.
  weak_slice take(size_t size) {
    assert(size <= size_);
    weak_slice out(data_, size);
    data_ += size;
    size_ -= size;
    return out;
  }

  /// Read a scalar value encoded in little-endian.
  /// The bytes that are read from calling this function are consumed.
  /// This function can be used to iterativaly extract values from a packet
  /// slice.
  template <typename T, size_t N = sizeof(T)>
  T read_le() {
    static_assert(N <= sizeof(T));
    assert(N <= size_);
    T value = 0;
    for (size_t n = 0; n < N; n++) {
      value |= (T)data_[n] << (8 * n);
    }
    data_ += N;
    size_ -= N;
    return value;
  }

  /// Read a scalar value encoded in big-endian.
  /// The bytes that are read from calling this function are consumed.
  /// This function can be used to iterativaly extract values from a packet
  /// slice.
  template <typename T, size_t N = sizeof(T)>
  T read_be() {
    static_assert(N <= sizeof(T));
    assert(N <= size_);
    T value = 0;
    for (size_t n = 0; n < N; n++) {
      value = (value << 8) | (T)data_[n];
    }
    data_ += N;
    size_ -= N;
    return value;
  }

  /// Skip `size` bytes at the front of the slice.
  /// `size` must be lower than or equal to the slice size.
  void skip(size_t size) {
    assert(size <= size_);
    data_ += size;
    size_ -= size;
  }

  /// Empty the slice.
  void clear() { size_ = 0; }

  /// Return the contents of the slice as a byte vector.
  [[nodiscard]] std::vector<uint8_t> bytes() const {
    return std::vector<uint8_t>(cbegin(), cend());
  }

  [[nodiscard]] bool operator==(weak_slice const& other) const {
    return size_ == other.size_ && std::equal(cbegin(), cend(), other.cbegin());
  }
  [[nodiscard]] bool operator!=(weak_slice const& other) const {
    return !(*this == other);
  }

 private:
  uint8_t const* data_{nullptr};
  size_t size_{0};
};

/// Write a scalar value encoded in little-endian.
template <typename T, size_t N = sizeof(T)>
inline void write_le(std::vector<uint8_t>& output, T value) {
  static_assert(N <= sizeof(T));
  output.reserve(output.size() + N);
  for (size_t n = 0; n < N; n++) {
    output.push_back(value >> (8 * n));
  }
}

/// Write a scalar value encoded in big-endian.
template <typename T, size_t N = sizeof(T)>
inline void write_be(std::vector<uint8_t>& output, T value) {
  static_assert(N <= sizeof(T));
  output.reserve(output.size() + N);
  for (size_t n = 0; n < N; n++) {
    output.push_back(value >> (8 * (N - 1 - n)));
  }
}

}  // namespace pdl::packet
