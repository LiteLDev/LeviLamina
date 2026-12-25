#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class LevelComponent;
class StrictEntityContext;
struct GetAttachPositionViews;
struct SoundEventRequestQueueComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace SoundEventSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void doSoundEventSystem(
    ::StrictEntityContext const&,
    ::LevelComponent&                  level,
    ::SoundEventRequestQueueComponent& requests,
    ::GetAttachPositionViews const&    getAttachPosViews
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo create();
#endif
// NOLINTEND

} // namespace SoundEventSystem
