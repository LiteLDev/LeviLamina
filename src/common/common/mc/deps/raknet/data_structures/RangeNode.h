#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/uint24_t.h"

namespace DataStructures {

template <typename T0>
struct RangeNode {};

template <>
struct RangeNode<::RakNet::uint24_t> {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::uint24_t minIndex;
    ::RakNet::uint24_t maxIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RangeNode() = default;

    RangeNode(::RakNet::uint24_t, ::RakNet::uint24_t);

    ~RangeNode() = default;
    // NOLINTEND
};

} // namespace DataStructures
