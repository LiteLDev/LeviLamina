#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
#if !defined(LL_PLAT_A)
class Vec3;
#endif
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ActorRotationComponent;
struct DashActionComponent;
struct DashCooldownTimerComponent;
struct JumpPendingScaleComponent;
struct MobEffectsComponent;
struct MovementAttributesComponent;
struct PlayerComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct TriggerJumpRequestComponent;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace DashActionSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Vec3 dashForwardCamera(::Vec3 const& momentum, ::ActorRotationComponent const& cameraRotation);
#endif

MCNAPI void tickApplyDashModifierSystem(
    ::StrictEntityContext const&                          context,
    ::TriggerJumpRequestComponent const&                  triggerJumpRequestComponent,
    ::DashActionComponent const&                          dashComponent,
    ::MovementAttributesComponent const&                  attributesComponent,
    ::ActorRotationComponent const&                       actorRotationComponent,
    ::MobEffectsComponent const&                          mobEffectsComponent,
    ::Optional<::VehicleComponent const>                  vehicleComponent,
    ::StateVectorComponent&                               stateVectorComponent,
    ::JumpPendingScaleComponent&                          jumpPendingScaleComponent,
    ::ActorDataFlagComponent&                             actorDataFlagComponent,
    ::ActorDataDirtyFlagsComponent&                       dirtyFlagsComponent,
    ::EntityModifier<::DashCooldownTimerComponent> const& mod,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::ActorRotationComponent const> const& passengerView
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();
#endif
// NOLINTEND

} // namespace DashActionSystem
