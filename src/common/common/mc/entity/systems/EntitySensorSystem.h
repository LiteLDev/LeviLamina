#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorOwnerComponent;
class EntitySensorComponent;
class StrictEntityContext;
struct CurrentTickComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

class EntitySensorSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _tickEntitySensorComponent(
        ::StrictEntityContext&,
        ::ActorOwnerComponent&        actorOwnerComponent,
        ::EntitySensorComponent&      entitySensorComponent,
        ::CurrentTickComponent const& currentTickComponent
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
