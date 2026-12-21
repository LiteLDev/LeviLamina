#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DimensionTransferTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    int           mFromId;
    int           mToId;
    ::std::string mPackId;
    int64         mLoadTimeMs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DimensionTransferTelemetryData();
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
