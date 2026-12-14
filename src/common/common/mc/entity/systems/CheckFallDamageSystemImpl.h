#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
struct ActorTickedComponent;
struct MoveRequestComponent;
struct OnGroundFlagComponent;
template <typename T0> class Optional;
// clang-format on

namespace CheckFallDamageSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void checkFallDamage(
    ::ActorOwnerComponent&                    actorComponent,
    ::MoveRequestComponent const&             request,
    ::Optional<::OnGroundFlagComponent const> onGround,
    ::Optional<::ActorTickedComponent const>  actorTickedComponent,
    bool                                      forceRecheckLiquid
);
// NOLINTEND

} // namespace CheckFallDamageSystemImpl
