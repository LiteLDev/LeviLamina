#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

union VideoCodecUnion {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk2d5a97;
    ::ll::UntypedStorage<4, 16> mUnk8bc135;
    ::ll::UntypedStorage<4, 8>  mUnk166aad;
    ::ll::UntypedStorage<1, 1>  mUnk96639d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoCodecUnion& operator=(VideoCodecUnion const&);
    VideoCodecUnion();
#endif
    // NOLINTEND
};

} // namespace webrtc
