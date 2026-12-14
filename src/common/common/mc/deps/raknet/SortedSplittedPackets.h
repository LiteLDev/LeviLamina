#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct InternalPacket; }
// clang-format on

namespace RakNet {

class SortedSplittedPackets {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::InternalPacket** data;
    uint                       allocation_size;
    uint                       addedPacketsCount;
    ushort                     packetId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SortedSplittedPackets() = default;

    ~SortedSplittedPackets() = default;
    // NOLINTEND
};

} // namespace RakNet
