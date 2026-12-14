#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ObserverInterface; }
// clang-format on

namespace webrtc {

class NotifierInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void RegisterObserver(::webrtc::ObserverInterface* a1) = 0;

    virtual void UnregisterObserver(::webrtc::ObserverInterface* a1) = 0;

#if !defined(LL_PLAT_A)
    virtual ~NotifierInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~NotifierInterface() = default;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
