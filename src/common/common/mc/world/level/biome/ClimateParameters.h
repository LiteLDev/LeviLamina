#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/climate_utils/Parameter.h"

struct ClimateParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ClimateUtils::Parameter                  mTemperature;
    ::ClimateUtils::Parameter                  mHumidity;
    ::ClimateUtils::Parameter                  mContinentalness;
    ::ClimateUtils::Parameter                  mErosion;
    ::ClimateUtils::Parameter                  mDepth;
    ::ClimateUtils::Parameter                  mWeirdness;
    int64                                      mOffset;
    ::std::array<::ClimateUtils::Parameter, 7> mParameterSpace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ClimateParameters(::ClimateUtils::Parameter temperature, ::ClimateUtils::Parameter humidity, ::ClimateUtils::Parameter continentalness, ::ClimateUtils::Parameter erosion, ::ClimateUtils::Parameter depth, ::ClimateUtils::Parameter weirdness, float offset);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClimateParameters(
        ::ClimateUtils::Parameter,
        ::ClimateUtils::Parameter,
        ::ClimateUtils::Parameter,
        ::ClimateUtils::Parameter,
        ::ClimateUtils::Parameter,
        ::ClimateUtils::Parameter,
        int64
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClimateParameters();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ClimateUtils::Parameter temperature,
        ::ClimateUtils::Parameter humidity,
        ::ClimateUtils::Parameter continentalness,
        ::ClimateUtils::Parameter erosion,
        ::ClimateUtils::Parameter depth,
        ::ClimateUtils::Parameter weirdness,
        float                     offset
    );
    // NOLINTEND
};
