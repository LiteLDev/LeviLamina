#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityRegistry;
#endif
// clang-format on

class PerfContextTrackerDataGatherer {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _gatherActorCount(::EntityRegistry& registry);

    MCNAPI static void _gatherPlayerCount(::EntityRegistry& registry);

    MCNAPI static void _resolveGameplayMode();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void gatherData(::EntityRegistry& registry);
#endif
    // NOLINTEND
};
