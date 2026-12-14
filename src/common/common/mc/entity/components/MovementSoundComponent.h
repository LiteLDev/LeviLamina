#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/MovementSoundTravelType.h"

struct MovementSoundComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                      mMakesFlySound;
    bool                      mMakesStepSound;
    float                     mCrystalSoundIntensity;
    int                       mLastCrystalSoundPlayTick;
    ::MovementSoundTravelType mTravelType;
    // NOLINTEND
};
