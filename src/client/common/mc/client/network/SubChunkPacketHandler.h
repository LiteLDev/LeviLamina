#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/SubChunkPacketPayload.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/chunk/DeserializationChanges.h"
#include "mc/world/level/chunk/LevelChunkBlockActorStorage.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class ChunkLocalHeight;
namespace ClientBlobCache { class Cache; }
// clang-format on

class SubChunkPacketHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPos                                        mChunkPos;
    ::SubChunkPos                                     mSubChunkPos;
    ::DimensionType                                   mDimensionType;
    ::SubChunkPacketPayload::SubChunkPacketData const mPacketData;
    bool                                              mHasSetRequestTime;
    bool                                              mHasDoneInsertionTask;
    ::LevelChunkBlockActorStorage                     mBlockEntitiesMap;
    float                                             mCacheRequestAbortTime;
    bool const                                        mCacheEnabled;
    bool                                              mHasSetAbortTimer;
    ::std::chrono::steady_clock::time_point           mStartCacheRequestTime;
    ::std::chrono::nanoseconds                        mCacheCheckAccumulatedTime;
    ::std::shared_ptr<::ClientBlobCache::Cache> const mCache;
    ::std::string                                     mCacheBuffer;
    ::std::chrono::steady_clock::time_point           mStartTime;
    bool                                              mSubChunkCheckSumMismatch;
    ::DeserializationChanges                          mDeserializationChanges;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI SubChunkPacketHandler(
        ::SubChunkPacketPayload::SubChunkPacketData const& packetData,
        ::std::shared_ptr<::ClientBlobCache::Cache>        cache,
        ::DimensionType                                    dimension,
        ::SubChunkPos const&                               packetCenter
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SubChunkPacketHandler(
        ::SubChunkPacketPayload::SubChunkPacketData const& packetData,
        ::std::shared_ptr<::ClientBlobCache::Cache>        cache,
        ::DimensionType const                              dimension,
        ::SubChunkPos const&                               packetCenter
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~SubChunkPacketHandler();

    MCNAPI void _compareHeightMapsForLightingFixup(
        ::std::array<::ChunkLocalHeight, 256>& oldHeights,
        ::std::array<::ChunkLocalHeight, 256>& newHeights
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubChunkPacketHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::SubChunkPacketPayload::SubChunkPacketData const& packetData,
        ::std::shared_ptr<::ClientBlobCache::Cache>        cache,
        ::DimensionType                                    dimension,
        ::SubChunkPos const&                               packetCenter
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SubChunkPacketPayload::SubChunkPacketData const& packetData,
        ::std::shared_ptr<::ClientBlobCache::Cache>        cache,
        ::DimensionType const                              dimension,
        ::SubChunkPos const&                               packetCenter
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
