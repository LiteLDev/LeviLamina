#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/DiscoveryPacket.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

struct DiscoveryMessagePacketHeader : public ::NetherNet::DiscoveryPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk426306;
    ::ll::UntypedStorage<4, 4> mUnk36c916;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiscoveryMessagePacketHeader(::NetherNet::NetworkID, ::NetherNet::NetworkID, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryMessagePacketHeader& operator=(DiscoveryMessagePacketHeader const&);
    DiscoveryMessagePacketHeader();
    // NOLINTEND
};

} // namespace NetherNet
