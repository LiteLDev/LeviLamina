#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LowMemoryReport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk363604;
    ::ll::UntypedStorage<8, 8>  mUnkbe0b7d;
    ::ll::UntypedStorage<8, 8>  mUnkc37521;
    ::ll::UntypedStorage<8, 8>  mUnk15c21a;
    ::ll::UntypedStorage<8, 8>  mUnk4e2970;
    ::ll::UntypedStorage<8, 8>  mUnkc47b6d;
    ::ll::UntypedStorage<8, 8>  mUnkdbb356;
    ::ll::UntypedStorage<4, 4>  mUnke46a7e;
    ::ll::UntypedStorage<4, 4>  mUnk75f389;
    ::ll::UntypedStorage<1, 1>  mUnkc33a19;
    ::ll::UntypedStorage<8, 24> mUnkfbf448;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~LowMemoryReport();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LowMemoryReport& operator=(LowMemoryReport const&);
    LowMemoryReport();
#endif

#if defined(LL_PLAT_C)
    LowMemoryReport& operator=(LowMemoryReport const&);
    LowMemoryReport();
    LowMemoryReport(LowMemoryReport const&);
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
