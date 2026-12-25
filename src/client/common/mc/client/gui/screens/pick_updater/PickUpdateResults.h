#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/phys/HitResult.h"

namespace PickUpdater {

struct PickUpdateResults {
public:
    // member variables
    // NOLINTBEGIN
    bool        mIsPicking;
    bool        mUpdateHitResults;
    bool        mUpdateDirection;
    bool        mComputePickResult;
    ::Vec3      mCameraPos;
    ::Vec3      mNewPickDirection;
    ::HitResult mHitResult;
    ::HitResult mLiquidHitResult;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PickUpdateResults();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PickUpdater
