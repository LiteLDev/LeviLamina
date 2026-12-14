#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
#if defined(LL_PLAT_C)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace MovementCorrectionSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::TickingSystemWithInfo createInterpolatorSystem();

MCNAPI ::TickingSystemWithInfo createPredictionSyncPacketSystem();
#endif

MCNAPI void createSystems(::EntitySystems& systemRegistry);

#if defined(LL_PLAT_C)
MCNAPI ::TickingSystemWithInfo createTelemetryEventSystem();

MCNAPI ::TickingSystemWithInfo createTelemetrySystem();
#endif
// NOLINTEND

} // namespace MovementCorrectionSystem
