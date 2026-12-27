#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/pathfinder/Path.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/util/TargetSelectionMethod.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
class ItemDescriptor;
class Mob;
class Path;
struct GoalId;
// clang-format on

class AvoidBlockGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                  mTargetPos;
    ::std::unique_ptr<::Path>               mPath;
    ::Mob&                                  mMob;
    ::Tick                                  mNextStartTick;
    ::BlockPos                              mTargetBlockToAvoidPos;
    float                                   mWalkSpeedModifier;
    float                                   mSprintSpeedModifier;
    int                                     mSearchRange;
    int                                     mSearchHeight;
    int                                     mInterval;
    ::TargetSelectionMethod                 mMethod;
    ::std::vector<::ItemDescriptor>         mTargetBlockDescriptors;
    ::std::vector<::ActorDefinitionTrigger> mOnEscapedTriggers;
    ::SharedTypes::Legacy::LevelSoundEvent  mSoundEvent;
    ::SharedTypes::FloatRange               mSoundIntervalRange;
    ::Tick                                  mNextSoundEventTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual ~AvoidBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AvoidBlockGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool _findTargetBlock();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AvoidBlockGoal(::Mob&);

#if !defined(LL_PLAT_A)
    AvoidBlockGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AvoidBlockGoal& operator=(AvoidBlockGoal const&);
    AvoidBlockGoal();
    AvoidBlockGoal(AvoidBlockGoal const&);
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $start();

    MCNAPI void $stop();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
