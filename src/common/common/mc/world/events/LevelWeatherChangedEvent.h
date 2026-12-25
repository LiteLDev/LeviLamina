#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelWeatherChangedEvent {
public:
    // member variables
    // NOLINTBEGIN
    bool const mIsRaining;
    bool const mIsLightning;
    bool       mWillBeRaining;
    bool       mWillBeLightning;
    int        mRainTime;
    int        mLightningTime;
    // NOLINTEND
};
