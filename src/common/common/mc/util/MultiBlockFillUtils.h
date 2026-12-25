#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockMultiBlockComponent;
#endif
class BlockPos;
// clang-format on

namespace MultiBlockFillUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::unordered_set<::BlockPos>
getStartPositionsInVolume(::BlockPos const& min, ::BlockPos const& max, ::Block const& block);

#if defined(LL_PLAT_A)
MCNAPI bool canPlaceMultiBlockInVolume(
    ::BlockMultiBlockComponent const*       multiBlock,
    ::BlockPos const&                       pos,
    ::std::unordered_set<::BlockPos> const& startPositions
);
#endif
// NOLINTEND

} // namespace MultiBlockFillUtils
