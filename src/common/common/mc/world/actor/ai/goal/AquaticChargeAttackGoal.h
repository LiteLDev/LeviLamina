#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ai/goal/AquaticChargeAttackSettings.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
// clang-format on

class AquaticChargeAttackGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                           mMob;
    ::AquaticChargeAttackSettings    mSettings;
    ::std::optional<::ActorUniqueID> mTargetId;
    bool                             mHasAttacked;
    bool                             mHasMissed;
    ::Vec3                           mLockedTargetPosition;
    ::Tick                           mNextChargeTick;
    ::Vec3                           mRandomSwimTarget;
    ::Vec3                           mRandomSwimLastPosition;
    ::Tick                           mRandomSwimNoProgressTicks;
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

    virtual ~AquaticChargeAttackGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AquaticChargeAttackGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool _isCloseEnoughToAttack() const;

    MCNAPI void _performKnockbackAttack(::Actor& target);

    MCNAPI void _transitionToCooldown(bool hasAttacked);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AquaticChargeAttackGoal(::Mob&);

#if !defined(LL_PLAT_A)
    AquaticChargeAttackGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AquaticChargeAttackGoal& operator=(AquaticChargeAttackGoal const&);
    AquaticChargeAttackGoal();
    AquaticChargeAttackGoal(AquaticChargeAttackGoal const&);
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
