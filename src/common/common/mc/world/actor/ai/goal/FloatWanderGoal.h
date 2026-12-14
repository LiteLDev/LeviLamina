#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Random;
struct GoalId;
// clang-format on

class FloatWanderGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&       mMob;
    ::Vec3       mTargetPos;
    int          mFloatDuration;
    float        mTargetXZDist;
    float        mTargetYDist;
    float        mSurfaceXZDist;
    float        mSurfaceYDist;
    float        mYOffset;
    bool         mMustReach;
    bool         mRandomReselect;
    bool         mUseHomePositionRestriction;
    bool         mAdditionalCollisionBuffer;
    bool         mAllowNavigatingThroughLiquids;
    bool         mNavigateAroundSurface;
    ::FloatRange mFloatDurationRange;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~FloatWanderGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FloatWanderGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI bool _canReach(::Vec3 const& targetPos, float dist) const;

    MCNAPI ::Vec3 _chooseRandomPosition(::Vec3 const& mobPos, ::Random& random);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FloatWanderGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloatWanderGoal& operator=(FloatWanderGoal const&);
    FloatWanderGoal();
    FloatWanderGoal(FloatWanderGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
