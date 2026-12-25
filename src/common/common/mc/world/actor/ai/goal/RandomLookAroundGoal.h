#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class RandomLookAroundGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    float  mMinAngleOfView;
    float  mMaxAngleOfView;
    int    mMinLookTime;
    int    mMaxLookTime;
    float  mProbability;
    ::Mob& mMob;
    int    mTotalLookTime;
    float  mInitialRotation;
    float  mTargetRotation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~RandomLookAroundGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RandomLookAroundGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RandomLookAroundGoal(::Mob&);

#if !defined(LL_PLAT_A)
    RandomLookAroundGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomLookAroundGoal& operator=(RandomLookAroundGoal const&);
    RandomLookAroundGoal();
    RandomLookAroundGoal(RandomLookAroundGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
