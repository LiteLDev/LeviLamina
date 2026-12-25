#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/MultiBlockPart.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct BlockPart {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                              mOffset;
    ::SharedTypes::v1_26_20::MultiBlockPart mPartId;
    ::Block const*                          mPart;
    // NOLINTEND
};
