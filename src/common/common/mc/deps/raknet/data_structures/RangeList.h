#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class BitStream; }
namespace RakNet { struct uint24_t; }
// clang-format on

namespace DataStructures {

template <typename T0>
class RangeList {};

template <>
class RangeList<::RakNet::uint24_t> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> ranges;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RangeList();

    MCNAPI bool Deserialize(::RakNet::BitStream* out);

    MCNAPI void Insert(::RakNet::uint24_t index);

    MCNAPI uint Serialize(::RakNet::BitStream* in, uint maxBits, bool clearSerialized);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RangeList() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace DataStructures
