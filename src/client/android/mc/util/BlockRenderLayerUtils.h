#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockRenderLayer.h"

namespace BlockRenderLayerUtils {

// functions
// NOLINTBEGIN
MCNAPI bool isAlphaTest(::BlockRenderLayer const layer, bool const isSimpleGraphicsMode);

MCNAPI bool isBlend(::BlockRenderLayer const layer);

MCNAPI bool isOpaque(::BlockRenderLayer const layer);

MCNAPI bool isShift(::BlockRenderLayer const layer);

MCNAPI bool isSingleSide(::BlockRenderLayer const layer);
// NOLINTEND

} // namespace BlockRenderLayerUtils
