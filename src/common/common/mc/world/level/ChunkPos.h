#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
// clang-format on

class ChunkPos : public ::ll::IndirectReturn<ChunkPos> {
public:
    // member variables
    // NOLINTBEGIN
    union {
        int64 packed;
        struct {
            int x;
            int z;
        };
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ChunkPos(::BlockPos const& pos);

    MCNAPI explicit ChunkPos(::Vec3 const& pos);

    MCNAPI ::BlockPos getMiddleBlockPosition(int y) const;

    MCNAPI bool isWithinBounds(::ChunkPos const& min, ::ChunkPos const& max) const;

    MCNAPI ::Vec3 toBlockSpaceVec3(float y) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkPos() = default;

#if !defined(LL_PLAT_A)
    explicit ChunkPos(::BlockPos const& pos);

    explicit ChunkPos(::Vec3 const& pos);
#endif

    ChunkPos(int, int);

    ::ChunkPos& operator=(::ChunkPos const&) = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ChunkPos const& INVALID();

    MCNAPI static ::ChunkPos const& MAX();

    MCNAPI static ::ChunkPos const& MIN();

#if !defined(LL_PLAT_A)
    MCNAPI static ::ChunkPos const& ONE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos);

    MCNAPI void* $constructor(::Vec3 const& pos);
#endif
    // NOLINTEND
};
