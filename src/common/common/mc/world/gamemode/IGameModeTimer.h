#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct IGameModeTimer {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IGameModeTimer() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IGameModeTimer();
#endif

    virtual double getDestroyProgressSeconds() const = 0;

    virtual ::std::chrono::steady_clock::time_point getCurrentDestroyDelayTime() const = 0;

    virtual void tick() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
