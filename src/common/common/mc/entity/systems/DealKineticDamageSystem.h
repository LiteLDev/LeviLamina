#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorOwnerComponent;
#endif
class EntitySystems;
#if !defined(LL_PLAT_A)
struct DealKineticDamageComponent;
#endif
// clang-format on

namespace DealKineticDamageSystem {

// functions
// NOLINTBEGIN
MCNAPI void registerServerSystems(::EntitySystems& systemRegistry);

#if !defined(LL_PLAT_A)
MCAPI void tryApplyDamageOrEffects(
    ::ActorOwnerComponent&        actorOwnerComponent,
    ::DealKineticDamageComponent& dealKineticDamageComponent
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void registerClientSystems(::EntitySystems& systemRegistry);
#endif
// NOLINTEND

} // namespace DealKineticDamageSystem
