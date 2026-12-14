#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
// clang-format on

class FollowMobGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                      mMob;
    ::ActorFilterGroup          mFilters;
    ::ll::UntypedStorage<8, 40> mFollowingMob;
    ::std::string               mPreferredActorType;
    float                       mSpeedMultiplier;
    float                       mStopDistance;
    int                         mTimeToRecalcPath;
    int                         mSearchRange;
    bool                        mUseHomePositionRestriction;
    bool                        mAbortNavigationOnStop;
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

    virtual ~FollowMobGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FollowMobGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI ::gsl::span<::gsl::not_null<::Actor*>> _findCandidateMobs();

#if defined(LL_PLAT_A)
    MCNAPI void setFilters(::ActorFilterGroup& filters);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FollowMobGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    FollowMobGoal(
        ::Mob&,
        ::std::string,
        ::GoalId const&,
        float,
        float,
        int,
        bool,
        ::std::string const&,
        ::ActorFilterGroup const&,
        bool
    );

    FollowMobGoal(::Mob&, float, float, int, bool, ::std::string const&, ::ActorFilterGroup const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FollowMobGoal& operator=(FollowMobGoal const&);
    FollowMobGoal();
    FollowMobGoal(FollowMobGoal const&);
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
