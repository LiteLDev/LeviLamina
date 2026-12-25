#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace PuvLoadData { struct LoadResultWithTiming; }
// clang-format on

namespace PuvLoadData {

struct TelemetryEventData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkda698f;
    ::ll::UntypedStorage<8, 8>                     mUnk465c7f;
    ::ll::UntypedStorage<8, 8>                     mUnk217ef3;
    ::ll::UntypedStorage<8, 8>                     mUnk213dc1;
    ::ll::UntypedStorage<8, 8>                     mUnk766952;
    ::ll::UntypedStorage<8, 8>                     mUnk24fd7a;
    ::ll::UntypedStorage<8, 8>                     mUnk7bf64c;
    ::ll::UntypedStorage<8, 8>                     mUnkcc6a8d;
    ::ll::UntypedStorage<8, 8>                     mUnk2b8d43;
    ::ll::UntypedStorage<8, 8>                     mUnk6442f1;
    ::ll::UntypedStorage<8, 8>                     mUnk257ce8;
    ::ll::UntypedStorage<8, 8>                     mUnk1f6b3f;
    ::ll::UntypedStorage<8, 8>                     mUnk5817e7;
    ::ll::UntypedStorage<8, 8>                     mUnkd33800;
    ::ll::UntypedStorage<8, 8>                     mUnkf6e1fc;
    ::ll::UntypedStorage<8, 8>                     mUnkf28145;
    ::ll::UntypedStorage<8, 8>                     mUnk83be8e;
    ::ll::UntypedStorage<8, 8>                     mUnk1cabf8;
    ::ll::UntypedStorage<4, 4>                     mUnk9c4a93;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk904591;
    ::ll::UntypedStorage<8, 24>                    mUnk4a72ae;
    ::ll::UntypedStorage<8, 24>                    mUnkc7ffce;
    ::ll::UntypedStorage<8, 24>                    mUnkf5b4a7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TelemetryEventData();

    MCNAPI void _calculatePuvStepStats(
        ::std::vector<double>& times,
        double&                min,
        double&                max,
        double&                p50,
        double&                p95,
        double&                deviation
    );

    MCNAPI void addLoadTime(::PuvLoadData::LoadResultWithTiming const& loadTime);

#if defined(LL_PLAT_A)
    MCNAPI void calculateStats();

    MCNAPI bool filesWereLoaded() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void tryAddPackName(::std::string const& packName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TelemetryEventData& operator=(TelemetryEventData const&);
    TelemetryEventData();
    TelemetryEventData(TelemetryEventData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PuvLoadData
