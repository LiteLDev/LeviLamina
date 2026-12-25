#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
struct ReplayStateTrackerComponent;
#if !defined(LL_PLAT_S)
struct TickingSystemWithInfo;
#endif
// clang-format on

class ClientPlayerRewindSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo accumulateHistoryChangesSystem();
#endif

    MCNAPI static void applyHistoryChangesToLiveEntity(
        ::ReplayStateTrackerComponent const& postSimulationState,
        ::EntityContext&                     liveData
    );

#if !defined(LL_PLAT_S)
    MCNAPI static ::TickingSystemWithInfo createCorrectionInterpolationSystem();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createRewindHistorySystem();

    MCNAPI static ::TickingSystemWithInfo createSystem();

    MCNAPI static ::TickingSystemWithInfo discardHistoryChangesSystem();

    MCNAPI static ::TickingSystemWithInfo publishHistoryChangesSystem();
#endif
    // NOLINTEND
};
