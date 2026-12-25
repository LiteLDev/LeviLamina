#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
namespace AgentComponents { class CommandCooldown; }
namespace AgentComponents { class Inspect; }
namespace AgentComponents { struct ActionDetails; }
namespace AgentComponents { struct Initializing; }
struct MobBodyRotationComponent;
struct StateVectorComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace AgentInspectSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void cleanUp(
    ::StrictEntityContext& entity,
    ::EntityModifier<
        ::AgentComponents::ActionDetails,
        ::AgentComponents::Inspect,
        ::AgentComponents::CommandCooldown,
        ::AgentComponents::Initializing> const& modifier,
    float                                       cooldownTime
);

MCNAPI void initialize(
    ::StrictEntityContext&                  entity,
    ::ActorOwnerComponent&                  actorOwner,
    ::StateVectorComponent const&           posState,
    ::MobBodyRotationComponent const&       rotState,
    ::AgentComponents::ActionDetails const& details,
    ::AgentComponents::Inspect const&       inspectInfo,
    ::EntityModifier<
        ::AgentComponents::ActionDetails,
        ::AgentComponents::Inspect,
        ::AgentComponents::CommandCooldown,
        ::AgentComponents::Initializing> const& modifier
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void cleanUp(
    ::StrictEntityContext& entity,
    ::EntityModifier<
        ::AgentComponents::ActionDetails,
        ::AgentComponents::Inspect,
        ::AgentComponents::CommandCooldown,
        ::AgentComponents::Initializing> const& modifier,
    float                                       cooldownTime
);

MCNAPI void initialize(
    ::StrictEntityContext&                  entity,
    ::ActorOwnerComponent&                  actorOwner,
    ::StateVectorComponent const&           posState,
    ::MobBodyRotationComponent const&       rotState,
    ::AgentComponents::ActionDetails const& details,
    ::AgentComponents::Inspect const&       inspectInfo,
    ::EntityModifier<
        ::AgentComponents::ActionDetails,
        ::AgentComponents::Inspect,
        ::AgentComponents::CommandCooldown,
        ::AgentComponents::Initializing> const& modifier
);
#endif
// NOLINTEND

} // namespace AgentInspectSystem
