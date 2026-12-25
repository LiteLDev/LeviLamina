#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Silverfish;
struct GoalId;
// clang-format on

class SilverfishWakeUpFriendsGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Silverfish& mSilverfish;
    int           mLookForFriends;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~SilverfishWakeUpFriendsGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SilverfishWakeUpFriendsGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SilverfishWakeUpFriendsGoal(::Mob&);

#if !defined(LL_PLAT_A)
    SilverfishWakeUpFriendsGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SilverfishWakeUpFriendsGoal& operator=(SilverfishWakeUpFriendsGoal const&);
    SilverfishWakeUpFriendsGoal();
    SilverfishWakeUpFriendsGoal(SilverfishWakeUpFriendsGoal const&);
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

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
