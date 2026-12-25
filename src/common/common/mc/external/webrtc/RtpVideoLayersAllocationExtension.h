#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpVideoLayersAllocationExtension {
public:
    // RtpVideoLayersAllocationExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::VideoLayersAllocation;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::VideoLayersAllocation* allocation);
#endif

    MCNAPI static uint64 ValueSize(::webrtc::VideoLayersAllocation const& allocation);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::VideoLayersAllocation const& allocation);
    // NOLINTEND
};

} // namespace webrtc
