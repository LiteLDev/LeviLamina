#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace BlockSourceInternal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool entityHasAbility(::Actor const& entity, ::AbilitiesIndex ability);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool entityHasAbility(::Actor const& entity, ::AbilitiesIndex const ability);
#endif
// NOLINTEND

} // namespace BlockSourceInternal
