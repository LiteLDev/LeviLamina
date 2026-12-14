#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelInfoPath {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb89927;
    ::ll::UntypedStorage<4, 4>                     mUnkd12128;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelInfoPath& operator=(LevelInfoPath const&);
    LevelInfoPath();
#endif
    // NOLINTEND
};
