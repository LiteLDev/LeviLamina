#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/DiscoveryPacket.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { struct NetworkID; }
// clang-format on

namespace NetherNet {

struct DiscoveryRequestPacket : public ::NetherNet::DiscoveryPacket {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DiscoveryRequestPacket(::NetherNet::NetworkID);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryRequestPacket();
    // NOLINTEND
};

} // namespace NetherNet
