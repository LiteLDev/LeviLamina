#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ArmorBuilder {
public:
    // member variables
    // NOLINTBEGIN
    int                  mDurabilityMultiplier;
    ::std::array<int, 4> mProtectionBySlot;
    int                  mToughnessValue;
    int                  mEnchantValue;
    float                mKnockBackResistance;
    // NOLINTEND
};
