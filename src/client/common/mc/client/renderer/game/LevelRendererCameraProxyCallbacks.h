#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelRendererCameraProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnkb41ef9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LevelRendererCameraProxyCallbacks& operator=(LevelRendererCameraProxyCallbacks const&);
    LevelRendererCameraProxyCallbacks();
#endif
    // NOLINTEND
};
