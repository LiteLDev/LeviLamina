#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/MobEffect.h"

// auto generated forward declare list
// clang-format off
class AttributeModifier;
// clang-format on

class AttackDamageMobEffect : public ::MobEffect {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual float getAttributeModifierValue(int amplifier, ::AttributeModifier const& modifier) const /*override*/;

    virtual ~AttackDamageMobEffect() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttackDamageMobEffect(int, ::std::string const&, ::std::string const&, bool, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AttackDamageMobEffect();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float getDamageAfterDamageBoost(float initialDamage, int count);

    MCNAPI static float getDamageAfterWeakness(float initialDamage, int count);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $getAttributeModifierValue(int amplifier, ::AttributeModifier const& modifier) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
