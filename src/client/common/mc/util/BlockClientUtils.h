#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class BlockTintResolver;
namespace mce { class Color; }
// clang-format on

namespace BlockClientUtils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::Color _getParticleTint(::Block const& block, ::BlockSource& region, ::BlockPos const& pos);

MCNAPI ::mce::Color getColorInRegionForRedStoneWireBlock(::Block const& block);

MCNAPI ::mce::Color getColorInRegionForStemBlock(::Block const& block);

MCNAPI int getGUITintFromBlock(::Block const& block);

MCNAPI ::mce::Color getParticleTint(
    ::Block const&             block,
    ::BlockSource&             region,
    ::BlockPos const&          pos,
    ::BlockTintResolver const& tintResolver
);

#if defined(LL_PLAT_A)
MCNAPI void registerMolangBlockTintCallback();
#endif
// NOLINTEND

} // namespace BlockClientUtils
