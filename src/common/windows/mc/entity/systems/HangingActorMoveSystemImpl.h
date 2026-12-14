#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace VanillaSystems { struct ActorAdapterComponent; }
struct MoveRequestComponent;
// clang-format on

namespace HangingActorMoveSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void doActorMoveSystem(
    ::StrictEntityContext const&             entity,
    ::MoveRequestComponent&                  moveRequestComponent,
    ::VanillaSystems::ActorAdapterComponent* adapter
);
// NOLINTEND

} // namespace HangingActorMoveSystemImpl
