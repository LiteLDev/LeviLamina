#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/Projection.h"

struct JigsawJunction {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos   mSourceBlockPos;
    int          mDeltaSourceY;
    int          mDeltaTargetY;
    ::Projection mSourceProjection;
    ::Projection mTargetProjection;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawJunction(int, int, int, int, ::Projection, ::Projection);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawJunction();
    // NOLINTEND
};
