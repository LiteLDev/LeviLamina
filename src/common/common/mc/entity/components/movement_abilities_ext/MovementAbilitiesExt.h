#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/vanilla_components/MovementAbilities.h"
#endif
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
namespace MovementAbilitiesExt { struct MovementAbilityInfo; }
#if defined(LL_PLAT_A)
struct AbilitiesComponent;
struct MovementAbilitiesComponent;
#endif
// clang-format on

namespace MovementAbilitiesExt {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::MovementAbilities const getMovementAbilitiesFromAbilitiesIndex(::AbilitiesIndex index);

MCNAPI void inheritFrom(::MovementAbilitiesComponent& destination, ::AbilitiesComponent const& abilities);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::AbilitiesIndex, ::MovementAbilitiesExt::MovementAbilityInfo> const& ABILITIES_MAP();
// NOLINTEND

} // namespace MovementAbilitiesExt
