#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TickingSystemWithInfo;
// clang-format on

struct MobOnPlayerJumpSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo createSystem(bool isClientSide);

#if defined(LL_PLAT_A)
    MCNAPI static float getPlayerJumpPendingScale(int jumpAmount);
#endif
    // NOLINTEND
};
