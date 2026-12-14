#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace SharedTypes::Brain {

struct BlockRef {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const*  mBlock;
    ::BlockPos      mPosition;
    ::DimensionType mDimensionID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockRef(::Block const*, ::BlockPos, ::DimensionType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRef();
    // NOLINTEND
};

} // namespace SharedTypes::Brain
