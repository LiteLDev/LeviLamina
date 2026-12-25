#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CalculateAttackDamageSettings {
public:
    // member variables
    // NOLINTBEGIN
    float mBonusDamage;
    bool  mApplyAttributes;
    bool  mApplyCarriedItemBonus;
    bool  mApplyCarriedItemEnchantBonus;
    bool  mApplyMobEffects;
    // NOLINTEND
};
