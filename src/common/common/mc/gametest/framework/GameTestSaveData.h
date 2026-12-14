#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameTestSaveData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 24>                    mUnk79cb65;
    ::ll::UntypedStorage<4, 4>                     mUnkc4d71e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6c9337;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameTestSaveData& operator=(GameTestSaveData const&);
    GameTestSaveData();
#endif
    // NOLINTEND
};
