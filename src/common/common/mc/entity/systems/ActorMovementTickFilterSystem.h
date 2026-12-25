#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

struct ActorMovementTickFilterSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo addInterpolationNeededComponent(bool isClientSide);

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createBase();
#endif
    // NOLINTEND
};
