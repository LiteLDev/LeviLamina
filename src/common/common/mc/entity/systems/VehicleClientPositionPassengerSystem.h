#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

struct VehicleClientPositionPassengerSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSetPositionRequestSystem();
#endif

    MCNAPI static ::TickingSystemWithInfo createSetPreviousPosRotSystem();

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSetRotationLock();
#endif
    // NOLINTEND
};
