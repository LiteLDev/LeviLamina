#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

class ConnectResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, uint64>         mSessionId;
    ::ll::TypedStorage<8, 32, ::std::string> mSdp;
    // NOLINTEND
};

} // namespace NetherNet
