#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/climate_utils/TargetSpace.h"

struct TargetPoint {
public:
    // member variables
    // NOLINTBEGIN
    int64 const                       mTemperature;
    int64 const                       mHumidity;
    int64 const                       mContinentalness;
    int64 const                       mErosion;
    int64 const                       mDepth;
    int64 const                       mWeirdness;
    ::ClimateUtils::TargetSpace const mTargetSpace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    TargetPoint(float temperature, float humidity, float continentalness, float erosion, float depth, float weirdness);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TargetPoint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(float temperature, float humidity, float continentalness, float erosion, float depth, float weirdness);
    // NOLINTEND
};
