#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class Player;
namespace AgentComponents { class Interact; }
namespace AgentComponents { struct ActionDetails; }
struct MobBodyRotationComponent;
struct StateVectorComponent;
// clang-format on

namespace AgentInteractSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void cleanUp(::EntityContext& agent, float cooldownTime);
#endif

MCNAPI void initialize(
    ::EntityContext&                        entity,
    ::StateVectorComponent const&           posState,
    ::MobBodyRotationComponent const&       rotState,
    ::AgentComponents::ActionDetails const& details,
    ::AgentComponents::Interact const&      interactInfo
);

#if !defined(LL_PLAT_A)
MCNAPI void sendPacket(::Player const* agentOwner, ::AgentComponents::ActionDetails const& details, bool result);
#endif

MCNAPI void tick(
    ::EntityContext&                        entity,
    ::StateVectorComponent const&           posState,
    ::MobBodyRotationComponent const&       rotState,
    ::AgentComponents::ActionDetails const& details,
    ::AgentComponents::Interact const&      interactInfo
);

#if defined(LL_PLAT_A)
MCNAPI void sendPacket(::Player const* agentOwner, ::AgentComponents::ActionDetails const& details, bool result);
#endif
// NOLINTEND

} // namespace AgentInteractSystem
