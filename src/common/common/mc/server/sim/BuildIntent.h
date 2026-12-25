#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/sim/ContinuousBuildIntent.h"
#if defined(LL_PLAT_A)
#include "mc/server/sim/ExecutionResult.h"
#endif
#include "mc/server/sim/VoidBuildIntent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
class SimulatedPlayer;
#endif
// clang-format on

namespace sim {

struct BuildIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::sim::VoidBuildIntent, ::sim::ContinuousBuildIntent> mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BuildIntent();

    MCNAPI ::sim::ExecutionResult execute(::SimulatedPlayer& player, ::BlockSource& region);

    MCNAPI void finalize(::SimulatedPlayer& player);

    MCNAPI void reset();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BuildIntent() = default;
#endif

    explicit BuildIntent(::std::variant<::sim::VoidBuildIntent, ::sim::ContinuousBuildIntent>);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace sim
