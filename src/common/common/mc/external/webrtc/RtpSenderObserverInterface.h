#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaType.h"
#endif

namespace webrtc {

class RtpSenderObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnFirstPacketSent(::webrtc::MediaType) = 0;

    virtual ~RtpSenderObserverInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
