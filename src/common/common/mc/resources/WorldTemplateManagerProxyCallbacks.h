#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldTemplateManagerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnka9e91f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnka91fcc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldTemplateManagerProxyCallbacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldTemplateManagerProxyCallbacks& operator=(WorldTemplateManagerProxyCallbacks const&);
    WorldTemplateManagerProxyCallbacks();
    WorldTemplateManagerProxyCallbacks(WorldTemplateManagerProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
