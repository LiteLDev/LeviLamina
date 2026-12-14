#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CustomDimensionOptions {
public:
    // member variables
    // NOLINTBEGIN
    short         mMinY;
    short         mHeightRange;
    ::std::string mDefaultBiome;
    short         mCloudHeight;
    bool          mRenderClouds;
    // NOLINTEND
};
