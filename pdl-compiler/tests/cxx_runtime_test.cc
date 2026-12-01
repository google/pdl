// Copyright (C) 2026 Google LLC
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

// Unit tests for the C++ packet runtime (packet_runtime.h).
// Built in C++17 and C++20 by run_cxx_generator_tests.sh.

#include <gtest/gtest.h>
#include <packet_runtime.h>

#include <algorithm>
#include <numeric>
#include <vector>

namespace {

using pdl::packet::slice;
using pdl::packet::weak_slice;

std::shared_ptr<const std::vector<uint8_t>> Bytes(std::vector<uint8_t> bytes) {
  return std::make_shared<const std::vector<uint8_t>>(std::move(bytes));
}

TEST(WeakSliceTest, ContiguousRange) {
  auto bytes = Bytes({1, 2, 3, 4, 5});
  weak_slice s{slice(bytes)};

  EXPECT_EQ(s.size(), 5u);
  EXPECT_FALSE(s.empty());
  EXPECT_EQ(s.data(), bytes->data());
  EXPECT_EQ(s[0], 1);
  EXPECT_EQ(s[4], 5);

  size_t total = 0;
  for (uint8_t b : s) {
    total += b;
  }
  EXPECT_EQ(total, 15u);
  EXPECT_NE(std::find(s.begin(), s.end(), 3), s.end());
  EXPECT_EQ(std::vector<uint8_t>(s.cbegin(), s.cend()), *bytes);
}

TEST(WeakSliceTest, Subrange) {
  auto bytes = Bytes({1, 2, 3, 4, 5});
  weak_slice s{slice(bytes)};

  EXPECT_EQ(s.subrange(1, 2), weak_slice(bytes->data() + 1, 2));
  EXPECT_NE(s.subrange(0, 4), s);
  // The empty subrange at the end of the slice is valid.
  EXPECT_TRUE(s.subrange(5, 0).empty());
}

TEST(WeakSliceTest, Constexpr) {
  constexpr weak_slice empty;
  static_assert(empty.empty());
  static_assert(empty.size() == 0);
  static_assert(empty.begin() == empty.end());
}

#if defined(__cpp_lib_span)
size_t Sum(std::span<const uint8_t> bytes) {
  return std::accumulate(bytes.begin(), bytes.end(), size_t{0});
}

TEST(WeakSliceTest, ToSpan) {
  auto bytes = Bytes({1, 2, 3, 4, 5});
  weak_slice s{slice(bytes)};

  std::span<const uint8_t> sp = s;
  EXPECT_EQ(sp.data(), s.data());
  EXPECT_EQ(sp.size(), s.size());
  EXPECT_EQ(Sum(s), 15u);
  EXPECT_EQ(Sum(s.span().subspan(3)), 9u);
}

TEST(WeakSliceTest, FromSpan) {
  std::vector<uint8_t> bytes{7, 8, 9};
  weak_slice s = std::span<const uint8_t>(bytes);
  EXPECT_EQ(s.data(), bytes.data());
  EXPECT_EQ(s.size(), 3u);
  EXPECT_EQ(s[2], 9);
  // std::span<uint8_t> converts to std::span<const uint8_t>.
  weak_slice t{std::span(bytes)};
  EXPECT_EQ(s, t);
}
#endif

#if defined(__cpp_lib_ranges)
static_assert(std::ranges::contiguous_range<weak_slice>);
static_assert(std::ranges::sized_range<weak_slice>);
static_assert(std::ranges::borrowed_range<weak_slice>);

TEST(WeakSliceTest, Ranges) {
  auto bytes = Bytes({1, 2, 3, 4, 5});
  // weak_slice is a borrowed range: the iterator into the temporary slice
  // remains valid.
  auto it = std::ranges::find(weak_slice(slice(bytes)), 4);
  EXPECT_EQ(*it, 4);

  weak_slice s{slice(bytes)};
  EXPECT_TRUE(std::ranges::equal(s | std::views::take(2), std::vector<uint8_t>{1, 2}));
  std::span<const uint8_t> sp(s);  // std::span range constructor
  EXPECT_EQ(sp.size(), 5u);
}
#endif

}  // namespace
