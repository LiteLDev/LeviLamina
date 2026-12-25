#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class BaseMoveToBlockGoal : public ::BaseMoveToGoal {
public:
    // member variables
    // NOLINTBEGIN
    int mSearchRange;
    int mSearchHeight;
    int mSearchCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool findTargetBlock();

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void _moveToBlock() /*override*/;

    virtual ~BaseMoveToBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseMoveToBlockGoal(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedModifier,
        int             searchRange,
        int             searchHeight,
        int             searchCount,
        float           goalRadius,
        float           cooldownTime
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseMoveToBlockGoal(::Mob&, float, int, int, int, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseMoveToBlockGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speedModifier,
        int             searchRange,
        int             searchHeight,
        int             searchCount,
        float           goalRadius,
        float           cooldownTime
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $findTargetBlock();

    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $_moveToBlock();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
