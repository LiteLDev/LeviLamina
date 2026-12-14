#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtc_operations_chain_internal {

class Operation {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Operation();
#endif

#if defined(LL_PLAT_A)
    virtual ~Operation() = default;
#endif

    virtual void Run() = 0;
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

} // namespace webrtc::rtc_operations_chain_internal
