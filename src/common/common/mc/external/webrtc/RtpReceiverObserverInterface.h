#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaType.h"
#endif

namespace webrtc {

class RtpReceiverObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnFirstPacketReceived(::webrtc::MediaType) = 0;

    virtual ~RtpReceiverObserverInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
