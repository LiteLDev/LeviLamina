#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/v2/terrain_adjustment/Type.h"

namespace br::worldgen {

struct Rigid {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox                           mBox;
    ::br::worldgen::TerrainAdjustment::Type mAdjustment;
    int                                     mGroundDelta;
    // NOLINTEND
};

} // namespace br::worldgen
