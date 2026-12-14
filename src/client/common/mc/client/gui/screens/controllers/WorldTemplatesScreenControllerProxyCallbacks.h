#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct PackIdVersion;
// clang-format on

struct WorldTemplatesScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<void()>                                                    mSelectWorldTab;
    ::std::function<void()>                                                    mSelectRealmsTab;
    ::std::function<void()>                                                    mForceUIUpdate;
    ::std::function<void(::PackIdVersion const&, ::std::function<void(bool)>)> mCreateWorldTemplate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~WorldTemplatesScreenControllerProxyCallbacks();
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
