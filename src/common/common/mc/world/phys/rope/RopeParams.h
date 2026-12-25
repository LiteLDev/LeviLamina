#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

struct RopeParams {
public:
    // RopeParams inner types define
    enum class Flags : LL_PLATVAL_CA(int, uint){
        None             = 0,
        DynamicResize    = 2,
        DynamicStretch   = 4,
        CollisionEnabled = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    float  mNodeDist;
    float  mNodeSize;
    float  mGravity;
    float  mSlack;
    float  mMaxTension;
    float  mVelDamping;
    float  mRelaxation;
    float  mFriction;
    ::Vec3 mStartPin;
    ::Vec3 mEndPin;
    uint64 mIterations;
    uint64 mDestroyDelay;
    int    mFlags;
    float  mLength;
    float  mOriginalNodeDist;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RopeParams(::Vec3 const& startPin, ::Vec3 const& endPin, float length);

    MCNAPI void leadInit();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RopeParams() = default;

#if !defined(LL_PLAT_A)
    RopeParams(::Vec3 const& startPin, ::Vec3 const& endPin, float length);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Vec3 const& startPin, ::Vec3 const& endPin, float length);
#endif
    // NOLINTEND
};
