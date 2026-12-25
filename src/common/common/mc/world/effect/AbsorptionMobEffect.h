#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/MobEffect.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseAttributeMap;
struct EffectDuration;
// clang-format on

class AbsorptionMobEffect : public ::MobEffect {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void removeEffects(::BaseAttributeMap& attributeMapToRemoveFrom) const /*override*/;

    virtual void applyEffects(::Actor& target, ::EffectDuration durationTicks, int amplification) const /*override*/;

    virtual ~AbsorptionMobEffect() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AbsorptionMobEffect(int, ::std::string const&, ::std::string const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbsorptionMobEffect();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $removeEffects(::BaseAttributeMap& attributeMapToRemoveFrom) const;

    MCNAPI void $applyEffects(::Actor& target, ::EffectDuration durationTicks, int amplification) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
