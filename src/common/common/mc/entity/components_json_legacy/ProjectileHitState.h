#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ProjectileHitState {
public:
    // member variables
    // NOLINTBEGIN
    bool mDelayedHandlingNeeded;
    bool mDamageOrEffectsApplied;
    bool mIsTargetInvulnerable;
    bool mDestroyOnHit;
    bool mDestroyOnHitRequiresDamage;
    // NOLINTEND
};
