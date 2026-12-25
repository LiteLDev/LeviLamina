#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class VideoFrameTrackingIdExtension {
public:
    // VideoFrameTrackingIdExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ushort;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ushort* video_frame_tracking_id);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ushort video_frame_tracking_id);
    // NOLINTEND
};

} // namespace webrtc
