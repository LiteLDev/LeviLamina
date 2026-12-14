#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RenderControllerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mUnk5f2ed7;
    ::ll::UntypedStorage<8, 8>                     mUnkca2d4b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderControllerInfo& operator=(RenderControllerInfo const&);
    RenderControllerInfo();
#endif
    // NOLINTEND
};
