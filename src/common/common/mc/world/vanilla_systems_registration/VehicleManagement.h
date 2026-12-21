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
#if !defined(LL_PLAT_A)
MCNAPI void registerRemovePassengerSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options,
    ::EntitySystemTickingMode                                tickingMode
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerRemovePassengerSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options,
    ::EntitySystemTickingMode const                          tickingMode
);
#endif
// NOLINTEND

} // namespace VanillaSystemsRegistration::VehicleManagement
