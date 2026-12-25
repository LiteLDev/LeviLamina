#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

namespace PointLighting {

struct ProbeBatchEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mProbePos;
    float      mDistanceFromCamera;
    bool       mIsFrustumVisible;
    bool       mIsDirty;
    bool       mIsBlockChange;
    // NOLINTEND
};

} // namespace PointLighting
