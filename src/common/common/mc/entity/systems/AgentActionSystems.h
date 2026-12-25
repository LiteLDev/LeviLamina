#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
namespace AgentComponents { class CommandCooldown; }
namespace AgentComponents { struct ActionDetails; }
namespace AgentComponents { struct AnimationShrug; }
namespace AgentComponents { struct Executing; }
template <typename... T0> class EntityModifier;
// clang-format on

namespace AgentActionSystems {

// functions
// NOLINTBEGIN
MCNAPI void tickActionFailed(
    ::StrictEntityContext& entity,
    ::ActorOwnerComponent& actorOwner,
    ::EntityModifier<
        ::AgentComponents::ActionDetails,
        ::AgentComponents::AnimationShrug,
        ::AgentComponents::CommandCooldown,
        ::AgentComponents::Executing> const& modifier
);
// NOLINTEND

} // namespace AgentActionSystems
