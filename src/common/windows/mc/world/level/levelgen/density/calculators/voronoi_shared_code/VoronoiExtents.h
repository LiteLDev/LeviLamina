#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace VoronoiSharedCode {

struct VoronoiExtents {
public:
    // member variables
    // NOLINTBEGIN
    int    signedTileSize;
    int    xMinTile;
    int    zMinTile;
    int    xMinWorldPos;
    int    zMinWorldPos;
    ushort xSize;
    ushort zSize;
    // NOLINTEND
};

} // namespace VoronoiSharedCode
