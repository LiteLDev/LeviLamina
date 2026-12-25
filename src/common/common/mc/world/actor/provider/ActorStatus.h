#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorStatus {

// functions
// NOLINTBEGIN
MCNAPI bool hasDashCooldown(::EntityContext const& entity);

#if defined(LL_PLAT_A)
MCNAPI bool canDash(::EntityContext const& entity);

MCNAPI void setCanDash(bool value, ::EntityContext& entity);

MCNAPI void setHasDashCooldown(bool value, ::EntityContext& entity);
#endif
// NOLINTEND

} // namespace ActorStatus
