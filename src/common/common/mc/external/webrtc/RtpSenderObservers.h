#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpSenderObservers {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf20283;
    ::ll::UntypedStorage<8, 8> mUnk9e47e2;
    ::ll::UntypedStorage<8, 8> mUnkdf4c45;
    ::ll::UntypedStorage<8, 8> mUnk12210b;
    ::ll::UntypedStorage<8, 8> mUnka769fb;
    ::ll::UntypedStorage<8, 8> mUnkd08e00;
    ::ll::UntypedStorage<8, 8> mUnk1b56ff;
    ::ll::UntypedStorage<8, 8> mUnk37bdeb;
    ::ll::UntypedStorage<8, 8> mUnk81ec12;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpSenderObservers& operator=(RtpSenderObservers const&);
    RtpSenderObservers();
#endif
    // NOLINTEND
};

} // namespace webrtc
