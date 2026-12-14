#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/declarative_block_tessellation/CubePoint.h"
#include "mc/client/renderer/block/declarative_block_tessellation/Face.h"
#include "mc/world/level/BlockPos.h"

namespace DeclarativeBlockTessellation {

struct Cube {
public:
    // member variables
    // NOLINTBEGIN
    ::DeclarativeBlockTessellation::CubePoint             mOrigin;
    ::BlockPos                                            mSize;
    ::DeclarativeBlockTessellation::CubePoint             mMax;
    ::std::array<::DeclarativeBlockTessellation::Face, 6> mFaces;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cube(::DeclarativeBlockTessellation::CubePoint, ::BlockPos, ::std::array<::DeclarativeBlockTessellation::Face, 6>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Cube();
    // NOLINTEND
};

} // namespace DeclarativeBlockTessellation
