#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkc11d37;
    ::ll::UntypedStorage<4, 4> mUnka88911;
    ::ll::UntypedStorage<4, 4> mUnk50fd6d;
    ::ll::UntypedStorage<8, 8> mUnka8aaa6;
    ::ll::UntypedStorage<8, 8> mUnk17a4fd;
    ::ll::UntypedStorage<1, 1> mUnk174cc6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpState& operator=(RtpState const&);
    RtpState();
#endif
    // NOLINTEND
};

} // namespace webrtc
