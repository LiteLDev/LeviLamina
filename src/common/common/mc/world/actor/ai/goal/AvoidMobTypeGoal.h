#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/ai/goal/MobDescriptor.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
class Path;
struct GoalId;
struct MobDescriptor;
// clang-format on

class AvoidMobTypeGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                 mMob;
    bool                                   mIgnoreVisibility;
    ::std::string                          mAvoidIdentifier;
    int                                    mAvoidTargetPositionXZDistance;
    int                                    mAvoidTargetPositionYDistance;
    float                                  mMaximumDistance;
    float                                  mMaximumFlee;
    float                                  mProbabilityPerStrength;
    float                                  mRiverSpeedModifier;
    float                                  mSprintDistanceSquared;
    float                                  mSprintSpeedModifier;
    float                                  mWalkSpeedModifier;
    bool                                   mRemoveTarget;
    ::ActorDefinitionTrigger               mOnEscapeTrigger;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEvent;
    ::SharedTypes::FloatRange              mSoundIntervalRange;
    ::WeakEntityRef                        mToAvoid;
    ::Vec3                                 mPosition;
    ::std::unique_ptr<::Path>              mPath;
    ::Tick                                 mNextSoundEventTick;
    ::std::vector<::MobDescriptor>         mAvoidMobs;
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

    virtual ~AvoidMobTypeGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AvoidMobTypeGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI bool canFindAvoidPath(::Actor* actor);

    MCNAPI ::Actor* findNearestEntityToAvoid(float dist);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AvoidMobTypeGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AvoidMobTypeGoal& operator=(AvoidMobTypeGoal const&);
    AvoidMobTypeGoal();
    AvoidMobTypeGoal(AvoidMobTypeGoal const&);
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
