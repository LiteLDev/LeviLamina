#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class DtlsTransportInformation; }
namespace webrtc { class RTCError; }
#endif
// clang-format on

namespace webrtc {

class DtlsTransportObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnStateChange(::webrtc::DtlsTransportInformation) = 0;

    virtual void OnError(::webrtc::RTCError) = 0;

    virtual ~DtlsTransportObserverInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
