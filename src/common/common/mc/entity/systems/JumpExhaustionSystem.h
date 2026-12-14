#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct AttributeRequestComponent;
struct ExhaustionComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace JumpExhaustionSystem {

// functions
// NOLINTBEGIN
MCNAPI void _doJumpExhaustion(
    ::StrictEntityContext const&                         entity,
    ::ActorDataFlagComponent const&                      actorDataFlagComponent,
    ::ActorGameTypeComponent const&                      actorGameTypeComponent,
    ::ExhaustionComponent const&                         exhaustionComponent,
    ::EntityModifier<::AttributeRequestComponent> const& modifier,
    ::GameType const&                                    defaultGameType
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace JumpExhaustionSystem
