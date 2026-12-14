#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PotentSulfurConstants {

struct GeyserSizeParams {
public:
    // member variables
    // NOLINTBEGIN
    float mMinEruptActiveTimeSeconds;
    float mMaxEruptActiveTimeSeconds;
    float mMinEruptIntervalSeconds;
    float mMaxEruptIntervalSeconds;
    float mEruptContinuousForce;
    float mMaxEruptVerticalVelocity;
    int   mPlumeHeight;
    int   mWaterHeight;
    // NOLINTEND
};

} // namespace PotentSulfurConstants
