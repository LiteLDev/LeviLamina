#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/actor/ai/goal/MoveToPOIGoal.h"
#include "mc/world/actor/ai/util/BedHelper.h"
#include "mc/world/actor/ai/village/POIType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/pathfinder/Path.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class SleepGoal : public ::MoveToPOIGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&      mMob;
    ::BedHelper mBedHelper;
    ::BlockPos  mBedPos;
    ::Vec3      mSleepPos;
    ::Vec3      mBedOffset;
    ::Vec3      mEnterPos;
    ::Vec3      mExitPos;
    int         mBedDir;
    float       mBodyRot;
    float       mSleepYOffset;
    float       mSleepColliderHeight;
    float       mSleepColliderWidth;
    bool        mCanSleepWhileRiding;
    ::Tick      mGoalCooldownMax;
    ::Tick      mCooldownTick;
    bool        mWoken;
    bool        mGoalEndedEarly;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual uint64 _getRepathTime() const /*override*/;

    virtual ~SleepGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SleepGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SleepGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SleepGoal& operator=(SleepGoal const&);
    SleepGoal();
    SleepGoal(SleepGoal const&);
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

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI uint64 $_getRepathTime() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
