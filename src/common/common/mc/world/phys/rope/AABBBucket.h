#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
struct RopeAABB;
// clang-format on

struct AABBBucket {
public:
    // member variables
    // NOLINTBEGIN
    ::AABB                    mBucketBounds;
    int                       mCachedTicks;
    ::std::vector<::RopeAABB> mBBs;
    bool                      mDirty;
    bool                      mNeedsFinalize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void mergeAABBs();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AABBBucket() = default;
    // NOLINTEND
};
