#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelChunkMemoryEstimateData {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mTotalLevelChunkSize;
    uint64 mSubChunkLightDataSize;
    uint64 mSubChunkBlockDataSize;
    uint64 mBiomeData3DSize;
    uint64 mBlockTickingQueueSize;
    uint64 mMinSubChunkPaletteSize;
    double mAverageSubChunkPaletteSize;
    uint64 mMaxSubChunkPaletteSize;
    uint64 mMinBiomePaletteSize;
    double mAverageBiomePaletteSize;
    uint64 mMaxBiomePaletteSize;
    // NOLINTEND
};
