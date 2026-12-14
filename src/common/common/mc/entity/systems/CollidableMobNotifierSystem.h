#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LocalSpatialEntityFetcher;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorIsFirstTickFlagComponent;
struct CollidableMobNearFlagComponent;
struct DimensionTypeComponent;
struct FallingBlockFlagComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
struct MobFlagComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace CollidableMobNotifierSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickNotifier(
    ::StrictEntityContext const&,
    ::AABBShapeComponent const&     aabbShapeComponent,
    ::DimensionTypeComponent const& dimensionComponent,
    ::ViewT<::StrictEntityContext, ::Include<::MobFlagComponent>, ::Exclude<::ActorIsFirstTickFlagComponent>> const&
                                                                                  mobView,
    ::ViewT<::StrictEntityContext, ::Include<::FallingBlockFlagComponent>> const& fallingBlockView,
    ::EntityModifier<::CollidableMobNearFlagComponent> const&                     mod,
    ::LocalSpatialEntityFetcherFactoryComponent&                                  spatialEntityFetcherFactory,
    ::LocalSpatialEntityFetcher&                                                  spatialEntityFetcher
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CollidableMobNotifierSystem
