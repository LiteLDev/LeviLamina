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
#if defined(LL_PLAT_A)
    MCNAPI ~SdpParseError();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SdpParseError& operator=(SdpParseError const&);
    SdpParseError();
#endif

#if defined(LL_PLAT_A)
    SdpParseError& operator=(SdpParseError const&);
    SdpParseError();
    SdpParseError(SdpParseError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
