#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class DiskAccessDiagnostics {
public:
    // DiskAccessDiagnostics inner types declare
    // clang-format off
    struct WriteBudgetHistoryEntry;
    struct WriteBudgetTelemetryPeriodState;
    // clang-format on

    // DiskAccessDiagnostics inner types define
    using OnBudgetAboveRecoverThreshold =
        ::std::function<void(::std::chrono::nanoseconds, uint64, ::std::optional<uint64>, ::std::string const&)>;

    using OnBudgetBelowLowThreshold = ::std::function<void(uint64, double, double, ::std::string const&)>;

    using ShouldRepeatLowTelemetryFunc =
        ::std::function<bool(::Core::DiskAccessDiagnostics::WriteBudgetTelemetryPeriodState&)>;

    struct WriteBudgetHistoryEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk8a70ba;
        ::ll::UntypedStorage<8, 8> mUnk9efbce;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteBudgetHistoryEntry& operator=(WriteBudgetHistoryEntry const&);
        WriteBudgetHistoryEntry();
#endif
        // NOLINTEND
    };

    struct WriteBudgetTelemetryPeriodState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnk799b8c;
        ::ll::UntypedStorage<8, 16>                    mUnke458a4;
        ::ll::UntypedStorage<8, 16>                    mUnk31289d;
        ::ll::UntypedStorage<8, 8>                     mUnk3f4ba0;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9bf7f6;
        ::ll::UntypedStorage<8, 16>                    mUnk623557;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        WriteBudgetTelemetryPeriodState& operator=(WriteBudgetTelemetryPeriodState const&);
        WriteBudgetTelemetryPeriodState();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk2b34fe;
    ::ll::UntypedStorage<8, 8>                                        mUnk6ede93;
    ::ll::UntypedStorage<8, 8>                                        mUnkbb1949;
    ::ll::UntypedStorage<8, 8>                                        mUnkd9049b;
    ::ll::UntypedStorage<8, 8>                                        mUnk1b85c0;
    ::ll::UntypedStorage<1, 1>                                        mUnk827706;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk31b6d5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk41ea4b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk2fbcf7;
    ::ll::UntypedStorage<8, 16>                                       mUnkd89e59;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk459c97;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)>                   mUnk18a609;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit DiskAccessDiagnostics(::std::chrono::nanoseconds logInterval);

    MCNAPI ~DiskAccessDiagnostics();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void update(
        uint64                     byteWrittenPerPeriod,
        ::std::chrono::nanoseconds byteWriteLimitPeriodDuration,
        uint64                     byteWriteLimitPerPeriod,
        uint                       writeCountPerPeriod,
        ::std::chrono::nanoseconds writeCountLimitPeriodDuration,
        uint                       writeCountLimitPerPeriod
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit DiskAccessDiagnostics(::std::chrono::nanoseconds logInterval);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiskAccessDiagnostics& operator=(DiskAccessDiagnostics const&);
    DiskAccessDiagnostics();
    DiskAccessDiagnostics(DiskAccessDiagnostics const&);
#endif

#if defined(LL_PLAT_A)
    DiskAccessDiagnostics& operator=(DiskAccessDiagnostics const&);
    DiskAccessDiagnostics();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::chrono::nanoseconds logInterval);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Core
