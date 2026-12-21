#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelRendererProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk17e7a5;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnkd01d38;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk6512d6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelRendererProxyCallbacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererProxyCallbacks& operator=(LevelRendererProxyCallbacks const&);
    LevelRendererProxyCallbacks();
    LevelRendererProxyCallbacks(LevelRendererProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
