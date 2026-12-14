#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class StrictEntityContext;
struct AbilitiesComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorUniqueIDComponent;
struct AttributesComponent;
struct PlayerActionComponent;
struct SendPacketsComponent;
struct ServerPlayerCurrentMovementComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace ValidateClientPlayerActionSystem {

// functions
// NOLINTBEGIN
MCNAPI void comparePlayerActionComponent(
    ::StrictEntityContext const&                      entity,
    ::PlayerActionComponent const&                    serverPlayerAction,
    ::ServerPlayerCurrentMovementComponent const&     serverPlayerCurrentMovement,
    ::ActorDataDirtyFlagsComponent&                   actorDataDirtyFlags,
    ::AttributesComponent&                            attributes,
    ::Optional<::ActorUniqueIDComponent const> const& actorUniqueId,
    ::Optional<::AbilitiesComponent const> const&     abilities,
    ::EntityModifier<::SendPacketsComponent> const&   modifier
);

MCNAPI void registerServerSystems(::EntitySystems& systemRegistry);
// NOLINTEND

} // namespace ValidateClientPlayerActionSystem
