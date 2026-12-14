#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BounceComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos     mBounceStartPos;
    ::Block const* mBounceBlock;
    int            mBounceHeight;
    // NOLINTEND
};
