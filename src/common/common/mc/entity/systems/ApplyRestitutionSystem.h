#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
#if defined(LL_PLAT_A)
class StrictEntityContext;
struct ApplyRestitutionComponent;
#endif
struct EntitySystemTickingMode;
#if defined(LL_PLAT_A)
struct PostGameEventRequestComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace ApplyRestitutionSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void registerSystems(::EntitySystems& systems, ::EntitySystemTickingMode const& tickingMode, bool isClientSide);
#endif

#if defined(LL_PLAT_A)
MCNAPI void
registerSystems(::EntitySystems& systems, ::EntitySystemTickingMode const& tickingMode, bool const isClientSide);

MCNAPI void requestBounceGameEvent(
    ::StrictEntityContext const& entity,
    ::ApplyRestitutionComponent const&,
    ::EntityModifier<::PostGameEventRequestComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace ApplyRestitutionSystem
