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

namespace CatLieDownAnimationSystems {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createQueuePurrSoundSystem();

MCNAPI ::TickingSystemWithInfo createUpdateLieDownAmountSystem();
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerSystems(::EntitySystems& registry, bool isClientSide);
#endif
// NOLINTEND

} // namespace CatLieDownAnimationSystems
