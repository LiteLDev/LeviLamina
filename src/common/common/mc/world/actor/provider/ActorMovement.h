#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorMovement {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) float getPredictedWalkDist(::EntityContext const& entity, float alpha);

#if defined(LL_PLAT_A)
MCNAPI bool getHasTeleported(::EntityContext const& entity);

MCNAPI void initializeActor(::EntityContext& entity);

MCNAPI bool isImmobile(::EntityContext const& entity);

MCNAPI void setHasTeleported(::EntityContext& entity, bool newValue);

MCNAPI void setIsImmobile(::EntityContext& entity, bool newValue);

MCNAPI void setIsJumping(::EntityContext& entity, bool newValue);
#endif
// NOLINTEND

} // namespace ActorMovement
