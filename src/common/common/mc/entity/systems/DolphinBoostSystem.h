#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class LocalSpatialEntityFetcher;
class StrictEntityContext;
struct AABBShapeComponent;
struct DimensionTypeComponent;
struct DolphinFlagComponent;
struct IsNearDolphinsFlagComponent;
struct LocalSpatialEntityFetcherFactoryComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace DolphinBoostSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickFindDolphins(
    ::StrictEntityContext const&                                             context,
    ::AABBShapeComponent const&                                              aabbShapeComponent,
    ::DimensionTypeComponent const&                                          dimensionComponent,
    ::ViewT<::StrictEntityContext, ::Include<::DolphinFlagComponent>> const& dolphins,
    ::EntityModifier<::IsNearDolphinsFlagComponent> const&                   modifier,
    ::LocalSpatialEntityFetcherFactoryComponent&                             spatialEntityFetcherFactory,
    ::LocalSpatialEntityFetcher&                                             spatialEntityFetcher
);

MCNAPI void registerSystems(::EntitySystems& systemRegistry, bool isClientSide);
// NOLINTEND

} // namespace DolphinBoostSystem
