#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct UpdateWaterStateRequestComponent;
struct WasInLavaFlagComponent;
template <typename... T0> class EntityModifier;
// clang-format on

struct InLavaSensingSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

    MCNAPI static void doInLavaSensing(
        ::StrictEntityContext const&                      entity,
        ::UpdateWaterStateRequestComponent const&         updateWaterStateRequestComponent,
        ::EntityModifier<::WasInLavaFlagComponent> const& mod
    );
    // NOLINTEND
};
