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

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CustomDimensionOptions();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
