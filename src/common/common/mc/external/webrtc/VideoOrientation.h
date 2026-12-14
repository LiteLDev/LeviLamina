#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/VideoRotation.h"

namespace webrtc {

class VideoOrientation {
public:
    // VideoOrientation inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::VideoRotation;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::VideoRotation* rotation);

    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, uchar* value);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::VideoRotation rotation);

#if defined(LL_PLAT_A)
    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, uchar value);
#endif
    // NOLINTEND
};

} // namespace webrtc
