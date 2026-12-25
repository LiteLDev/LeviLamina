#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/LevelSeed64.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/levelgen/ChunkGenPlayerSnapshot.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class LevelChunkBuilderData;
struct ChunkGenSessionContext;
#endif
// clang-format on

struct ChunkGenContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPos                                mChunkPosition;
    ::std::optional<::ChunkGenPlayerSnapshot> mNearestPlayer;
    ::DimensionType                           mDimension;
    ::LevelSeed64                             mWorldSeed;
    int                                       mConcurrentChunks;
    int                                       mQueueDepth;
    bool                                      mWasLoadedFromDisk;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void resolveFromSession(
        ::ChunkPos const&               cp,
        ::ChunkGenSessionContext const& session,
        ::LevelChunkBuilderData const&  builderData
    );
#endif
    // NOLINTEND
};
