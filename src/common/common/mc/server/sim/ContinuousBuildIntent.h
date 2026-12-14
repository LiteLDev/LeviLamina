#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/server/sim/ExecutionResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockSource;
class SimulatedPlayer;
#endif
// clang-format on

namespace sim {

struct ContinuousBuildIntent {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::sim::ExecutionResult execute(::SimulatedPlayer& player, ::BlockSource& region);
#endif
    // NOLINTEND
};

} // namespace sim
