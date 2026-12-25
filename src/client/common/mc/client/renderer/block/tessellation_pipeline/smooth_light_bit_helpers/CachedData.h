#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BrightnessPair.h"

namespace ClientBlockPipeline::SmoothLightBitHelpers {

struct CachedData {
public:
    // member variables
    // NOLINTBEGIN
    uint             solidBits;
    uint             blockedGrid;
    ::BrightnessPair brightness[27];
    float            ao[27];
    // NOLINTEND
};

} // namespace ClientBlockPipeline::SmoothLightBitHelpers
