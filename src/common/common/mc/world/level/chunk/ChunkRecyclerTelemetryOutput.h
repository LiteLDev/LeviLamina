#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ChunkRecyclerTelemetryOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::std::string, float>> mBucketPercentages;
    uint64                                           mGeneratedChunks;
    uint64                                           mDeletedChunks;
    uint64                                           mTimeSeconds;
    uint64                                           mChunkRadiusAvg;
    uint64                                           mActiveOverworldChunksAvg;
    uint64                                           mMaximumOverworldPlayers;
    uint64                                           mSimulationDistance;
    float                                            mTotalGenTimeSeconds;
    float                                            mOverworldPlayerAvg;
    bool                                             mIsFlatWorld;
    bool                                             mIsClientSideGenerationEnabled;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ChunkRecyclerTelemetryOutput();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
