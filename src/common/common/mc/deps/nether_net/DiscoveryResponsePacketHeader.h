#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/DiscoveryPacket.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

struct DiscoveryResponsePacketHeader : public ::NetherNet::DiscoveryPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf91fc3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiscoveryResponsePacketHeader(::NetherNet::NetworkID, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryResponsePacketHeader& operator=(DiscoveryResponsePacketHeader const&);
    DiscoveryResponsePacketHeader();
    // NOLINTEND
};

} // namespace NetherNet
