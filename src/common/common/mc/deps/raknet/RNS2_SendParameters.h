#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/SystemAddress.h"

namespace RakNet {

struct RNS2_SendParameters {
public:
    // member variables
    // NOLINTBEGIN
    char*                   data;
    int                     length;
    ::RakNet::SystemAddress systemAddress;
    int                     ttl;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RNS2_SendParameters() = default;
    // NOLINTEND
};

} // namespace RakNet
