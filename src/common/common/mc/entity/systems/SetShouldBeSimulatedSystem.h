#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class StrictEntityContext;
struct ShouldBeSimulatedComponent;
struct VehicleInputIntentComponent;
template <typename T0> class optional_ref;
template <typename... T0> class EntityModifier;
// clang-format on

namespace SetShouldBeSimulatedSystem {

// functions
// NOLINTBEGIN
MCNAPI void registerSystems(::EntitySystems& systemRegistry, bool isClientSide);

MCNAPI void setShouldBeSimulatedIfClientPredicted(
    ::StrictEntityContext const&                          entity,
    ::optional_ref<::VehicleInputIntentComponent const>   vehicleInputIntent,
    ::EntityModifier<::ShouldBeSimulatedComponent> const& modifier
);
// NOLINTEND

} // namespace SetShouldBeSimulatedSystem
