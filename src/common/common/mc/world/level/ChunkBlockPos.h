#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkLocalHeight.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class Pos;
#endif
// clang-format on

class ChunkBlockPos {
public:
    // member variables
    // NOLINTBEGIN
    uchar              x;
    uchar              z;
    ::ChunkLocalHeight y;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkBlockPos(::BlockPos const& pos, short minDimensionHeight);

    MCNAPI ChunkBlockPos(uchar _x, ::ChunkLocalHeight _y, uchar _z);

    MCNAPI ::ChunkBlockPos above() const;

    MCNAPI ::Pos toPos() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkBlockPos() = default;

#if !defined(LL_PLAT_A)
    ChunkBlockPos(::BlockPos const& pos, short minDimensionHeight);

    ChunkBlockPos(uchar _x, ::ChunkLocalHeight _y, uchar _z);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ChunkBlockPos from2D(uchar x, uchar z);

    MCNAPI static ::ChunkBlockPos fromLegacyIndex(ushort idx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos, short minDimensionHeight);

    MCNAPI void* $constructor(uchar _x, ::ChunkLocalHeight _y, uchar _z);
#endif
    // NOLINTEND
};
