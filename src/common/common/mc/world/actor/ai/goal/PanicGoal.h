#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class PanicGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                                 mMob;
    ::Mob*                                                 mHurtByMob;
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mDamageCauses;
    bool                                                   mIgnoreMobDamage;
    bool                                                   mPanicOnAllCauses;
    bool                                                   mForceUse;
    bool                                                   mPreferWater;
    bool                                                   mCanTeleportToOwner;
    float                                                  mSpeedMultipler;
    ::Vec3                                                 mTargetPosition;
    ::SharedTypes::Legacy::LevelSoundEvent                 mSoundEvent;
    ::FloatRange                                           mSoundIntervalRange;
    ::Tick                                                 mNextSoundEventTick;
    ::Tick                                                 mNextNavigationTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~PanicGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PanicGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool _shouldTryToMoveAway();

    MCNAPI ::std::optional<::Vec3> _tryGeneratePathEnd() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PanicGoal(::Mob&);

#if !defined(LL_PLAT_A)
    PanicGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    PanicGoal(
        ::Mob&,
        ::std::string,
        ::GoalId const&,
        float,
        bool,
        ::SharedTypes::Legacy::LevelSoundEvent,
        ::FloatRange,
        bool,
        bool,
        ::std::vector<::SharedTypes::Legacy::ActorDamageCause>
    );

    PanicGoal(
        ::Mob&,
        float,
        bool,
        ::SharedTypes::Legacy::LevelSoundEvent,
        ::FloatRange,
        bool,
        bool,
        ::std::vector<::SharedTypes::Legacy::ActorDamageCause>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PanicGoal& operator=(PanicGoal const&);
    PanicGoal();
    PanicGoal(PanicGoal const&);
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

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
