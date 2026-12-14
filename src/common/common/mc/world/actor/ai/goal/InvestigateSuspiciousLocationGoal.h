#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class InvestigateSuspiciousLocationGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&     mMob;
    ::Vec3     mWantedPosition;
    ::BlockPos mChosenEndPos;
    float      mSpeedMultiplier;
    float      mGoalRadiusSq;
    bool       mPathingInvalid;
    bool       mReachedTarget;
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

    virtual ~InvestigateSuspiciousLocationGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InvestigateSuspiciousLocationGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI ::std::optional<::BlockPos> _findPosToInvestigate() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InvestigateSuspiciousLocationGoal(::Mob&);

#if !defined(LL_PLAT_A)
    InvestigateSuspiciousLocationGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvestigateSuspiciousLocationGoal& operator=(InvestigateSuspiciousLocationGoal const&);
    InvestigateSuspiciousLocationGoal();
    InvestigateSuspiciousLocationGoal(InvestigateSuspiciousLocationGoal const&);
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
