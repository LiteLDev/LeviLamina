#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Random;
// clang-format on

struct BlockAnimateTickData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const mPos;
    ::BlockSource&   mRegion;
    ::Random&        mRandom;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockAnimateTickData& operator=(BlockAnimateTickData const&);
    BlockAnimateTickData();
#endif
    // NOLINTEND
};
