#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
#if defined(LL_PLAT_A)
class MoveActorAbsoluteData;
#endif
class PredictedMovementComponent;
namespace PredictedMovementSystem { struct SystemUniforms; }
struct ActorHeadRotationComponent;
struct ActorRotationComponent;
struct MobFlagComponent;
struct MovementInterpolatorComponent;
struct OnGroundFlagComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleInputIntentComponent;
template <typename T0> class Optional;
// clang-format on

namespace PredictedMovementSystem {

// functions
// NOLINTBEGIN
MCNAPI void _tickPredictedMovement(
    ::PredictedMovementComponent&                    predictedMovement,
    ::StateVectorComponent&                          stateVector,
    ::ActorOwnerComponent&                           actorOwnerComponent,
    ::Optional<::MobFlagComponent const>             isMob,
    ::Optional<::VehicleInputIntentComponent const>  vehicle,
    ::Optional<::MovementInterpolatorComponent>      interpolator,
    ::Optional<::ActorRotationComponent const>       actorRotation,
    ::Optional<::OnGroundFlagComponent const>        onGround,
    ::Optional<::ActorHeadRotationComponent const>   headRotation,
    ::PredictedMovementSystem::SystemUniforms const& uniforms
);

#if !defined(LL_PLAT_S)
MCNAPI void _updateRuntimeData(::PredictedMovementComponent& component);
#endif

#if defined(LL_PLAT_A)
MCNAPI void addPredictionMoveData(
    ::MoveActorAbsoluteData const&                 packet,
    ::PredictedMovementComponent&                  component,
    ::std::chrono::steady_clock::time_point const& receiveTimepoint
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace PredictedMovementSystem
