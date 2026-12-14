#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BuoyancyComponent;
class IConstBlockSource;
class StrictEntityContext;
struct ActorDataFlagComponent;
struct BoatMovementComponent;
struct OnGroundFlagComponent;
struct StateVectorComponent;
template <typename T0> class Optional;
// clang-format on

namespace BoatMoveFrictionSystem {

// functions
// NOLINTBEGIN
MCNAPI void boatMoveFriction(
    ::StrictEntityContext const&,
    ::ActorDataFlagComponent const&           synchedActorDataComponent,
    ::BoatMovementComponent&                  boatMovementComponent,
    ::StateVectorComponent&                   stateVectorComponent,
    ::Optional<::BuoyancyComponent const>     buoyancyComponent,
    ::Optional<::OnGroundFlagComponent const> isOnGround,
    ::IConstBlockSource const&                region
);
// NOLINTEND

} // namespace BoatMoveFrictionSystem
