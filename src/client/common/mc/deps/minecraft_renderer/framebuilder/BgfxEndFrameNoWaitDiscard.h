#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

namespace mce::framebuilder {

class BgfxEndFrameNoWaitDiscard : public ::Bedrock::EnableNonOwnerReferences {
public:
    // BgfxEndFrameNoWaitDiscard inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct DfnwTelemetryAccumulator;
#endif
    // clang-format on

    // BgfxEndFrameNoWaitDiscard inner types define
    enum class FrameBuilderEvent : int {
        EndFrameStart                = 0,
        WaitForPreviousFrameStarted  = 1,
        WaitForPreviousFrameFinished = 2,
        EndFrameFinished             = 3,
        FrameDiscarded               = 4,
    };

#if defined(LL_PLAT_C)
    struct DfnwTelemetryAccumulator {};
#endif
};

} // namespace mce::framebuilder
