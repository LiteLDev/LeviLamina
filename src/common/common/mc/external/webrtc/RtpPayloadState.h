#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpPayloadState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnka6cadf;
    ::ll::UntypedStorage<1, 1> mUnk963c87;
    ::ll::UntypedStorage<8, 8> mUnkb67368;
    ::ll::UntypedStorage<8, 8> mUnk864801;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpPayloadState& operator=(RtpPayloadState const&);
    RtpPayloadState();
#endif
    // NOLINTEND
};

} // namespace webrtc
