#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BasicTimer {
public:
    // member variables
    // NOLINTBEGIN
    double                    mTimeDelay;
    double                    mStartTime;
    ::std::function<double()> mGetCurrentTimeCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BasicTimer(double timeDelay, ::std::function<double()> getTimeCallback);

#if defined(LL_PLAT_A)
    MCNAPI void finishTimer();

    MCNAPI double getTimeDelay() const;

    MCNAPI bool hasExpired() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isFinished() const;

    MCNAPI void resetTime();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetTime(double newTimeDelay);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicTimer() = default;

    BasicTimer(double, double, ::std::function<double()>);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static double getSecondsSinceLaunch();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(double timeDelay, ::std::function<double()> getTimeCallback);
    // NOLINTEND
};
