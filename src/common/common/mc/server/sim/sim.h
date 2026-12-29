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
MCAPI ::sim::BuildIntent startBuild(::SimulatedPlayer& player, ::BlockSource& region, int slot);

MCAPI ::sim::LookAtIntent lookAt(::SimulatedPlayer& player, ::EntityContext& entity, ::sim::LookDuration duration);
// NOLINTEND

} // namespace sim
