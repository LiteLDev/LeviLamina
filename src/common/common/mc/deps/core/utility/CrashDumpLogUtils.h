#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/CrashDumpLogStringID.h"
#endif

struct CrashDumpLogUtils {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::CrashDumpLogStringID
    getTagFromOptions(uint64 choice, ::gsl::span<::CrashDumpLogStringID const> const options);
#endif
    // NOLINTEND
};
