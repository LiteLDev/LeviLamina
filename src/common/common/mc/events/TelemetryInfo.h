#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TelemetryInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnke0f80d;
    ::ll::UntypedStorage<8, 24>                    mUnk63e7d2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka1487e;
    ::ll::UntypedStorage<4, 4>                     mUnk1cfb86;
    ::ll::UntypedStorage<1, 1>                     mUnkd37089;
    ::ll::UntypedStorage<1, 1>                     mUnkaee5ec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI TelemetryInfo();

    MCNAPI void _save();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    TelemetryInfo() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TelemetryInfo& operator=(TelemetryInfo const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
