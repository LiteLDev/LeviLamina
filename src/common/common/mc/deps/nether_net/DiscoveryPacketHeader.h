#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/DiscoveryPacketType.h"

namespace NetherNet {

struct DiscoveryPacketHeader : public ::ll::IndirectReturn<DiscoveryPacketHeader> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk6eb498;
    ::ll::UntypedStorage<2, 2> mUnk98032f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiscoveryPacketHeader(::NetherNet::DiscoveryPacketType, ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryPacketHeader& operator=(DiscoveryPacketHeader const&);
    DiscoveryPacketHeader();
    // NOLINTEND
};

} // namespace NetherNet
