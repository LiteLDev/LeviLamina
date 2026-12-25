#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/util/IntRange.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class PlayDeadGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    float                                                  mDuration;
    float                                                  mRandomStartChance;
    int                                                    mForceUseBelowHealth;
    bool                                                   mApplyRegeneration;
    ::IntRange                                             mActivationDamageRange;
    ::std::vector<::SharedTypes::Legacy::ActorDamageCause> mDamageCauses;
    ::ActorFilterGroup                                     mFilters;
    ::Mob&                                                 mMob;
    uint64                                                 mPlayDeadDuration;
    uint64                                                 mStopPlayingDeadTime;
    uint64                                                 mLastDamagedTimestamp;
    bool                                                   mPlayDeadOnAllCauses;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~PlayDeadGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayDeadGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayDeadGoal(::Mob&);

#if !defined(LL_PLAT_A)
    PlayDeadGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayDeadGoal& operator=(PlayDeadGoal const&);
    PlayDeadGoal();
    PlayDeadGoal(PlayDeadGoal const&);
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

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
