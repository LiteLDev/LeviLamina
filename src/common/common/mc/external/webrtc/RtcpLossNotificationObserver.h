#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcpLossNotificationObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcpLossNotificationObserver() = default;

    virtual void OnReceivedLossNotification(uint, ushort, ushort, bool) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
