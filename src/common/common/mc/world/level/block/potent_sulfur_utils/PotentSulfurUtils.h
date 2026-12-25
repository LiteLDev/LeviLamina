#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IConstBlockSource;
#if defined(LL_PLAT_A)
namespace PotentSulfurConstants { struct GeyserSizeParams; }
#endif
// clang-format on

namespace PotentSulfurUtils {

// functions
// NOLINTBEGIN
MCNAPI int getUnobstructedWaterColumnHeight(::IConstBlockSource const& region, ::BlockPos const& pos);

MCNAPI int getWaterColumnHeight(::IConstBlockSource const& region, ::BlockPos const& pos);

MCNAPI bool isCollisionlessWaterSource(::IConstBlockSource const& region, ::BlockPos const& pos);

MCNAPI bool isEmissionObstructed(::IConstBlockSource const& region, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
MCNAPI ::PotentSulfurConstants::GeyserSizeParams const*
getUnobstructedGeyserSizeParams(::IConstBlockSource const& region, ::BlockPos const& pos);

MCNAPI bool isCollisionlessNonSourceBlock(::IConstBlockSource const& region, ::BlockPos const& pos);
#endif
// NOLINTEND

} // namespace PotentSulfurUtils
