#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToBlockGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/actor/ai/goal/MoveToLiquidGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class MoveToLavaGoal : public ::MoveToLiquidGoal {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MoveToLavaGoal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MoveToLavaGoal(::Mob&);

    MoveToLavaGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveToLavaGoal();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
