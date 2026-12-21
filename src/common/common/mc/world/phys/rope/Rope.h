#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/phys/AABB.h"
#include "mc/world/phys/rope/RopeParams.h"
#include "mc/world/phys/rope/RopePoints.h"
#include "mc/world/phys/rope/rope_details/AABBPred.h"

// auto generated forward declare list
// clang-format off
struct AABBBucket;
struct RopeNode;
struct RopeWave;
// clang-format on

class Rope {
public:
    // Rope inner types declare
    // clang-format off
    struct IntermediateData;
    // clang-format on

    // Rope inner types define
    struct IntermediateData {
    public:
        // member variables
        // NOLINTBEGIN
        ::RopePoints mQueuedRenderPoints;
        ::Vec3       mPrevStartPin;
        ::Vec3       mPrevEndPin;
        ::Vec3       mStartPin;
        ::Vec3       mEndPin;
        uint64       mToCutNode;
        bool         mAbandonCollision;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~IntermediateData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Rope::IntermediateData                    mIntermediateData;
    ::RopeParams                                mParameters;
    ::RopePoints                                mRenderPoints;
    ::std::vector<::RopeNode>                   mNodes;
    ::std::vector<::AABBBucket>                 mColliderBuckets;
    ::std::vector<::RopeWave>                   mWaves;
    ::std::set<::AABB, ::RopeDetails::AABBPred> mDenyListedColliders;
    uint64                                      mCutNode;
    uint64                                      mMinNodes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Rope();

    MCNAPI void _finalizeBucket(::AABBBucket& bucket);

    MCNAPI float _solveCollisions(bool checkDenyList);
#endif

#if defined(LL_PLAT_A)
    MCNAPI float _solveCollisions(bool const checkDenyList);

    MCNAPI void addWave(::RopeWave&& wave);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void initializePins(::std::optional<::RopeParams> parameters);

    MCNAPI ~Rope();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    Rope() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
