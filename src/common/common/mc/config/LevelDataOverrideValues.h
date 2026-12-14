#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelDataOverrideValues {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkf35fef;
    ::ll::UntypedStorage<8, 24>                    mUnk458a36;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk369005;
    ::ll::UntypedStorage<1, 10>                    mUnk2c005b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelDataOverrideValues& operator=(LevelDataOverrideValues const&);
    LevelDataOverrideValues();
#endif
    // NOLINTEND
};
