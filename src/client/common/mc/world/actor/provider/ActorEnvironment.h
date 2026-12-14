#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorEnvironment {

// functions
// NOLINTBEGIN
MCNAPI bool getIsInWater(::EntityContext const& provider);

#if defined(LL_PLAT_A)
MCNAPI bool getHeadInWater(::EntityContext const& provider);

MCNAPI bool getIsInLava(::EntityContext const& provider);

MCNAPI void setHeadInWater(::EntityContext& provider, bool value);

MCNAPI void setIsInWater(::EntityContext& provider, bool value);
#endif
// NOLINTEND

} // namespace ActorEnvironment
