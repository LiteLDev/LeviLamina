#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
struct MobDescriptor;
// clang-format on

class SwimWithEntityGoal : public ::BaseGoal {
public:
    // SwimWithEntityGoal inner types define
    enum class EntityGoals : LL_PLATVAL_CA(int, uint){
        CATCH_UP_TO_ENTITY     = 0,
        MATCH_ENTITY_DIRECTION = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                            mMob;
    ::TempEPtr<::Actor>               mFollowing;
    int                               mIntervalRefreshTicks;
    int                               mIntervalTicks;
    float                             mChanceToStop;
    float                             mSuccessRate;
    float                             mCatchUpThreshold;
    float                             mMatchDirectionThreshold;
    float                             mCatchUpMultiplier;
    float                             mSpeedMultiplier;
    float                             mSearchRange;
    float                             mStopDistance;
    ::SwimWithEntityGoal::EntityGoals mCurrentGoal;
    ::std::vector<::MobDescriptor>    mTargetTypes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual bool canBeInterrupted() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~SwimWithEntityGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _setWantedMob();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SwimWithEntityGoal(::Mob&);

    SwimWithEntityGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SwimWithEntityGoal& operator=(SwimWithEntityGoal const&);
    SwimWithEntityGoal();
    SwimWithEntityGoal(SwimWithEntityGoal const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI bool $canBeInterrupted();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
