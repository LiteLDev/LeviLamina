#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct PlayerPreMobTravelComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace PlayerPreMobTravelSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void copyOriginalPlayerValues(
    ::StrictEntityContext&                                 context,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::EntityModifier<::PlayerPreMobTravelComponent> const& mod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void copyOriginalPlayerValues(
    ::StrictEntityContext&                                 context,
    ::StateVectorComponent const&                          stateVectorComponent,
    ::EntityModifier<::PlayerPreMobTravelComponent> const& mod
);

MCNAPI ::TickingSystemWithInfo createStorePositionSystem();
#endif
// NOLINTEND

} // namespace PlayerPreMobTravelSystem
