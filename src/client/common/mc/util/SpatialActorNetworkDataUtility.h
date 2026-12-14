#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class MoveActorAbsoluteData;
// clang-format on

namespace SpatialActorNetworkDataUtility {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void doLerp(::Actor& entity, ::MoveActorAbsoluteData const& moveData);
#endif

#if defined(LL_PLAT_A)
MCNAPI void doLerp(::Actor& entity, ::MoveActorAbsoluteData const& moveData);
#endif
// NOLINTEND

} // namespace SpatialActorNetworkDataUtility
