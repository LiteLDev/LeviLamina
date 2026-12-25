#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SimulatedPlayer;
#endif
// clang-format on

namespace sim {

struct NavigateToPositionsIntent {
public:
    // member variables
    // NOLINTBEGIN
    float                      mSpeed;
    ::std::vector<::glm::vec3> mTargets;
    uint64                     mNextTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~NavigateToPositionsIntent() = default;

    MCNAPI void finalize(::SimulatedPlayer& player);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace sim
