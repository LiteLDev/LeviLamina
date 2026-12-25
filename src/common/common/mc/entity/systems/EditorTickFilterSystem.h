#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorTickNeededComponent;
class StrictEntityContext;
struct EditorActorPauseTickNeededComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

struct EditorTickFilterSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _addPauseTickNeeded(
        ::StrictEntityContext& entity,
        ::ActorTickNeededComponent&,
        ::EntityModifier<::EditorActorPauseTickNeededComponent> const& modifier
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createAddPauseTickNeeded();

    MCNAPI static ::TickingSystemWithInfo createRemoveActorTickNeeded();
#endif
    // NOLINTEND
};
