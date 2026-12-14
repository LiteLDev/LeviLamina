#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IInstanceIdGenerator {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IInstanceIdGenerator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IInstanceIdGenerator();
#endif

    virtual uint generate() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
