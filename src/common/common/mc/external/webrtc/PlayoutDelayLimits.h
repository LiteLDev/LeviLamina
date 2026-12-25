#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoPlayoutDelay; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class PlayoutDelayLimits {
public:
    // PlayoutDelayLimits inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::VideoPlayoutDelay;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::VideoPlayoutDelay* playout_delay);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::VideoPlayoutDelay const& playout_delay);
    // NOLINTEND
};

} // namespace webrtc
