#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct HurtEffectsSettings {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mKnockback;
    bool                    mIgnition;
    bool                    mReceiveDamage;
    ::std::optional<::Vec3> mAimDirection;
    float                   mExtraKnockbackPower;
    // NOLINTEND
};
