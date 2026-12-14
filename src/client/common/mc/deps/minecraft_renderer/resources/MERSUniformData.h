#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MERSUniformData {
public:
    // member variables
    // NOLINTBEGIN
    float mMetalness;
    float mEmissive;
    float mRoughness;
    float mSubsurface;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MERSUniformData() = default;

    MERSUniformData(float const, float const, float const, float const);
    // NOLINTEND
};
