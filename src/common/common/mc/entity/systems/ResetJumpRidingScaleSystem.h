#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct JumpRidingScaleComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VanillaClientGameplayComponent;
#endif
// clang-format on

class ResetJumpRidingScaleSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _doResetJumpRidingScaleSystem(
        ::StrictEntityContext const&,
        ::JumpRidingScaleComponent&       jumpRidingScaleComponent,
        ::VanillaClientGameplayComponent& vanillaClientGameplayComponent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
