#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct RemovePassengersSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createRemovePassengersSystem();

    MCNAPI static ::TickingSystemWithInfo createVehicleRemovePassengersSystem();
#endif
    // NOLINTEND
};
