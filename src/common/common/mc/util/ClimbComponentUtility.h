#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ClimbComponentUtility {

// functions
// NOLINTBEGIN
MCNAPI void updateWallClimbingFromActorFlags(::EntityContext& entity);

#if !defined(LL_PLAT_S)
MCNAPI void updateCanClimbFromActorFlags(::EntityContext& entity);
#endif
// NOLINTEND

} // namespace ClimbComponentUtility
