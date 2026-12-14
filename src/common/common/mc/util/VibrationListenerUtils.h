#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class GameEvent;
struct GameEventContext;
// clang-format on

namespace VibrationListenerUtils {

// functions
// NOLINTBEGIN
MCNAPI int getGameEventFrequency(::GameEvent const& gameEvent);

#if !defined(LL_PLAT_A)
MCNAPI bool ignoreVibrationIfSneaking(::GameEvent const& gameEvent, ::GameEventContext const& gameEventContext);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::GameEvent const& getResonateEventByFrequency(int frequency);

MCNAPI bool
ignoreVibrationIfSneaking(::BlockSource&, ::GameEvent const& gameEvent, ::GameEventContext const& gameEventContext);
#endif
// NOLINTEND

} // namespace VibrationListenerUtils
