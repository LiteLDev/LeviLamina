#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class LevelChunk;
class Material;
struct SubChunk;
// clang-format on

class CachedChunkBlockSource {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource&      mBlockSource;
    short               mMinHeight;
    ::ChunkPos          mPreviousChunkPos;
    short               mPreviousSubChunkHeight;
    ::LevelChunk const* mPreviousLevelChunk;
    ::SubChunk const*   mPreviousSubChunk;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CachedChunkBlockSource(::BlockSource& region);
#endif

    MCNAPI ushort _updateCacheAndGetIndex(::BlockPos const& position);

    MCNAPI ::Block const& getBlock(::BlockPos const& position);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockSource& getBlockSource();

    MCNAPI ::Block const& getLiquidBlock(::BlockPos const& position);
#endif

    MCNAPI ::Material const& getMaterial(::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void prefetchForPosition(::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CachedChunkBlockSource(::BlockSource& region);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedChunkBlockSource& operator=(CachedChunkBlockSource const&);
    CachedChunkBlockSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockSource& region);
#endif
    // NOLINTEND
};
