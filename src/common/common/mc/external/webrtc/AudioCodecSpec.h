#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AudioCodecSpec {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnk4f75cc;
    ::ll::UntypedStorage<8, 32> mUnk4743f0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioCodecSpec& operator=(AudioCodecSpec const&);
    AudioCodecSpec();
#endif
    // NOLINTEND
};

} // namespace webrtc
