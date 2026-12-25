#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class Mob;
class Path;
struct GoalId;
// clang-format on

class GoAndGiveItemsToOwnerGoal : public ::BaseGoal {
public:
    // GoAndGiveItemsToOwnerGoal inner types define
    enum class State : LL_PLATVAL_CA(int, uint){
        GoToOwner = 0,
        Done      = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                  mMob;
    ::GoAndGiveItemsToOwnerGoal::State      mState;
    ::Tick                                  mLastPathCalculationTick;
    ::std::unique_ptr<::Path>               mPath;
    float                                   mRunSpeed;
    float                                   mReachMobDistance;
    float                                   mThrowForce;
    float                                   mVerticalThrowMul;
    ::SharedTypes::Legacy::LevelSoundEvent  mThrowSound;
    ::std::vector<::ActorDefinitionTrigger> mOnItemThrowTriggers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~GoAndGiveItemsToOwnerGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GoAndGiveItemsToOwnerGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool _attemptToGiveItem();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GoAndGiveItemsToOwnerGoal(::Mob&);

#if !defined(LL_PLAT_A)
    GoAndGiveItemsToOwnerGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GoAndGiveItemsToOwnerGoal& operator=(GoAndGiveItemsToOwnerGoal const&);
    GoAndGiveItemsToOwnerGoal();
    GoAndGiveItemsToOwnerGoal(GoAndGiveItemsToOwnerGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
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

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
