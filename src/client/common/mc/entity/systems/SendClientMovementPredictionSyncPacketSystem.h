#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IEntitySystems;
#endif
class StrictEntityContext;
struct AbilitiesComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataFlagComponent;
struct ActorUniqueIDComponent;
struct MovementAttributesComponent;
struct SendPacketsComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace SendClientMovementPredictionSyncPacketSystem {

// functions
// NOLINTBEGIN
MCNAPI void _sendClientMovementPredictionSyncPacket(
    ::StrictEntityContext const&                    entity,
    ::ActorDataFlagComponent const&                 actorDataFlag,
    ::ActorDataBoundingBoxComponent const&          actorDataBoundingBox,
    ::MovementAttributesComponent const&            movementAttributes,
    ::ActorUniqueIDComponent const&                 actorUniqueId,
    ::AbilitiesComponent const&                     abilities,
    ::EntityModifier<::SendPacketsComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI void registerSystem(::IEntitySystems& systems);
#endif
// NOLINTEND

} // namespace SendClientMovementPredictionSyncPacketSystem
