#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/TempEPtr.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
struct MobDescriptor;
// clang-format on

class FollowCaravanGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                         mMob;
    ::TempEPtr<::Mob>              mParent;
    float                          mSpeedModifier;
    float                          mSpeedModifierO;
    int                            mDistanceCheckCounter;
    int                            mCaravanSize;
    ::std::vector<::MobDescriptor> mTargetTypes;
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

    virtual ~FollowCaravanGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FollowCaravanGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI bool checkCaravanType(::Mob* currentMob);

    MCNAPI bool firstIsLeashed(::Mob* currentMob, int counter);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FollowCaravanGoal(::Mob&);

#if !defined(LL_PLAT_A)
    FollowCaravanGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FollowCaravanGoal& operator=(FollowCaravanGoal const&);
    FollowCaravanGoal();
    FollowCaravanGoal(FollowCaravanGoal const&);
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
