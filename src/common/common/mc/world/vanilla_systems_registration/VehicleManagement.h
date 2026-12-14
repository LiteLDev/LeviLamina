#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
namespace VanillaSystemsRegistration { struct RegistrationOptions; }
struct EntitySystemTickingMode;
// clang-format on

namespace VanillaSystemsRegistration::VehicleManagement {

// functions
// NOLINTBEGIN
MCNAPI void registerRemovePassengerSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options,
    ::EntitySystemTickingMode const                          tickingMode
);
// NOLINTEND

} // namespace VanillaSystemsRegistration::VehicleManagement
