#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct MovementAbilitiesComponent;
struct MovementEffectsComponent;
struct StateVectorComponent;
template <typename T0> class Optional;
// clang-format on

namespace GeyserBoostSystem {

// functions
// NOLINTBEGIN
MCNAPI void registerSystems(::EntitySystems& systems);

#if !defined(LL_PLAT_A)
MCNAPI void tick(
    ::StrictEntityContext const&,
    ::Optional<::MovementAbilitiesComponent const> maybeMovementAbilitiesComponent,
    ::MovementEffectsComponent const&              movementEffectsComponent,
    ::AABBShapeComponent const&                    aabbShapeComponent,
    ::StateVectorComponent&                        stateVectorComponent,
    ::IConstBlockSource const&                     region
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void tick(
    ::StrictEntityContext const&,
    ::Optional<::MovementAbilitiesComponent const> const maybeMovementAbilitiesComponent,
    ::MovementEffectsComponent const&                    movementEffectsComponent,
    ::AABBShapeComponent const&                          aabbShapeComponent,
    ::StateVectorComponent&                              stateVectorComponent,
    ::IConstBlockSource const&                           region
);
#endif
// NOLINTEND

} // namespace GeyserBoostSystem
