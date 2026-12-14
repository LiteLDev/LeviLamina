#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceDebugPackEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3a6408;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk34a3a1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd6d184;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk617194;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnked8fd6;
    ::ll::UntypedStorage<4, 4>                     mUnka7317c;
    ::ll::UntypedStorage<8, 8>                     mUnkd12464;
    ::ll::UntypedStorage<4, 4>                     mUnk58c67a;
    ::ll::UntypedStorage<1, 1>                     mUnk5d97a8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~WorldLoadPerformanceDebugPackEntry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WorldLoadPerformanceDebugPackEntry& operator=(WorldLoadPerformanceDebugPackEntry const&);
    WorldLoadPerformanceDebugPackEntry();
#endif

#if defined(LL_PLAT_C)
    WorldLoadPerformanceDebugPackEntry& operator=(WorldLoadPerformanceDebugPackEntry const&);
    WorldLoadPerformanceDebugPackEntry();
    WorldLoadPerformanceDebugPackEntry(WorldLoadPerformanceDebugPackEntry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
