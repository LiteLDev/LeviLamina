#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TimeStamp {
public:
    // TimeStamp inner types define
#if !defined(LL_PLAT_A)
    using DefaultClockType = ::std::chrono::system_clock;

    using DefaultTimeInterval = ::std::chrono::milliseconds;
#endif

#if !defined(LL_PLAT_A)
    using DefaultTimePontType = ::std::chrono::
        time_point<::std::chrono::system_clock, ::std::chrono::duration<int64, ::std::ratio<1, 10000000>>>;
#endif
#if defined(LL_PLAT_A)
    using DefaultTimePontType = ::std::chrono::time_point<::std::chrono::system_clock, ::std::chrono::microseconds>;
#endif
};
