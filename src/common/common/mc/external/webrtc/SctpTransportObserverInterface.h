#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class SctpTransportInformation; }
#endif
// clang-format on

namespace webrtc {

class SctpTransportObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnStateChange(::webrtc::SctpTransportInformation) = 0;

    virtual ~SctpTransportObserverInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
