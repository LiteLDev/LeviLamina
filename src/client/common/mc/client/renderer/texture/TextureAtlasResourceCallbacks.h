#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TextureAtlasResourceCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mUnk82eca5;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mUnk2a9688;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureAtlasResourceCallbacks& operator=(TextureAtlasResourceCallbacks const&);
    TextureAtlasResourceCallbacks();
#endif
    // NOLINTEND
};
