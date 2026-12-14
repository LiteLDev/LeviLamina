#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct AbilitiesComponent;
struct AbilitiesRequestComponent;
struct ActorMovementTickNeededComponent;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace UpdateAbilitiesSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickProcessRequests(
    ::entt::type_list<::Include<::ActorMovementTickNeededComponent>>,
    ::StrictEntityContext const&                         entity,
    ::AbilitiesComponent&                                abilities,
    ::AbilitiesRequestComponent const&                   abilitiesRequest,
    ::EntityModifier<::AbilitiesRequestComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace UpdateAbilitiesSystemImpl
