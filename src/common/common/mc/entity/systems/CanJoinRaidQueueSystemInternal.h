#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorUniqueIDComponent;
struct DimensionTypeComponent;
struct JoinRaidQueuedFlagComponent;
struct StateVectorComponent;
struct VillageManagerComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CanJoinRaidQueueSystemInternal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _doCanJoinRaidQueueSystem(
    ::StrictEntityContext&                                 context,
    ::ActorOwnerComponent const&                           actorOwnerComponent,
    ::ActorUniqueIDComponent const&                        actorUniqueID,
    ::DimensionTypeComponent const&                        dimensionTypeComponent,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::VillageManagerComponent const&                       villageManagerComponent,
    ::EntityModifier<::JoinRaidQueuedFlagComponent> const& mod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _doCanJoinRaidQueueSystem(
    ::StrictEntityContext&                                 context,
    ::ActorOwnerComponent const&                           actorOwnerComponent,
    ::ActorUniqueIDComponent const&                        actorUniqueID,
    ::DimensionTypeComponent const&                        dimensionTypeComponent,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::VillageManagerComponent const&                       villageManagerComponent,
    ::EntityModifier<::JoinRaidQueuedFlagComponent> const& mod
);
#endif
// NOLINTEND

} // namespace CanJoinRaidQueueSystemInternal
