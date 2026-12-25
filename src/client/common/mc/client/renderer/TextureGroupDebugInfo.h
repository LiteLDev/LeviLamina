#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct TextureGroupDebugInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnk112f7c;
    ::ll::UntypedStorage<4, 24>                    mUnk260089;
    ::ll::UntypedStorage<8, 8>                     mUnk9b9936;
    ::ll::UntypedStorage<1, 1>                     mUnkdc5a05;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureGroupDebugInfo& operator=(TextureGroupDebugInfo const&);
    TextureGroupDebugInfo();
#endif
    // NOLINTEND
};

} // namespace mce
