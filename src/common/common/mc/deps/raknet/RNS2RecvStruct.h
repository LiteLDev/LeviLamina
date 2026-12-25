#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/SystemAddress.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class RakNetSocket2; }
// clang-format on

namespace RakNet {

struct RNS2RecvStruct {
public:
    // member variables
    // NOLINTBEGIN
    char                     data[1600];
    int                      bytesRead;
    ::RakNet::SystemAddress  systemAddress;
    uint64                   timeRead;
    ::RakNet::RakNetSocket2* socket;
    // NOLINTEND
};

} // namespace RakNet
