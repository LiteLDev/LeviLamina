#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SdpParseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb13b0f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka31a82;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SdpParseError();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SdpParseError& operator=(SdpParseError const&);
    SdpParseError();
    SdpParseError(SdpParseError const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
