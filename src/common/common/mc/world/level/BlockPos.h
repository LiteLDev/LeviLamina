#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif

// auto generated forward declare list
// clang-format off
class ChunkBlockPos;
class ChunkPos;
class SubChunkPos;
class Vec3;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class BlockPos {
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
    MCNAPI BlockPos(::ChunkPos const& cp, ::ChunkBlockPos const& offset, short minDimensionHeight);

    MCNAPI BlockPos(::ChunkPos const& cp, int y);

    MCNAPI explicit BlockPos(::SubChunkPos const& subChunkPos);

    MCNAPI explicit BlockPos(::Vec3 const& v);

    MCNAPI BlockPos(float x, float y, float z);
#endif

    MCNAPI ::BlockPos east() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos neighbor(uchar direction) const;
#endif

    MCNAPI ::BlockPos north() const;

#if defined(LL_PLAT_A)
    MCNAPI float randomFloat() const;

    MCNAPI int randomSeed() const;

    MCNAPI int64 randomSeed64() const;

    MCNAPI ::BlockPos relative(uchar facing, int steps) const;
#endif

    MCNAPI ::BlockPos south() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string toCommandString() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string toString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos transform(::Rotation rotation, ::Mirror mirror, ::Vec3 const& pivot) const;
#endif

    MCNAPI ::BlockPos west() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockPos() = default;

#if !defined(LL_PLAT_A)
    BlockPos(::ChunkPos const& cp, ::ChunkBlockPos const& offset, short minDimensionHeight);

    BlockPos(::ChunkPos const& cp, int y);

    explicit BlockPos(::SubChunkPos const& subChunkPos);

    explicit BlockPos(::Vec3 const& v);

    BlockPos(float x, float y, float z);
#endif

    BlockPos(double, double, double);

    explicit BlockPos(int);

    BlockPos(int, int, int);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BlockPos const& MAX();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::BlockPos const& MIN();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::BlockPos const& ZERO();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkPos const& cp, ::ChunkBlockPos const& offset, short minDimensionHeight);

    MCNAPI void* $constructor(::ChunkPos const& cp, int y);

    MCNAPI void* $constructor(::SubChunkPos const& subChunkPos);

    MCNAPI void* $constructor(::Vec3 const& v);

    MCNAPI void* $constructor(float x, float y, float z);
#endif
    // NOLINTEND
};
