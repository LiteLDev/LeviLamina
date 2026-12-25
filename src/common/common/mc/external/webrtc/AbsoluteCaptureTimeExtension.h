#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct AbsoluteCaptureTime; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class AbsoluteCaptureTimeExtension {
public:
    // AbsoluteCaptureTimeExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::AbsoluteCaptureTime;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::AbsoluteCaptureTime* extension);
#endif

    MCNAPI static uint64 ValueSize(::webrtc::AbsoluteCaptureTime const& extension);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::AbsoluteCaptureTime const& extension);
    // NOLINTEND
};

} // namespace webrtc
