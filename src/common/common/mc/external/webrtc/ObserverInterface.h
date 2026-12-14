#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ObserverInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnChanged() = 0;

#if !defined(LL_PLAT_A)
    virtual ~ObserverInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~ObserverInterface() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
