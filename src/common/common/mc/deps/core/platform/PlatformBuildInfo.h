#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct PlatformBuildInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka4f797;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkacd507;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk35242b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7d3ba0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7fc357;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1b13af;
    ::ll::UntypedStorage<1, 1>                     mUnk5b333f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~PlatformBuildInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PlatformBuildInfo& operator=(PlatformBuildInfo const&);
    PlatformBuildInfo();
#endif

#if !defined(LL_PLAT_S)
    PlatformBuildInfo& operator=(PlatformBuildInfo const&);
    PlatformBuildInfo();
    PlatformBuildInfo(PlatformBuildInfo const&);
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
