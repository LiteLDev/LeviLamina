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
    MCNAPI ~PlatformBuildInfo();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlatformBuildInfo& operator=(PlatformBuildInfo const&);
    PlatformBuildInfo();
    PlatformBuildInfo(PlatformBuildInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock
