#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
// clang-format on

class SubChunkPos {
public:
    // member variables
    // NOLINTBEGIN
    int x;
    int y;
    int z;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SubChunkPos(::BlockPos const& bp);

    MCNAPI uint64 hashCode() const;

    MCNAPI operator ::BlockPos() const;

    MCNAPI operator ::ChunkPos() const;

    MCNAPI operator ::glm::ivec3() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkPos() = default;

#if !defined(LL_PLAT_A)
    explicit SubChunkPos(::BlockPos const& bp);
#endif

    SubChunkPos(::SubChunkPos const&) = default;

    SubChunkPos(float, float, float);

    explicit SubChunkPos(int);

    SubChunkPos(int, int, int);

    ::SubChunkPos& operator=(::SubChunkPos const&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::SubChunkPos const& MAX();

    MCNAPI static ::SubChunkPos const& MIN();

    MCNAPI static ::SubChunkPos const& ONE();
#endif

    MCNAPI static ::SubChunkPos const& ZERO();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& bp);
#endif
    // NOLINTEND
};
