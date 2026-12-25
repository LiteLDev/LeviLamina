#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Amplifier {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Amplifier() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~Amplifier();
#endif

    virtual float getAmount(int amplification, float scale) const;

    virtual bool shouldBuff(int remainingDuration, int amplification) const;

    virtual int getTickInterval(int amplification) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getAmount(int amplification, float scale) const;

    MCNAPI bool $shouldBuff(int remainingDuration, int amplification) const;

    MCNAPI int $getTickInterval(int amplification) const;
    // NOLINTEND
};
