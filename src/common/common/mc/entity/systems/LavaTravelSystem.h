#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct MobTravelComponent;
struct MovementAttributesComponent;
#endif
struct TickingSystemWithInfo;
// clang-format on

namespace LavaTravelSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void copyLavaSpeedToMobTravel(
    ::StrictEntityContext&,
    ::MovementAttributesComponent const& attributesComponent,
    ::MobTravelComponent&                mobTravelComponent
);
#endif

MCNAPI ::TickingSystemWithInfo createLavaTravelSystem();
// NOLINTEND

} // namespace LavaTravelSystem
