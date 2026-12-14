#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/input/InputMode.h"
#endif

// auto generated forward declare list
// clang-format off
class EntityContext;
#if defined(LL_PLAT_A)
struct MoveInputComponent;
#endif
// clang-format on

namespace PlayerMoveInput {

// functions
// NOLINTBEGIN
MCNAPI bool isDescending(::EntityContext const& entity);

MCNAPI bool isSneakDown(::EntityContext const& entity);

#if defined(LL_PLAT_C)
MCNAPI void clearMovementState(::EntityContext& entity);
#endif

#if !defined(LL_PLAT_S)
MCNAPI bool isAutoJumpEnabled(::EntityContext const& entity);

LL_PLATVAL_CA(MCAPI, MCNAPI) bool isJumping(::EntityContext const& entity);

MCNAPI bool isPlayerMoving(::EntityContext const& entity);

MCNAPI void setAutoJumpEnabled(::EntityContext& entity, bool autoJumpEnabled);
#endif

#if defined(LL_PLAT_A)
MCNAPI void clearInputState(::MoveInputComponent& input);

MCNAPI void clearMovementState(::MoveInputComponent& input);

MCNAPI void initializePlayer(::EntityContext& entity);

MCNAPI void initializeRemotePlayer(::EntityContext& entity);

MCNAPI bool isInputBackward(::MoveInputComponent const& input);

MCNAPI bool isInputForward(::MoveInputComponent const& input);

MCNAPI bool isInputLeft(::MoveInputComponent const& input);

MCNAPI bool isInputRight(::MoveInputComponent const& input);

MCNAPI bool isSprintDown(::MoveInputComponent const& input);

MCNAPI void setSneakDown(::MoveInputComponent& input, bool isDown);

MCNAPI void setupPersistentControls(::MoveInputComponent& input, ::InputMode currentMode);
#endif
// NOLINTEND

} // namespace PlayerMoveInput
