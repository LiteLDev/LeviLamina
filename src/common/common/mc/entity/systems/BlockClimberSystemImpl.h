#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct FallDistanceComponent;
struct MobFlagComponent;
struct PlayerComponent;
template <typename T0> class Optional;
// clang-format on

namespace BlockClimberSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _tick(
    ::StrictEntityContext const&,
    ::AABBShapeComponent const&                                           aabbShapeComponent,
    ::FallDistanceComponent&                                              fallDistanceComponent,
    ::ActorDataFlagComponent&                                             actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&                                       dirtyFlagsComponent,
    ::Optional<::MobFlagComponent const> const&                           mobFlagComponent,
    ::Optional<::CanStandOnPowderSnowComponent const> const&              canStandOnPowderSnowComponent,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> const& canStandOnPowderSnowFromEquipmentComponent,
    ::Optional<::PlayerComponent const> const&                            playerComponent,
    ::IConstBlockSource const&                                            region
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _tick(
    ::StrictEntityContext const&,
    ::AABBShapeComponent const&                                           aabbShapeComponent,
    ::FallDistanceComponent&                                              fallDistanceComponent,
    ::ActorDataFlagComponent&                                             actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&                                       dirtyFlagsComponent,
    ::Optional<::MobFlagComponent const> const&                           mobFlagComponent,
    ::Optional<::CanStandOnPowderSnowComponent const> const&              canStandOnPowderSnowComponent,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> const& canStandOnPowderSnowFromEquipmentComponent,
    ::Optional<::PlayerComponent const> const&                            playerComponent,
    ::IConstBlockSource const&                                            region
);
#endif
// NOLINTEND

} // namespace BlockClimberSystemImpl
