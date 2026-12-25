#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcpRttStats {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcpRttStats() = default;

    virtual void OnRttUpdate(int64) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
