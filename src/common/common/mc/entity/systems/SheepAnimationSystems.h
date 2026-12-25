#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntitySystems;
#endif
#if !defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace SheepAnimationSystems {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createEatAnimationSystem();

MCNAPI ::TickingSystemWithInfo createJebificationSystem();
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerSystems(::EntitySystems& registry, bool isClientSide);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::string const& JEB_NAME();
#endif
// NOLINTEND

} // namespace SheepAnimationSystems
