#pragma once

#include "mc/_HeaderOutputPredefine.h"

class Timer {
public:
    // member variables
    // NOLINTBEGIN
    float                    mTicksPerSecond;
    int                      mTicks;
    float                    mAlpha;
    float                    mTimeScale;
    float                    mPassedTime;
    float                    mFrameStepAlignmentRemainder;
    float                    mLastTimestep;
    float                    mOverflowTime;
    int64                    mLastMs;
    int64                    mLastMsSysTime;
    int64                    mLastTimeMs;
    float                    mAdjustTime;
    float                    mSteppingTick;
    ::std::function<int64()> mGetTimeMSCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Timer(float ticksPerSecond, ::std::function<int64()> getTimeMSCallback);

#if defined(LL_PLAT_A)
    MCNAPI void advanceAlpha();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void advanceTime(float preferredFrameStep, bool forceOnlySingleTick);

#if defined(LL_PLAT_A)
    MCNAPI float getAlpha() const;

    MCNAPI uint64 getTicks() const;

    MCNAPI float getTime() const;

    MCNAPI float getTimeScale() const;

    MCNAPI int popOverflowTicks();

    MCNAPI void resetTimePassed();

    MCNAPI void setTimeScale(float timeScale);

    MCNAPI void stepTick(float numSteps);

    MCNAPI void stepTick(int numSteps);

    MCNAPI bool stepping() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Timer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static int64 getMillisecondsSinceLaunch();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(float ticksPerSecond, ::std::function<int64()> getTimeMSCallback);
    // NOLINTEND
};
