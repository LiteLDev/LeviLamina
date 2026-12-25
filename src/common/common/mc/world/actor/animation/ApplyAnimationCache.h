#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ApplyAnimationCache {
public:
    // member variables
    // NOLINTBEGIN
    bool mHasActor;
    bool mHasLevel;
    bool mIsAnimationPaused;
    bool mIsSimPaused;
    bool mIsClientSide;
    bool mClientBonesNeedInit;
    bool mShouldActorUpdateEffects;
    bool mShouldActorUpdateBonesAndEffects;
    // NOLINTEND
};
