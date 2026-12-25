#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ESessionError.h"

namespace NetherNet {

class ConnectError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, uint64>                     mSessionId;
    ::ll::TypedStorage<4, 4, ::NetherNet::ESessionError> mError;
    // NOLINTEND
};

} // namespace NetherNet
