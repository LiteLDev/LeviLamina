#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/entity/components/UpdateWaterStateFlowRequest.h"

struct UpdateWaterStateRequestComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::MaterialType mMaterialType;
    ::UpdateWaterStateFlowRequest         mShouldApplyFlow;
    bool                                  mHasAdjacentFlowingBlocks;
    bool                                  mIsAnyWaterInBB;
    ::Vec3                                mAccumulatedFlow;
    // NOLINTEND
};
