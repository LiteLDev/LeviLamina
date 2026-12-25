#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Profiling {

class PerfClock {
public:
    // PerfClock inner types define
    using duration = ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>;

#if !defined(LL_PLAT_A)
    using fallback_clock = ::std::chrono::steady_clock;

    using period = ::std::ratio<1, 1000000000000000000>;

    using rep = int64;
#endif

    using standard_duration = ::std::chrono::nanoseconds;

    using time_point = ::std::chrono::time_point<
        ::Bedrock::Profiling::PerfClock,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::chrono::time_point<
        ::Bedrock::Profiling::PerfClock,
        ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>> now();

    MCNAPI static ::std::optional<::std::chrono::nanoseconds>
    tryApproximateToWallClockTime(::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>> unitlessTime);
#endif
    // NOLINTEND
};

} // namespace Bedrock::Profiling
