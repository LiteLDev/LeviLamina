#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

namespace webrtc {

class AbsoluteSendTime {
public:
    // AbsoluteSendTime inner types define
#if !defined(LL_PLAT_A)
    using value_type = uint;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, uint* time_24bits);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, uint time_24bits);
    // NOLINTEND
};

} // namespace webrtc
