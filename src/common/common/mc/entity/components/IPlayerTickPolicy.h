#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IPlayerTickPolicy {
public:
    // IPlayerTickPolicy inner types define
    enum class TickAction : schar {
        ProcessTick    = 0,
        StopProcessing = 1,
        SkipTick       = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IPlayerTickPolicy() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPlayerTickPolicy();
#endif

    virtual uint64 getMaxTickCount(uint64 creditTicks, bool hasQueuedInput) const = 0;

    virtual ::IPlayerTickPolicy::TickAction shouldTickPlayer(uint64 creditTicks, uint64 unprocessedTicksSize) const = 0;

    virtual bool isStrictMovement() const = 0;

    virtual bool isStrictDismount() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
