#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class BuoyancyComponent;
class EntitySystems;
class IConstBlockSource;
class StrictEntityContext;
struct BuoyancyFloatRequestComponent;
struct StateVectorComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace BuoyancySystem {

// functions
// NOLINTBEGIN
MCNAPI void checkAndAddFloatRequest(
    ::StrictEntityContext const&                             entity,
    ::StateVectorComponent const&                            stateVectorComponent,
    ::BuoyancyComponent&                                     buoyancyComponent,
    ::EntityModifier<::BuoyancyFloatRequestComponent> const& mod,
    ::IConstBlockSource const&                               region
);

MCNAPI void registerSystems(::EntitySystems& systemRegistry);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::BaseGameVersion const& LEASH_BOAT_OUT_OF_WATER_ENABLED_VERSION();
#endif
// NOLINTEND

} // namespace BuoyancySystem
