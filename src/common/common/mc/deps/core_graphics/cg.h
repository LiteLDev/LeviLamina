#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Scheduler;
class WorkerPool;
namespace cg { struct GroupPoolDescription; }
#endif
#if !defined(LL_PLAT_A)
namespace cg { struct TypeFlagPair; }
#endif
// clang-format on

namespace cg {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::cg::GroupPoolDescription> createPoolDescriptions(
    ::Scheduler&                                              scheduler,
    ::WorkerPool&                                             rendererPool,
    ::gsl::span<::std::reference_wrapper<::WorkerPool>> const helperPools
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::cg::TypeFlagPair>& LAYER_TYPE_TO_FLAG_TABLE();
#endif
// NOLINTEND

} // namespace cg
