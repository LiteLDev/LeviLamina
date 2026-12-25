#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcpIntraFrameObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcpIntraFrameObserver() = default;

    virtual void OnReceivedIntraFrameRequest(uint) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
