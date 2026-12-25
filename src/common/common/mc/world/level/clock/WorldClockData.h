#pragma once

#include "mc/_HeaderOutputPredefine.h"

#include "mc/world/level/clock/TimeMarkerData.h"

// auto generated forward declare list
// clang-format off
struct TimeMarkerData;
// clang-format on

struct WorldClockData {
public:
    // member variables
    // NOLINTBEGIN
    uint64                          mId;
    ::std::string                   mName;
    int                             mTime;
    bool                            mIsPaused;
    ::std::vector<::TimeMarkerData> mTimeMarkers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI WorldClockData(::WorldClockData const&);
#endif

    MCNAPI ~WorldClockData();

    MCNAPI bool operator==(::WorldClockData const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldClockData& operator=(WorldClockData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WorldClockData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
