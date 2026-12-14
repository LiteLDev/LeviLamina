#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayingSoundAttributes {
public:
    // member variables
    // NOLINTBEGIN
    float mVolume;
    float mPitch;
    float mMinDistance;
    float mMaxDistance;
    bool  mIsMuted;
    bool  mIs3D;
    bool  mPaused;
    // NOLINTEND
};
