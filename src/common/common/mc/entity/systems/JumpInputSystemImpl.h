#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct MobIsJumpingFlagComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace JumpInputSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void doJumpInputSystem(
    ::StrictEntityContext const&                         context,
    ::MovementAbilitiesComponent const&                  abilitiesComponent,
    ::MoveInputComponent const&                          moveInputComponent,
    ::EntityModifier<::MobIsJumpingFlagComponent> const& mod
);
// NOLINTEND

} // namespace JumpInputSystemImpl
