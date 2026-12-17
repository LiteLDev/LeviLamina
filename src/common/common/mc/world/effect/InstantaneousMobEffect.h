#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/MobEffect.h"

class InstantaneousMobEffect : public ::MobEffect {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InstantaneousMobEffect() /*override*/;

    virtual bool isInstantaneous() const /*override*/;

    virtual bool isDurationEffectTick(int remainingDuration, int) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InstantaneousMobEffect(uint, ::std::string const&, ::std::string const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InstantaneousMobEffect();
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
    MCNAPI bool $isInstantaneous() const;

    MCNAPI bool $isDurationEffectTick(int remainingDuration, int) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
