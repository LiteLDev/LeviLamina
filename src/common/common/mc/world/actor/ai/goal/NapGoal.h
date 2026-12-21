#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class NapGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&             mMob;
    ::Tick             mCooldown;
    ::Tick             mDetectMobsTimer;
    bool               mInvalidCooldown;
    int                mNapCooldownMin;
    int                mNapCooldownMax;
    ::Vec3             mDetectRange;
    ::ActorFilterGroup mCanNapFilters;
    ::ActorFilterGroup mWakeMobExceptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~NapGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NapGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI bool _detectsMobs() const;

#if defined(LL_PLAT_A)
    MCNAPI void _invalidCooldown();

    MCNAPI void _setCooldown();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NapGoal(::Mob&);

#if !defined(LL_PLAT_A)
    NapGoal(::Mob&, float, float, float, float, ::ActorFilterGroup const&, ::ActorFilterGroup const&);
#endif

#if defined(LL_PLAT_A)
    NapGoal(
        ::Mob&,
        float const,
        float const,
        float const,
        float const,
        ::ActorFilterGroup const&,
        ::ActorFilterGroup const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NapGoal& operator=(NapGoal const&);
    NapGoal();
    NapGoal(NapGoal const&);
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

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canContinueToUse();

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
