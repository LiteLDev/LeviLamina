#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/util/ExpiringTick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class SonicBoomGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                 mMob;
    float                                  mSpeedMultiplier;
    float                                  mAttackDamage;
    float                                  mAttackRangeHorizontal;
    float                                  mAttackRangeVertical;
    float                                  mKnockbackHorizontalStrength;
    float                                  mKnockbackVerticalStrength;
    float                                  mKnockbackHeightCap;
    ushort                                 mAttackCooldownTicks;
    ushort                                 mDurationTicks;
    ushort                                 mDurationTicksUntilAttackSound;
    ::SharedTypes::Legacy::LevelSoundEvent mAttackSound;
    ::SharedTypes::Legacy::LevelSoundEvent mChargeSound;
    ::std::optional<::ExpiringTick>        mAnimationLength;
    ::std::optional<::ExpiringTick>        mSoundCooldown;
    ::std::optional<::ExpiringTick>        mSoundDelay;
    ::std::optional<::ExpiringTick>        mSonicBoomCooldown;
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

    virtual ~SonicBoomGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SonicBoomGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SonicBoomGoal(::Mob&);

#if !defined(LL_PLAT_A)
    SonicBoomGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SonicBoomGoal& operator=(SonicBoomGoal const&);
    SonicBoomGoal();
    SonicBoomGoal(SonicBoomGoal const&);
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
