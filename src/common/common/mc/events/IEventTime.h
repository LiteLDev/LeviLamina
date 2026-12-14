#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IEventTime {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IEventTime() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IEventTime();
#endif

    virtual double getSecondsSinceLaunch_DEPRECATED() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
