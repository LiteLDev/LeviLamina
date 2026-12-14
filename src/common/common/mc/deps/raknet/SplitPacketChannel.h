#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/SortedSplittedPackets.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct InternalPacket; }
// clang-format on

namespace RakNet {

struct SplitPacketChannel {
public:
    // member variables
    // NOLINTBEGIN
    uint64                          lastUpdateTime;
    ::RakNet::SortedSplittedPackets splitPacketList;
    ::RakNet::InternalPacket*       firstPacket;
    // NOLINTEND
};

} // namespace RakNet
