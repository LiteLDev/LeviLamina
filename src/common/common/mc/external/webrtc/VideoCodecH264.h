#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct VideoCodecH264 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka46e04;
    ::ll::UntypedStorage<1, 1> mUnk685742;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::VideoCodecH264 const& other) const;
#endif
    // NOLINTEND
};

} // namespace webrtc
