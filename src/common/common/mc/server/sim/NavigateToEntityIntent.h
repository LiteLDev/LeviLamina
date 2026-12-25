#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SimulatedPlayer;
#endif
// clang-format on

namespace sim {

struct NavigateToEntityIntent {
public:
    // member variables
    // NOLINTBEGIN
    float mSpeed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void finalize(::SimulatedPlayer& player);
#endif
    // NOLINTEND
};

} // namespace sim
