#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Social::Events { class Event; }
// clang-format on

class PlayerRespawnTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    uint   mSearchTimeMS;
    uint   mLongJumpCount;
    uint   mShortJumpCount;
    double mJumpDistance;
    uint   mPositionSourceType;
    bool   mChangedDimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PlayerRespawnTelemetryData();
#endif

    MCNAPI void WriteEventData(::Social::Events::Event& event) const;

#if defined(LL_PLAT_A)
    MCNAPI void setChangedDimension(bool const changed);

    MCNAPI void setJumpDistance(double const blockDistance);

    MCNAPI void setLongJumpCount(uint const jumps);

    MCNAPI void setPositionSourceType(uint const spawnPositionSource);

    MCNAPI void setSearchTime(double const seconds);

    MCNAPI void setShortJumpCount(uint const jumps);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerRespawnTelemetryData() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& mEventName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
