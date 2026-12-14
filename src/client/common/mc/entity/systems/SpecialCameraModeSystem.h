#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct SpecialCameraModeEvent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace SpecialCameraModeSystem {

// functions
// NOLINTBEGIN
MCNAPI void
handleSpecialCameraModeEvent(::EntityRegistry& entityRegistry, ::SpecialCameraModeEvent const& specialCameraModeEvent);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace SpecialCameraModeSystem
