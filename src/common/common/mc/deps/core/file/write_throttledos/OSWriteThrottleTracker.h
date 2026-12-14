#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core::WriteThrottledOS { struct OSWriteThrottleTrackerStats; }
#endif
#if defined(LL_PLAT_C)
namespace Core::WriteThrottledOS { struct OSWriteThrottleTrackerTierInfo; }
#endif
// clang-format on

namespace Core::WriteThrottledOS {

class OSWriteThrottleTracker {
public:
    // OSWriteThrottleTracker inner types define
#if !defined(LL_PLAT_S)
    using OSWriteThrottleStats = ::Core::WriteThrottledOS::OSWriteThrottleTrackerStats;
#endif

#if defined(LL_PLAT_C)
    using WriteThrottleTierInfo = ::Core::WriteThrottledOS::OSWriteThrottleTrackerTierInfo;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~OSWriteThrottleTracker();

    virtual bool isWriteThrottledOS() const;

    virtual ::Core::WriteThrottledOS::OSWriteThrottleTrackerStats
        getCurrentWriteThrottleStats(::std::optional<uint64>) const;

    virtual uint64 getEstimatedUnthrottledWriteSpeedBytes() const;

    virtual uint64 getBudgetAccrualBytesPerSecond() const;

    virtual uint64 getMaxBudgetBytes() const;

    virtual uint64 getMinBudgetForPlayableExperience(int recoverLeewayHintMb) const;

    virtual uint64 getBudgetForWriteBudgetReplenished() const;

    virtual uint64 getBudgetForWriteBudgetLow() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $isWriteThrottledOS() const;

    MCNAPI ::Core::WriteThrottledOS::OSWriteThrottleTrackerStats
        $getCurrentWriteThrottleStats(::std::optional<uint64>) const;

    MCNAPI uint64 $getEstimatedUnthrottledWriteSpeedBytes() const;

    MCNAPI uint64 $getBudgetAccrualBytesPerSecond() const;

    MCNAPI uint64 $getMaxBudgetBytes() const;

    MCNAPI uint64 $getMinBudgetForPlayableExperience(int recoverLeewayHintMb) const;

    MCNAPI uint64 $getBudgetForWriteBudgetReplenished() const;

    MCNAPI uint64 $getBudgetForWriteBudgetLow() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Core::WriteThrottledOS
