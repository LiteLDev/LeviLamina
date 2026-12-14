#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class StrictEntityContext;
struct AABBShapeComponent;
#if defined(LL_PLAT_A)
struct ActorDataDirtyFlagsComponent;
#endif
struct ActorDataFlagComponent;
#if defined(LL_PLAT_A)
struct DamageNearbyMobsComponent;
#endif
struct DimensionTypeComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
struct MobFlagComponent;
#if defined(LL_PLAT_A)
struct PlayerActionComponent;
struct ShouldUpdateBoundingBoxRequestComponent;
#endif
struct SpinAttackResultsComponent;
#if !defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace SpinAttackSystem {

// functions
// NOLINTBEGIN
MCNAPI void _fetchEntitiesForSpinAttack(
    ::StrictEntityContext const&                                         entity,
    ::AABBShapeComponent const&                                          aabb,
    ::ActorDataFlagComponent const&                                      actorData,
    ::DimensionTypeComponent const&                                      dimension,
    ::LocalSpatialEntityFetcherFactoryComponent&                         factory,
    ::ViewT<::StrictEntityContext, ::Include<::MobFlagComponent>> const& mobView,
    ::EntityModifier<::SpinAttackResultsComponent> const&                modifier
);

#if !defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createFetchEntitySystem();

MCNAPI ::TickingSystemWithInfo createStartSpinAttackSystem();
#endif

MCNAPI void createSystems(::EntitySystems& systemRegistry, bool isClientSide);

#if defined(LL_PLAT_A)
MCNAPI void _stopSpinAttack(
    ::StrictEntityContext const&                                       entity,
    ::ActorDataFlagComponent&                                          actorData,
    ::ActorDataDirtyFlagsComponent&                                    actorDataDirtyFlags,
    ::DamageNearbyMobsComponent&                                       damageNearbyMobs,
    ::PlayerActionComponent&                                           playerAction,
    ::EntityModifier<::ShouldUpdateBoundingBoxRequestComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace SpinAttackSystem
