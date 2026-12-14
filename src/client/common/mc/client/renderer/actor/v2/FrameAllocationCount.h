#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FrameAllocationCount {
public:
    // member variables
    // NOLINTBEGIN
    uint mActorCount;
    uint mTotalRenderControllerCount;
    uint mUniqueRenderControllerCount;
    uint mMaximumDrawCount;
    uint mPartVisibilityCount;
    uint mTotalMaterials;
    uint mTotalTextures;
    uint mResourceExpressionCount;
    uint mOverlayColorCount;
    uint mChangeColorCount;
    uint mMultiplicitiveTintColorCount;
    uint mUvAnimCount;
    // NOLINTEND
};
