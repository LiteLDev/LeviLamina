#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if !defined(LL_PLAT_S)
#include "mc/world/level/chunk/AtomicTimeAccumulator.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SubChunkPacket;
#endif
// clang-format on

struct SubChunkRequestTrackingData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::atomic<int>      mRequestsMadeCount;
    ::std::atomic<int>      mRequestsTooFar;
    ::std::atomic<int>      mRequestsInFlightCount;
    ::std::atomic<int>      mRequestsReceivedByServerCount;
    ::std::atomic<int>      mRequestBatchesReceivedByServerCount;
    ::std::atomic<int>      mResponseReceivedByClientCount;
    ::std::atomic<int>      mResponseBatchesReceivedByClientCount;
    ::std::atomic<int>      mClientSubChunksBeingProcessed;
    ::std::atomic<int>      mClientSubChunksFinished;
    ::std::atomic<int>      mClientSubChunksDiscarded;
    ::std::atomic<int>      mClientSubChunkTimeOut;
    ::std::atomic<int>      mClientSubChunksReusedFromCache;
    ::std::atomic<int>      mClientSubChunksWaitingForCache;
    ::std::atomic<int>      mClientSubChunksCacheAbort;
    ::std::atomic<int>      mClientSubChunksNotProcessed;
    ::std::atomic<int>      mClientInsertManagerLevelChunkDoesntExist;
    ::std::atomic<int>      mSubChunkResponseSuccess;
    ::std::atomic<int>      mSubChunkResponseSuccessAllAir;
    ::std::atomic<int>      mSubChunkLevelChunkDoesntExist;
    ::std::atomic<int>      mSubChunkServerWrongDimension;
    ::std::atomic<int>      mSubChunkClientWrongDimension;
    ::std::atomic<int>      mSubChunkPlayerDoesnExist;
    ::std::atomic<int>      mSubChunkIndexOutOfBounds;
    ::AtomicTimeAccumulator mClientSubChunkProcessingTime;
    ::AtomicTimeAccumulator mClientSubChunkInsertTime;
    ::AtomicTimeAccumulator mClientSubChunkDeserializeBlocksTime;
    ::AtomicTimeAccumulator mClientSubChunkDeserializeBlockEntitiesTime;
    ::AtomicTimeAccumulator mClientSubChunkHeightmapFixupTime;
    ::AtomicTimeAccumulator mClientSubChunkLightingTime;
    ::AtomicTimeAccumulator mClientSubChunkFinalizeTime;
    ::AtomicTimeAccumulator mClientSubChunkCacheCheckTime;
    ::AtomicTimeAccumulator mClientSubChunkCacheMissWaitTime;
    ::AtomicTimeAccumulator mRequestToResponseTime;
    ::std::atomic<int>      mInFlightTasks;
    uint64                  mMaxTasksInFlightAllowed;
    uint64                  mTaskQueueSize;
    uint64                  mTaskGroupCount;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~SubChunkRequestTrackingData() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void handleRequestResultPacket(::SubChunkPacket const& packet);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
