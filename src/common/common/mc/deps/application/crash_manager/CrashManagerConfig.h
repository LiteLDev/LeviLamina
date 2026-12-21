#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct CrashManagerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk875bf7;
    ::ll::UntypedStorage<8, 16> mUnkb7dda5;
    ::ll::UntypedStorage<1, 1>  mUnk48f7d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~CrashManagerConfig();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CrashManagerConfig& operator=(CrashManagerConfig const&);
    CrashManagerConfig();
#endif

#if !defined(LL_PLAT_S)
    CrashManagerConfig& operator=(CrashManagerConfig const&);
    CrashManagerConfig();
    CrashManagerConfig(CrashManagerConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
