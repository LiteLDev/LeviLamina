#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BrightnessPair.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace ClientBlockPipeline::WorldView {

struct LocalInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const&         mBlock;
    ::BrightnessPair const mLight;
    bool const             mIsExternal;
    float const            mTextureShiftNoise;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LocalInfo& operator=(LocalInfo const&);
    LocalInfo();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline::WorldView
