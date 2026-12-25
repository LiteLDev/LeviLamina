#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MinecraftGraphicsPipeline {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(128, 104)> mUnk2a4d01;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(128, 104)> mUnk2e90e2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftGraphicsPipeline() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MinecraftGraphicsPipeline& operator=(MinecraftGraphicsPipeline const&);
#endif
    // NOLINTEND
};
