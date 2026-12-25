#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/AgentActionType.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace AgentComponents { struct ActionDetails; }
// clang-format on

namespace AgentDetectSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void sendPacket(
    ::Player const*                         agentOwner,
    ::AgentComponents::ActionDetails const& details,
    bool                                    result,
    ::AgentActionType                       agentActionType
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void sendPacket(
    ::Player const*                         agentOwner,
    ::AgentComponents::ActionDetails const& details,
    bool                                    result,
    ::AgentActionType                       agentActionType
);
#endif
// NOLINTEND

} // namespace AgentDetectSystem
