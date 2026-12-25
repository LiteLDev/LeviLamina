#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct StateVectorComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class PassengerFreezeMovementSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _freezeMovement(::StrictEntityContext&, ::StateVectorComponent& stateVector);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createPassengerSystem();
#endif
    // NOLINTEND
};
