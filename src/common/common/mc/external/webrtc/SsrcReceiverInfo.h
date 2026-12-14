#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SsrcReceiverInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk12452d;
    ::ll::UntypedStorage<8, 8> mUnkdf0610;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SsrcReceiverInfo& operator=(SsrcReceiverInfo const&);
    SsrcReceiverInfo();
#endif
    // NOLINTEND
};

} // namespace webrtc
