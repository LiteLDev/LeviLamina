#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/rendering/TextureCubeFace.h"
#include "mc/world/level/BlockPos.h"

namespace PointLighting {

struct TileAction {
public:
    // TileAction inner types define
    enum class Type : int {
        Invalidate = 0,
        Grow       = 1,
        Shrink     = 2,
        New        = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::PointLighting::TileAction::Type    mType;
    ::BlockPos                           mProbePos;
    ::dragon::rendering::TextureCubeFace mFace;
    ushort                               mTargetDimension;
    float                                mScore;
    bool                                 mBudgetRejected;
    // NOLINTEND
};

} // namespace PointLighting
