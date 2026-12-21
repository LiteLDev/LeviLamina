#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::PlatformUtils {

struct DisplayPathPrefixReplacement {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3ad33e;
    ::ll::UntypedStorage<8, 16>                    mUnk5846a8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DisplayPathPrefixReplacement();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DisplayPathPrefixReplacement& operator=(DisplayPathPrefixReplacement const&);
    DisplayPathPrefixReplacement();
    DisplayPathPrefixReplacement(DisplayPathPrefixReplacement const&);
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

} // namespace Bedrock::PlatformUtils
