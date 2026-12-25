#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
class Mob;
class Player;
struct GoalId;
// clang-format on

class TemptBaseGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                 mMob;
    ::TempEPtr<::Player>                   mPlayer;
    float                                  mSpeed;
    bool                                   mOldAvoidWater;
    bool                                   mCanTemptVertically;
    ::Vec3                                 mMobPlayerDelta;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEvent;
    ::FloatRange                           mSoundIntervalRange;
    ::Tick                                 mNextSoundEventTick;
    ::ActorDefinitionTrigger               mOnStartEvent;
    ::ActorDefinitionTrigger               mOnEndEvent;
    int const                              COOLDOWN_TICKS;
    bool                                   mCanGetScared;
    int                                    mCooldown;
    bool                                   mCanMove;
    float                                  mTemptDistance;
    float                                  mStopDistance;
    ::Vec3                                 mOldPlayerPosition;
    ::Vec2                                 mOldPlayerRotation;
    bool                                   mCanTemptWhileRidden;
    ::std::vector<::ItemDescriptor>        mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void updateMovement() = 0;

    virtual void stopMovement() = 0;

    virtual ~TemptBaseGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TemptBaseGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TemptBaseGoal(
        ::Mob&,
        ::std::string,
        ::GoalId const&,
        float,
        ::std::vector<::ItemDescriptor> const&,
        ::SharedTypes::Legacy::LevelSoundEvent,
        ::FloatRange,
        bool,
        float,
        float,
        bool,
        bool,
        ::ActorDefinitionTrigger const&,
        ::ActorDefinitionTrigger const&
    );

    TemptBaseGoal(
        ::Mob&,
        float,
        ::std::vector<::ItemDescriptor> const&,
        ::SharedTypes::Legacy::LevelSoundEvent,
        ::FloatRange,
        bool,
        float,
        float,
        bool,
        bool,
        ::ActorDefinitionTrigger const&,
        ::ActorDefinitionTrigger const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TemptBaseGoal& operator=(TemptBaseGoal const&);
    TemptBaseGoal();
    TemptBaseGoal(TemptBaseGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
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

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
