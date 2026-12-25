#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BrightnessPair.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct AOBlockData {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const*   mBlock;
    ::BrightnessPair mLightColor;
    float            mBrightness;
    bool             mIsOpaqueFullBlock;
    bool             mIsFilled;
    // NOLINTEND
};
