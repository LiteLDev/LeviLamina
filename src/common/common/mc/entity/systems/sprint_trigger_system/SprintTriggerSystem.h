#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct AttributeRequestComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace SprintTriggerSystem {

// functions
// NOLINTBEGIN
MCNAPI void setSprinting(
    ::StrictEntityContext const&                         entityContext,
    ::EntityModifier<::AttributeRequestComponent> const& modifier,
    ::ActorDataFlagComponent&                            actorData,
    ::ActorDataDirtyFlagsComponent&                      dirtyFlags,
    bool                                                 shouldSprint
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createActionSystem();

MCNAPI ::TickingSystemWithInfo createIntentSystem();

MCNAPI ::TickingSystemWithInfo createSetRequestSystem();
#endif
// NOLINTEND

} // namespace SprintTriggerSystem
