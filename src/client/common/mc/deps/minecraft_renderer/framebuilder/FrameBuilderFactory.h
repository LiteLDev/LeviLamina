#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Scheduler;
class WorkerPool;
namespace mce::framebuilder { class FrameBuilder; }
#endif
// clang-format on

namespace mce::framebuilder {

class FrameBuilderFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::mce::framebuilder::FrameBuilder> createFrameBuilder(
        ::WorkerPool*                                             rendererWorkerPool,
        ::gsl::span<::std::reference_wrapper<::WorkerPool>> const helperPools,
        ::Scheduler&                                              scheduler
    );
#endif
    // NOLINTEND
};

} // namespace mce::framebuilder
