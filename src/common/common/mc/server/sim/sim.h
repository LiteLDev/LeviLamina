#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/sim/LookDuration.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class EntityContext;
class SimulatedPlayer;
namespace sim { struct BuildIntent; }
namespace sim { struct LookAtIntent; }
// clang-format on

namespace sim {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::sim::BuildIntent startBuild(::SimulatedPlayer& player, ::BlockSource& region, int slot);

LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::sim::LookAtIntent lookAt(::SimulatedPlayer& player, ::EntityContext& entity, ::sim::LookDuration duration);
// NOLINTEND

} // namespace sim
