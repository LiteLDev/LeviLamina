#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/DiscoveryPacketHeader.h"
#include "mc/deps/nether_net/DiscoveryPacketType.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

struct DiscoveryPacket : public ::NetherNet::DiscoveryPacketHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk7870f1;
    ::ll::UntypedStorage<1, 8> mUnkdd53a8;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiscoveryPacket(::NetherNet::NetworkID, ::NetherNet::DiscoveryPacketType, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryPacket& operator=(DiscoveryPacket const&);
    DiscoveryPacket();
    // NOLINTEND
};

} // namespace NetherNet
