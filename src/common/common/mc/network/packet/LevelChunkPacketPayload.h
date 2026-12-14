#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

struct LevelChunkPacketPayload {
public:
    // LevelChunkPacketPayload inner types declare
    // clang-format off
    struct SubChunkMetadata;
    // clang-format on

    // LevelChunkPacketPayload inner types define
    struct SubChunkMetadata {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 blobId;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SubChunkMetadata() = default;

        explicit SubChunkMetadata(uint64);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPos                                                 mPos;
    ::DimensionType                                            mDimensionId;
    uint                                                       mSubChunksCount;
    ::std::optional<int>                                       mClientRequestSubChunkLimit;
    bool                                                       mCacheEnabled;
    ::std::vector<::LevelChunkPacketPayload::SubChunkMetadata> mCacheMetadata;
    ::std::string                                              mSerializedChunk;
    bool                                                       mIsChunkInTickRange;
    bool                                                       mIsClientPacket;
    bool                                                       mIsClientBiomeUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool clientNeedsToRequestSubchunks() const;

    MCNAPI uint64 getCacheBlobsCount() const;

    MCNAPI ::std::vector<::LevelChunkPacketPayload::SubChunkMetadata> const& getMetadata() const;

    MCNAPI void pushSubChunkMetadata(uint64 id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkPacketPayload() = default;

    LevelChunkPacketPayload(::ChunkPos const&, bool, ::DimensionType);
    // NOLINTEND
};
