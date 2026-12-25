#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class ChargeAttackGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                 mMob;
    float                                  mMinDistance;
    float                                  mMaxDistance;
    float                                  mSuccessRate;
    float                                  mSpeedMultiplier;
    ::SharedTypes::Legacy::LevelSoundEvent mSound;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~ChargeAttackGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChargeAttackGoal(::Mob& pathMob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ChargeAttackGoal(::Mob&);

#if !defined(LL_PLAT_A)
    ChargeAttackGoal(::Mob& pathMob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChargeAttackGoal& operator=(ChargeAttackGoal const&);
    ChargeAttackGoal();
    ChargeAttackGoal(ChargeAttackGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& pathMob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canUse();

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
