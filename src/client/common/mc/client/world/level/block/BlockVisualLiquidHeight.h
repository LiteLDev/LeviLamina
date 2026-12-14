#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class BlockSource;
#endif
class IConstBlockSource;
class Vec3;
// clang-format on

namespace BlockVisualLiquidHeight {

// functions
// NOLINTBEGIN
MCNAPI float _getLiquidHeight(
    ::IConstBlockSource const&                  region,
    ::BlockPos const&                           pos,
    ::SharedTypes::v1_26_20::MaterialType const mat,
    bool                                        blockedFromAbove
);

MCNAPI float getVisualLiquidHeight(::IConstBlockSource const& region, ::Vec3 const& pos);

#if defined(LL_PLAT_A)
MCNAPI bool
isPositionUnderLiquid(::BlockSource const& region, ::Vec3 const& p, ::SharedTypes::v1_26_20::MaterialType m);
#endif
// NOLINTEND

} // namespace BlockVisualLiquidHeight
