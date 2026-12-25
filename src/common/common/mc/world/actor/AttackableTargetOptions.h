#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct AttackableTargetOptions {
public:
    // member variables
    // NOLINTBEGIN
    bool  mCanTargetOwner;
    bool  mCanTargetInvisible;
    bool  mCanTargetPlayingDead;
    bool  mCanIgnoreTargetDisguises;
    bool  mCanIgnoreLineOfSight;
    bool  mCanBeInSunlight;
    bool  mRequireUnobstructedPath;
    float mTargetSneakingVisibilityMultiplier;
    float mTargetInvisibleVisibilityMultiplier;
    float mPlayerDisguisedVisibilityMultiplier;
    // NOLINTEND
};
