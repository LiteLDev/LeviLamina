#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorRotationComponent;
struct MobBodyRotationComponent;
struct StateVectorComponent;
#endif
struct TickingSystemWithInfo;
// clang-format on

class ShulkerPostAiStepSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _doShulkerPostAiStepSystem(
        ::StrictEntityContext const&,
        ::ActorRotationComponent&   actorRotationComponent,
        ::MobBodyRotationComponent& mobBodyRotationComponent,
        ::StateVectorComponent&     stateVectorComponent
    );
#endif

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
