#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ActorDataFlagComponent;
struct SkipMobTravelComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace VillagerV2PreTravelSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _doVillagerV2PreTravel(
    ::StrictEntityContext const&                      entity,
    ::ActorDataFlagComponent const&                   synchedActorDataComponent,
    ::EntityModifier<::SkipMobTravelComponent> const& modifier
);
#endif

MCNAPI ::TickingSystemWithInfo createSystem();
// NOLINTEND

} // namespace VillagerV2PreTravelSystem
