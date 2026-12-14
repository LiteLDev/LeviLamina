#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Webview {

class PlatformArguments {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 24> mUnkbe7ad8;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PlatformArguments();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PlatformArguments& operator=(PlatformArguments const&);
    PlatformArguments();
#endif

#if defined(LL_PLAT_A)
    PlatformArguments& operator=(PlatformArguments const&);
    PlatformArguments();
    PlatformArguments(PlatformArguments const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Webview
