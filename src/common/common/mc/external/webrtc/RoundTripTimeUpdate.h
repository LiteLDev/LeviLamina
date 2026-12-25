#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RoundTripTimeUpdate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7af6bb;
    ::ll::UntypedStorage<8, 8> mUnk52dea0;
    ::ll::UntypedStorage<1, 1> mUnk498115;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RoundTripTimeUpdate& operator=(RoundTripTimeUpdate const&);
    RoundTripTimeUpdate();
#endif
    // NOLINTEND
};

} // namespace webrtc
