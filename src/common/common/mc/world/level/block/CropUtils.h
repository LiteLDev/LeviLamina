#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BlockSource;
class BlockType;
// clang-format on

namespace CropUtils {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)
float getGrowthSpeed(::BlockType const& blockType, ::BlockSource const& region, ::BlockPos const& pos);
// NOLINTEND

} // namespace CropUtils
