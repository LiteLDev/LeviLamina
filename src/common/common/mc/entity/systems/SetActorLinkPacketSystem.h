#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct SetActorLinkPacketSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createPassengerSystem();

    MCNAPI static ::TickingSystemWithInfo createVehicleSystem();
#endif
    // NOLINTEND
};
