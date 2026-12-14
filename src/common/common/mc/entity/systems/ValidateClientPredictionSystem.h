#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ReplayStateComponent;
class StrictEntityContext;
struct AbilitiesComponent;
struct ActorDataBoundingBoxComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorMovementTickNeededComponent;
struct ActorUniqueIDComponent;
struct AttributesComponent;
struct MovementAttributesComponent;
struct SendPacketsComponent;
struct ServerPlayerMovementSyncComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace ValidateClientPredictionSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tick(
    ::entt::type_list<::Include<::ActorMovementTickNeededComponent, ::ReplayStateComponent>>,
    ::StrictEntityContext const&                                                         entity,
    ::ActorDataBoundingBoxComponent const&                                               actorBoundingBox,
    ::ActorDataFlagComponent const&                                                      actorDataFlag,
    ::ActorUniqueIDComponent const&                                                      actorUniqueId,
    ::MovementAttributesComponent const&                                                 movementAttributes,
    ::ServerPlayerMovementSyncComponent const&                                           clientPrediction,
    ::AbilitiesComponent const&                                                          abilities,
    ::ActorDataDirtyFlagsComponent&                                                      actorDataDirtyFlag,
    ::AttributesComponent&                                                               attributes,
    ::EntityModifier<::ServerPlayerMovementSyncComponent, ::SendPacketsComponent> const& modifier
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace ValidateClientPredictionSystem
