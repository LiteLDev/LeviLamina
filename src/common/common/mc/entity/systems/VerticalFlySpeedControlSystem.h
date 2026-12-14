#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorGameTypeComponent;
struct ExternalDataInterface;
struct FrictionModifierOverrideComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
struct PlayerInputRequestComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace VerticalFlySpeedControlSystem {

// functions
// NOLINTBEGIN
MCNAPI void doFlySpeedControlSystem(
    ::StrictEntityContext const&                                 entity,
    ::MoveInputComponent const&                                  moveInputComponent,
    ::PlayerInputRequestComponent const&                         playerInputRequestComponent,
    ::ActorGameTypeComponent const&                              actorGameTypeComponent,
    ::MovementAbilitiesComponent const&                          movementAbilitiesComponent,
    ::StateVectorComponent&                                      stateVectorComponent,
    ::EntityModifier<::FrictionModifierOverrideComponent> const& modifier,
    ::ExternalDataInterface const&                               externalData
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace VerticalFlySpeedControlSystem
