#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/file/DiskAccessDiagnostics.h"
#endif
#include "mc/deps/core/file/WriteOperation.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
namespace Core { class DiskAccessDiagnostics; }
#endif
namespace Core { class PathView; }
#if !defined(LL_PLAT_S)
namespace Core::WriteThrottledOS { class OSWriteThrottleTracker; }
#endif
// clang-format on

namespace Core {

class DiskAccessTracker {
public:
    // DiskAccessTracker inner types declare
    // clang-format off
    struct TrackerStats;
    struct WriteOperation;
    // clang-format on

    // DiskAccessTracker inner types define
#if !defined(LL_PLAT_A)
    using SetFileSizeWriteOperationSignature = void(::Core::PathView);
#endif

    struct TrackerStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk7f81a1;
        ::ll::UntypedStorage<4, 4> mUnk3e37f2;
        ::ll::UntypedStorage<1, 1> mUnkf1891e;
        ::ll::UntypedStorage<1, 1> mUnk268666;
        ::ll::UntypedStorage<1, 1> mUnk700cbe;
        ::ll::UntypedStorage<8, 8> mUnke2d2e0;
        ::ll::UntypedStorage<8, 8> mUnk19960e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TrackerStats& operator=(TrackerStats const&);
        TrackerStats();
#endif
        // NOLINTEND
    };

    struct WriteOperation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk45f898;
        ::ll::UntypedStorage<8, 8> mUnkdacc78;
        ::ll::UntypedStorage<8, 8> mUnk4e9078;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteOperation& operator=(WriteOperation const&);
        WriteOperation();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                   mUnkbff005;
    ::ll::UntypedStorage<8, 32>                                      mUnkef7e6b;
    ::ll::UntypedStorage<8, 8>                                       mUnk4dcf2e;
    ::ll::UntypedStorage<8, 8>                                       mUnk8b0df6;
    ::ll::UntypedStorage<8, 8>                                       mUnkec4b4c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk3db3c6;
    ::ll::UntypedStorage<8, 16>                                      mUnkc6ee1f;
    ::ll::UntypedStorage<8, 16>                                      mUnkb834b8;
    ::ll::UntypedStorage<8, 56>                                      mUnkd88fb4;
    ::ll::UntypedStorage<8, 8>                                       mUnk8b9ff9;
    ::ll::UntypedStorage<8, 8>                                       mUnk3fb259;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk28fceb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk701ffd;
    ::ll::UntypedStorage<1, 1>                                       mUnk51bb1c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DiskAccessTracker();
#endif

    MCNAPI explicit DiskAccessTracker(::std::unique_ptr<::Core::DiskAccessDiagnostics> diagnostics);

#if !defined(LL_PLAT_A)
    MCNAPI void _addNewWriteOperation(uint64 amount, ::Core::WriteOperation writeOperation, ::Core::PathView path);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _computeTrackerStats(
        ::Core::DiskAccessTracker::TrackerStats& trackerStats,
        ::std::chrono::steady_clock::time_point  byteWriteCalculationWindow,
        ::std::chrono::steady_clock::time_point  writeCountCalculationWindow
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__deque_iterator<
        ::Core::DiskAccessTracker::WriteOperation,
        ::Core::DiskAccessTracker::WriteOperation const*,
        ::Core::DiskAccessTracker::WriteOperation const&,
        ::Core::DiskAccessTracker::WriteOperation const* const*,
        int64,
        170> _findOldestWriteOperation(::std::chrono::steady_clock::time_point oldestAllowedTime, uint64 hint) const;

    MCNAPI void _recordWriteOperation(
        uint64                                  amount,
        ::Core::WriteOperation                  writeOperation,
        ::std::chrono::steady_clock::time_point timeNow
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setCurrentWriteThrottleTracker(
        ::std::shared_ptr<::Core::WriteThrottledOS::OSWriteThrottleTracker> osWriteThrottleTracker
    );
#endif

    MCNAPI void addIgnoredPath(::Core::PathView path);

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::DiskAccessTracker::TrackerStats computeMainTrackerStats(
        ::std::chrono::nanoseconds byteWriteCalculationWindow,
        ::std::chrono::nanoseconds writeCountCalculationWindow
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void computeTrackerStats(
        ::Core::DiskAccessTracker::TrackerStats& trackerStats,
        ::std::chrono::nanoseconds               byteWriteCalculationWindow,
        ::std::chrono::nanoseconds               writeCountCalculationWindow
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setOSWriteThrottleTracker(
        ::std::shared_ptr<::Core::WriteThrottledOS::OSWriteThrottleTracker> osWriteThrottleTracker
    );

    MCNAPI void setOnBudgetAboveRecoverThreshold(
        ::std::function<void(::std::chrono::nanoseconds, uint64, ::std::optional<uint64>, ::std::string const&)>
            onBudgetAboveRecoverThreshold
    );

    MCNAPI void setOnBudgetBelowLowThreshold(
        ::std::function<void(uint64, double, double, ::std::string const&)> onBudgetBelowLowThreshold
    );

    MCNAPI void setShouldRepeatLowTelemetryFunc(
        ::std::function<bool(::Core::DiskAccessDiagnostics::WriteBudgetTelemetryPeriodState&)>
            shouldRepeatLowTelemetryFunc
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void showVerboseLogs(bool showLogs);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiskAccessTracker() = default;
#endif

    ~DiskAccessTracker() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiskAccessTracker& operator=(DiskAccessTracker const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Core::DiskAccessTracker& getDiskAccessTracker();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::std::unique_ptr<::Core::DiskAccessDiagnostics> diagnostics);
    // NOLINTEND
};

} // namespace Core
