#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core::WriteThrottledOS { class OSWriteThrottleTracker; }
#endif
// clang-format on

namespace Core::WriteThrottledOS {

class ThrottledFileWriteEstimator {
public:
    // ThrottledFileWriteEstimator inner types declare
    // clang-format off
    struct WriteTimeEstimate;
    // clang-format on

    // ThrottledFileWriteEstimator inner types define
    using Duration = ::std::chrono::nanoseconds;

    struct WriteTimeEstimate {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk372e54;
        ::ll::UntypedStorage<8, 8> mUnkb34fef;
        ::ll::UntypedStorage<8, 8> mUnk9859d3;
        ::ll::UntypedStorage<1, 1> mUnkf4f881;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteTimeEstimate& operator=(WriteTimeEstimate const&);
        WriteTimeEstimate();
#endif
        // NOLINTEND
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::WriteThrottledOS::ThrottledFileWriteEstimator::WriteTimeEstimate getTimeForBudget(
        int                                                     recoverLeewayHintMb,
        ::Core::WriteThrottledOS::OSWriteThrottleTracker const& tracker,
        ::std::chrono::nanoseconds const&                       timeDiffBeforeImpactedWhileWaiting
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::Core::WriteThrottledOS::ThrottledFileWriteEstimator::WriteTimeEstimate getTimeToWrite(
        int                                                     recoverLeewayHintMb,
        ::Core::WriteThrottledOS::OSWriteThrottleTracker const& tracker,
        uint64                                                  size,
        ::std::optional<uint64>                                 startingBudget,
        ::std::optional<uint64>                                 maxWriteSpeedBytes,
        ::std::chrono::nanoseconds const&                       timeDiffbeforeImpacted,
        ::std::chrono::nanoseconds const&                       timeDiffbeforeImpactedWhileWaiting
    );
#endif
    // NOLINTEND
};

} // namespace Core::WriteThrottledOS
