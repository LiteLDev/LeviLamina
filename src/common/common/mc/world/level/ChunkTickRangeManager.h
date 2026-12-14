#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
class ChunkSource;
class Dimension;
class ILevelChunkEventManagerConnector;
class LevelChunk;
#if defined(LL_PLAT_A)
class LevelSettings;
#endif
// clang-format on

class ChunkTickRangeManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription mOnChunkLoaded;
    uint                            mChunkTickRange;
    uint                            mMaxSimRadiusInChunks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkTickRangeManager(uint chunkTickRange, uint maxSimRadiusInChunks);
#endif

    MCNAPI void _onChunkLoaded(::ChunkSource&, ::LevelChunk& levelChunk, int closestPlayerDistanceSquared);

#if defined(LL_PLAT_A)
    MCNAPI uint getAdjustedChunkTickRange(::LevelSettings const& levelSettings);
#endif

    MCNAPI bool isChunkInTickRange(
        ::ChunkPos const&  chunkPos,
        ::Dimension const& dimension,
        bool               shouldServerGenerate,
        float              serverBuildRatio,
        int                chunkViewRadius,
        int                numActiveUsers
    ) const;

    MCNAPI bool isChunkInTickRange(::LevelChunk const& lc, ::std::optional<int> minDistToPlayer) const;

    MCNAPI void registerForLevelChunkEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkTickRangeManager(uint chunkTickRange, uint maxSimRadiusInChunks);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkTickRangeManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint chunkTickRange, uint maxSimRadiusInChunks);
#endif
    // NOLINTEND
};
