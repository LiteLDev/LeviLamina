#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#endif
#include "mc/world/actor/ai/goal/DragonBaseGoal.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/pathfinder/Path.h"
#endif

// auto generated forward declare list
// clang-format off
class Mob;
#if defined(LL_PLAT_A)
class Path;
#endif
struct GoalId;
// clang-format on

class DragonStrafePlayerGoal : public ::DragonBaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef           mAttackTarget;
    ::std::unique_ptr<::Path> mCurrentPath;
    bool                      mClockwise;
    bool                      mDone;
    int                       mHasTargetTicks;
    int                       mRangeAndViewTicks;
    float                     mFireballPower;
    float                     mFireballRange;
    float                     mSwitchDirectionProbability;
    float                     mViewAngle;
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

    virtual ~DragonStrafePlayerGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DragonStrafePlayerGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

#if defined(LL_PLAT_A)
    MCNAPI void navigateToNextPathNode();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DragonStrafePlayerGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DragonStrafePlayerGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $start();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
