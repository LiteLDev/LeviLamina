#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/systems/agent_move_system/MoveResult.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace AgentComponents { struct ActionDetails; }
// clang-format on

namespace AgentMoveSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void sendPacket(
    ::Player const*                         agentOwner,
    ::AgentComponents::ActionDetails const& details,
    ::AgentMoveSystem::MoveResult           result
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void sendPacket(
    ::Player const*                         agentOwner,
    ::AgentComponents::ActionDetails const& details,
    ::AgentMoveSystem::MoveResult           result
);
#endif
// NOLINTEND

} // namespace AgentMoveSystem
