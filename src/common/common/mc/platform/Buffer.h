#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Uninitialized {

template <typename T0, uint64 T1>
struct Buffer {};

template <>
struct Buffer<::std::byte, 16> : public ::std::array<::std::byte, 16> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Buffer() = default;
    // NOLINTEND
};

template <>
struct Buffer<::std::byte, 1> : public ::std::array<::std::byte, 1> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Buffer() = default;
    // NOLINTEND
};

template <>
struct Buffer<::std::byte, 8> : public ::std::array<::std::byte, 8> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Buffer() = default;
    // NOLINTEND
};

} // namespace Bedrock::Uninitialized
