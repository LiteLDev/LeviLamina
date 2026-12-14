#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class DwellerComponent;
struct ActorUniqueIDComponent;
struct DimensionTypeComponent;
struct JoinRaidQueuedFlagComponent;
struct StateVectorComponent;
struct VillageManagerComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace RaidRecruitSystemInternal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _doRaidRecruitSystem(
    ::ActorUniqueIDComponent const                         actorUniqueIDComponent,
    ::DimensionTypeComponent const&                        dimensionTypeComponent,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::ActorOwnerComponent&                                 actorOwnerComponent,
    ::DwellerComponent&                                    dwellerComponent,
    ::VillageManagerComponent const&                       villageManagerComponent,
    ::EntityModifier<::JoinRaidQueuedFlagComponent> const& mod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _doRaidRecruitSystem(
    ::ActorUniqueIDComponent const                         actorUniqueIDComponent,
    ::DimensionTypeComponent const&                        dimensionTypeComponent,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::ActorOwnerComponent&                                 actorOwnerComponent,
    ::DwellerComponent&                                    dwellerComponent,
    ::VillageManagerComponent const&                       villageManagerComponent,
    ::EntityModifier<::JoinRaidQueuedFlagComponent> const& mod
);
#endif
// NOLINTEND

} // namespace RaidRecruitSystemInternal
