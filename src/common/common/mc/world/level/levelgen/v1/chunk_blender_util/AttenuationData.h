#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ChunkBlenderUtil {

struct AttenuationData {
public:
    // member variables
    // NOLINTBEGIN
    float                        mDistanceToBlendTarget;
    ::ll::UntypedStorage<4, 4>   mBlendTargetHeight;
    ::ll::UntypedStorage<4, 164> mBlendTargetDensities;
    ::ll::UntypedStorage<2, 192> mBiomes;
    ::ll::UntypedStorage<1, 41>  mBorderBlocks;
    // NOLINTEND
};

} // namespace ChunkBlenderUtil
