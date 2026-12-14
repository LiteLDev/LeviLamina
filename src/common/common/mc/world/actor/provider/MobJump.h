#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace MobJump {

// functions
// NOLINTBEGIN
MCNAPI int getNoJumpDelay(::EntityContext const& provider);

MCNAPI void initializeMob(::EntityContext& provider);

MCNAPI void setJumpPendingScale(::EntityContext& provider, float jumpPendingScale);

MCNAPI void setJumpVelRedux(::EntityContext& provider, bool jumpStartVelRedux);

MCNAPI void setNoJumpDelay(::EntityContext& provider, int noJumpDelay);

#if !defined(LL_PLAT_S)
MCNAPI float getJumpRidingScale(::EntityContext const& provider);

MCNAPI void setJumpRidingScale(::EntityContext& provider, float jumpRidingScale);
#endif

#if defined(LL_PLAT_A)
MCNAPI void initializeLocalPlayer(::EntityContext& provider);

MCNAPI bool isJumping(::EntityContext const& provider);

MCNAPI void setJumping(::EntityContext& provider, bool jumping);
#endif
// NOLINTEND

} // namespace MobJump
