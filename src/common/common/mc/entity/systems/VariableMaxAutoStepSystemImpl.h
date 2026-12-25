#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct ControlledByLocalInstanceComponent;
struct MaxAutoStepComponent;
struct OnGroundFlagComponent;
struct StateVectorComponent;
struct VariableMaxAutoStepComponent;
struct VehicleComponent;
template <typename T0> class Optional;
// clang-format on

namespace VariableMaxAutoStepSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickEntity(
    ::StrictEntityContext const&,
    ::Optional<::OnGroundFlagComponent>  onGroundFlagComponent,
    ::Optional<::VehicleComponent const> vehicleComponent,
    ::Optional<::ControlledByLocalInstanceComponent const>,
    ::VariableMaxAutoStepComponent const&           variableAutoStep,
    ::AABBShapeComponent const&                     aabb,
    ::StateVectorComponent const&                   stateVector,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::MaxAutoStepComponent&                         autoStep,
    ::IConstBlockSource const&                      region
);

MCNAPI void tickServer(
    ::StrictEntityContext const&                           entity,
    ::Optional<::OnGroundFlagComponent>                    onGroundFlagComponent,
    ::Optional<::VehicleComponent const>                   vehicleComponent,
    ::Optional<::ControlledByLocalInstanceComponent const> controlledByLocalInstanceComponent,
    ::VariableMaxAutoStepComponent const&                  variableAutoStep,
    ::AABBShapeComponent const&                            aabb,
    ::StateVectorComponent const&                          stateVector,
    ::ActorDataFlagComponent const&                        actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const&        controllingSeatIndexComponent,
    ::MaxAutoStepComponent&                                autoStep,
    ::IConstBlockSource const&                             region
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void tickEntity(
    ::StrictEntityContext const&,
    ::Optional<::OnGroundFlagComponent>  onGroundFlagComponent,
    ::Optional<::VehicleComponent const> vehicleComponent,
    ::Optional<::ControlledByLocalInstanceComponent const>,
    ::VariableMaxAutoStepComponent const&           variableAutoStep,
    ::AABBShapeComponent const&                     aabb,
    ::StateVectorComponent const&                   stateVector,
    ::ActorDataFlagComponent const&                 actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const& controllingSeatIndexComponent,
    ::MaxAutoStepComponent&                         autoStep,
    ::IConstBlockSource const&                      region
);

MCNAPI void tickServer(
    ::StrictEntityContext const&                           entity,
    ::Optional<::OnGroundFlagComponent>                    onGroundFlagComponent,
    ::Optional<::VehicleComponent const>                   vehicleComponent,
    ::Optional<::ControlledByLocalInstanceComponent const> controlledByLocalInstanceComponent,
    ::VariableMaxAutoStepComponent const&                  variableAutoStep,
    ::AABBShapeComponent const&                            aabb,
    ::StateVectorComponent const&                          stateVector,
    ::ActorDataFlagComponent const&                        actorDataFlagComponent,
    ::ActorDataControllingSeatIndexComponent const&        controllingSeatIndexComponent,
    ::MaxAutoStepComponent&                                autoStep,
    ::IConstBlockSource const&                             region
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::VariableMaxAutoStepComponent const& DEFAULT_VARIALBLE_MAX_AUTO_STEP_COMPONENT();
// NOLINTEND

} // namespace VariableMaxAutoStepSystemImpl
