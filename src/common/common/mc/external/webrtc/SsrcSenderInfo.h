#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SsrcSenderInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk81cc1d;
    ::ll::UntypedStorage<8, 8> mUnk12ad84;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SsrcSenderInfo& operator=(SsrcSenderInfo const&);
    SsrcSenderInfo();
#endif
    // NOLINTEND
};

} // namespace webrtc
