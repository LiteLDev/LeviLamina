#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AbsoluteCaptureTime {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk262eec;
    ::ll::UntypedStorage<8, 16> mUnkdee296;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AbsoluteCaptureTime& operator=(AbsoluteCaptureTime const&);
    AbsoluteCaptureTime();
#endif
    // NOLINTEND
};

} // namespace webrtc
