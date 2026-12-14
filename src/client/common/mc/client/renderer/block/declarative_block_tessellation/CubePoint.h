#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/BlockPos.h"

namespace DeclarativeBlockTessellation {

struct CubePoint {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPosTxCenterBlock;
    ::Vec3     mPosMetersNorthWestCorner;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CubePoint(::BlockPos);

    CubePoint(int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CubePoint();
    // NOLINTEND
};

} // namespace DeclarativeBlockTessellation
