#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoTrackSourceConstraints {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk1a75a5;
    ::ll::UntypedStorage<8, 16> mUnka4b13d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoTrackSourceConstraints& operator=(VideoTrackSourceConstraints const&);
    VideoTrackSourceConstraints();
#endif
    // NOLINTEND
};

} // namespace webrtc
