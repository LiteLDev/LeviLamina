#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class Block;
#endif
class BlockType;
// clang-format on

namespace Editor::ProjectUtils {

// functions
// NOLINTBEGIN
MCNAPI bool isAllowedBlock(::BlockType const& type);

#if defined(LL_PLAT_C)
MCNAPI bool isTerrainBlock(::Block const& block);
#endif
// NOLINTEND

} // namespace Editor::ProjectUtils
