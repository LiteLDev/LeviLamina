#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Player;
struct DimensionType;
struct GoalId;
// clang-format on

class BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    int           mRequiredControlFlags;
    ushort        mTypeId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseGoal();

    virtual bool canUse() = 0;

    virtual bool canContinueToUse();

    virtual bool canBeInterrupted();

    virtual void start();

    virtual void stop();

    virtual void tick();

    virtual void appendDebugInfo(::std::string& str) const = 0;

    virtual bool isTargetGoal() const;

    virtual void onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension);

    virtual ::GoalId getGoalId() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseGoal(::std::string name, ::GoalId const& goalId);

    MCNAPI int getRequiredControlFlags() const;

    MCNAPI void setRequiredControlFlags(int requiredControlFlags);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseGoal() = default;
#endif

#if defined(LL_PLAT_A)
    BaseGoal();
#endif

#if !defined(LL_PLAT_A)
    BaseGoal(::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canContinueToUse();

    MCNAPI bool $canBeInterrupted();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI bool $isTargetGoal() const;

    MCNAPI void $onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension);

    MCNAPI ::GoalId $getGoalId() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
