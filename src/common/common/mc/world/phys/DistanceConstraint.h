#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

class DistanceConstraint {
public:
    // member variables
    // NOLINTBEGIN
    float  mConstraintMass;
    ::Vec3 mConstraintAxis;
    float  mBias;
    bool   mShouldEnforce;
    float  mMassA;
    float  mMassB;
    float  mDesiredDistance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DistanceConstraint(float massA, float massB, float desiredDistance);

    MCNAPI float setup(::Vec3 const& posA, ::Vec3 const& posB, float baumgarteTerm, float slop);

    MCNAPI void solve(::Vec3& velA, ::Vec3& velB);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DistanceConstraint(float massA, float massB, float desiredDistance);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DistanceConstraint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float massA, float massB, float desiredDistance);
#endif
    // NOLINTEND
};
