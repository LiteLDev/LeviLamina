#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct ActorUniqueID;
// clang-format on

class FlockingComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                           mInWater;
    bool                           mMatchVariant;
    bool                           mUseCenterOfMass;
    bool                           mIsLeader;
    bool                           mInFlock;
    bool                           mIsEnabled;
    bool                           mHasTargetGoal;
    bool                           mUsingDirection;
    int                            mFlockLimit;
    float                          mLonerChance;
    float                          mGoalWeight;
    float                          mInfluenceRadius;
    float                          mBreachInfluence;
    float                          mSeparationWeight;
    float                          mSeparationThreshold;
    float                          mCohesionWeight;
    float                          mCohesionThreshold;
    float                          mInnerCohesionThreshold;
    float                          mMinHeight;
    float                          mMaxHeight;
    float                          mBlockDist;
    float                          mBlockWeight;
    bool                           mOverspeedRequired;
    ::std::vector<::ActorUniqueID> mNeighborhood;
    ::Vec3                         mCenterOfMass;
    ::Vec3                         mGroupVelocity;
    ::Vec3                         mGoalHeading;
    ::Vec3                         mCurrentHeading;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FlockingComponent();

    MCNAPI void breakFlock(::Actor const& owner);
#endif

    MCNAPI void calculateFlockVector(::Actor const& owner);

    MCNAPI void calculateGoalHeading(::Mob& owner);

    MCNAPI bool canJoinFlock(::Actor& owner) const;

    MCNAPI void joinFlock(::Actor& owner);

    MCNAPI void manageNeighborhood(::Actor& owner);

    MCNAPI void mergeNeighborhoods(::Actor& owner);

    MCNAPI void updateNeighborhoodData(::Actor const& owner);

    MCNAPI bool validateVariantEntityTypes(::Actor const& e0, ::Actor const& e1) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FlockingComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
