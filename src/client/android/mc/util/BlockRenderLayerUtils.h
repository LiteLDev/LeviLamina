#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockRenderLayer.h"

namespace BlockRenderLayerUtils {

// functions
// NOLINTBEGIN
MCNAPI bool isAlphaTest(::BlockRenderLayer layer, bool isSimpleGraphicsMode);

MCNAPI bool isBlend(::BlockRenderLayer layer);

MCNAPI bool isOpaque(::BlockRenderLayer layer);

MCNAPI bool isShift(::BlockRenderLayer layer);

MCNAPI bool isSingleSide(::BlockRenderLayer layer);
// NOLINTEND

} // namespace BlockRenderLayerUtils
