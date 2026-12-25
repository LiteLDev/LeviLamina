#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct NoActionTimeComponent;
struct OnGroundFlagComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WasOnGroundFlagComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

class PostAIUpdateSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

    MCNAPI static void doPostAiUpdate(
        ::StrictEntityContext&                              entity,
        ::Optional<::OnGroundFlagComponent const>           onGround,
        ::NoActionTimeComponent&                            noActionTime,
        ::EntityModifier<::WasOnGroundFlagComponent> const& mod
    );
    // NOLINTEND
};
