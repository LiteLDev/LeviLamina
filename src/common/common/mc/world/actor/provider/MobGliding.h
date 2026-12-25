#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace MobGliding {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) int getFallFlyTicks(::EntityContext const& provider);

#if defined(LL_PLAT_A)
MCNAPI void initializeMob(::EntityContext& provider);

MCNAPI void setArmorFlyEnabled(::EntityContext& provider, bool value);
#endif
// NOLINTEND

} // namespace MobGliding
