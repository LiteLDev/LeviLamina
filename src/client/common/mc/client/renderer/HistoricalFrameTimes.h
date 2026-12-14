#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct HistoricalFrameTimes {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk72f49d;
    ::ll::UntypedStorage<4, 120> mUnka9f9d9;
    ::ll::UntypedStorage<4, 120> mUnk1d7ef5;
    ::ll::UntypedStorage<4, 120> mUnkd228a6;
    ::ll::UntypedStorage<4, 120> mUnked1fe0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getHistoricalAverageFrameTime(uint64 numHistoricalFrames) const;

    MCNAPI float getHistoricalMaximumFrameTime(uint64 numHistoricalFrames) const;

    MCNAPI float getHistoricalMinimumFrameTime(uint64 numHistoricalFrames) const;

    MCNAPI float getLastFrameTime(uint64 historicalFrameOffset) const;
#endif

    MCNAPI void setCurrentFrameTime(float frameTime);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    HistoricalFrameTimes& operator=(HistoricalFrameTimes const&);
    HistoricalFrameTimes();
#endif
    // NOLINTEND
};
