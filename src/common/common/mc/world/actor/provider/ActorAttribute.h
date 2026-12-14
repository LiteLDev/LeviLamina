#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorAttribute {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) int getHealth(::EntityContext const& provider);

LL_PLATVAL_CA(MCAPI, MCNAPI) int getMaxHealth(::EntityContext const& provider);

#if defined(LL_PLAT_A)
MCNAPI int clampVisualHealth(float value);
#endif
// NOLINTEND

} // namespace ActorAttribute
