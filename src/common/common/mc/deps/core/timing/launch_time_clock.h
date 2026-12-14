#pragma once

#include "mc/_HeaderOutputPredefine.h"

class launch_time_clock {
public:
    // launch_time_clock inner types define
    using duration = ::std::chrono::nanoseconds;

    using time_point = ::std::chrono::steady_clock::time_point;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::chrono::milliseconds getMillisecondsSinceLaunch_DEPRECATED();

    MCNAPI static ::std::chrono::duration<double, ::std::ratio<1, 1>> getSecondsSinceLaunch_DEPRECATED();

    MCNAPI static ::std::chrono::steady_clock::time_point now();
#endif

    MCNAPI static ::std::chrono::nanoseconds time_since_launch();
    // NOLINTEND
};
