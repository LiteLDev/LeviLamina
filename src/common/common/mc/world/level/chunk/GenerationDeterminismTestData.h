#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/ClientChunkGenerationDifferenceData.h"

struct GenerationDeterminismTestData {
public:
    // GenerationDeterminismTestData inner types declare
    // clang-format off
    struct ChunkComparisonData;
    struct SerializedChunk;
    // clang-format on

    // GenerationDeterminismTestData inner types define
    struct ChunkComparisonData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                         mSlice;
        ::ClientChunkGenerationDifferenceData mDifferenceData;
        uint                                  mClientServerChunks;
        uint                                  mServerOnlyChunks;
        uint                                  mClientOnlyChunks;
        // NOLINTEND
    };

    struct SerializedChunk {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::string> mClient;
        ::std::vector<::std::string> mServer;
        // NOLINTEND
    };
};
