#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

namespace webrtc {

class TransmissionOffset {
public:
    // TransmissionOffset inner types define
#if !defined(LL_PLAT_A)
    using value_type = int;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, int* rtp_time);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, int rtp_time);
    // NOLINTEND
};

} // namespace webrtc
