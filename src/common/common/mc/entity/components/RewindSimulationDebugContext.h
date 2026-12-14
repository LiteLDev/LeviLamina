#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RewindSimulationDebugContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk8daee7;
    ::ll::UntypedStorage<4, 8>                     mUnk87f6cb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3b3136;
    ::ll::UntypedStorage<8, 8>                     mUnk6b3617;
    ::ll::UntypedStorage<8, 8>                     mUnkfb34da;
    ::ll::UntypedStorage<8, 8>                     mUnkd25aa8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RewindSimulationDebugContext& operator=(RewindSimulationDebugContext const&);
    RewindSimulationDebugContext();
#endif
    // NOLINTEND
};
