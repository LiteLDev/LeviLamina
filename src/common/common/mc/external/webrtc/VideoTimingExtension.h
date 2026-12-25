#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct VideoSendTiming; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class VideoTimingExtension {
public:
    // VideoTimingExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::VideoSendTiming;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::VideoSendTiming* timing);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::VideoSendTiming const& timing);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ushort time_delta_ms, uchar offset);
    // NOLINTEND
};

} // namespace webrtc
