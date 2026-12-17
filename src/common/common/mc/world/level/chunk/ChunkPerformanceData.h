#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/events/ChunkLoadTelemetryData.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/AtomicTimeAccumulator.h"

// auto generated forward declare list
// clang-format off
class ChunkSource;
class ClientChunkPerformanceData;
class ILevelChunkEventManagerConnector;
class LevelChunk;
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

struct ChunkPerformanceData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ChunkPerformanceData inner types declare
    // clang-format off
    class AtomicMemoryAccumulator;
    struct PaletteData;
    // clang-format on

    // ChunkPerformanceData inner types define
    class AtomicMemoryAccumulator {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::atomic<uint64> mCount;
        ::std::atomic<uint64> mMemorySum;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI AtomicMemoryAccumulator();

        MCNAPI void addMemory(uint64 memoryUsage);

        MCNAPI uint64 getMemoryAverage() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AtomicMemoryAccumulator() = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

    struct PaletteData {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mMin;
        uint64 mMax;
        double mAverage;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ChunkPerformanceData::AtomicMemoryAccumulator                 mRenderChunkMemorySizePerformanceData;
    ::AtomicTimeAccumulator                                         mServerLevelChunkSaveTime;
    ::std::atomic<uint>                                             mServerLevelChunkChunksSavedCount;
    ::ChunkLoadTelemetryData                                        mChunkLoadTelemetryData;
    bool                                                            mShouldResetData;
    uint                                                            mRenderChunkSharedCount;
    uint                                                            mWeakRenderChunkSharedCount;
    uint                                                            mRenderChunkSharedMemoryUsed;
    uint                                                            mRenderChunkGeometryCount;
    uint                                                            mRenderChunkGeometryBaseMemoryUsed;
    uint                                                            mRenderChunkGeometryVertexCount;
    uint                                                            mRenderChunkGeometryVertexBufferSize;
    uint                                                            mRenderChunkGeometryMeshVertexBufferSize;
    uint                                                            mRenderChunkGeometryFaceMetadataMemoryUsed;
    uint                                                            mRenderChunkInstancedCount;
    uint                                                            mRenderChunkInstancedBaseMemoryUsed;
    uint                                                            mRenderChunkInstancedIndexMemoryUsed;
    uint                                                            mRenderChunkInstancedDifferentGeoCount;
    uint64                                                          mClientLevelChunkMemory;
    uint64                                                          mServerLevelChunkMemory;
    uint64                                                          mClientSynchedLevelChunkMemory;
    uint64                                                          mServerSynchedLevelChunkMemory;
    uint64                                                          mServerSubChunkLightDataMemory;
    uint64                                                          mClientSubChunkLightDataMemory;
    uint64                                                          mServerSubChunkBlockDataMemory;
    uint64                                                          mClientSubChunkBlockDataMemory;
    uint64                                                          mServerSynchedSubChunkBlockDataMemory;
    uint64                                                          mClientSynchedSubChunkBlockDataMemory;
    uint64                                                          mServerBiomeData3DMemory;
    uint64                                                          mClientBiomeData3DMemory;
    uint64                                                          mServerSynchedBiomeData3DMemory;
    uint64                                                          mClientSynchedBiomeData3DMemory;
    ::ChunkPerformanceData::PaletteData                             mClientSubChunkPaletteData;
    ::ChunkPerformanceData::PaletteData                             mServerSubChunkPaletteData;
    ::ChunkPerformanceData::PaletteData                             mClientBiomePaletteData;
    ::ChunkPerformanceData::PaletteData                             mServerBiomePaletteData;
    uint64                                                          mClientLevelChunkBlockTickingQueueMemory;
    uint64                                                          mServerLevelChunkBlockTickingQueueMemory;
    bool                                                            mIsFetchingRenderChunkData;
    bool                                                            mIsFetchingClientLevelChunkData;
    bool                                                            mIsFetchingServerLevelChunkData;
    bool                                                            mIsFetchingClientSynchedLevelChunkData;
    bool                                                            mIsFetchingServerSynchedLevelChunkData;
    ::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> mClientChunkSourceLookupMap;
    ::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> mServerChunkSourceLookupMap;
    ::std::atomic<uint>                                             mServerChunksQueued;
    ::std::atomic<uint>                                             mServerChunksSent;
    ::std::atomic<uint>                                             mServerChunksExpired;
    ::std::atomic<uint>                                             mSubChunkHashInitializations;
    ::std::atomic<uint>                                             mSubChunkHashRecalculations;
    uint                                                            mRenderDistance;
    ::Bedrock::PubSub::Subscription                                 mOnChunkLoaded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChunkPerformanceData() /*override*/;

    virtual void visit(::brstd::function_ref<void(::ClientChunkPerformanceData&)> visitor);

    virtual void resetAll();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onChunkLoaded(::ChunkSource&, ::LevelChunk& levelChunk, int);

    MCNAPI void registerForLevelChunkEvents(::ILevelChunkEventManagerConnector& levelChunkEventManagerConnector);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $visit(::brstd::function_ref<void(::ClientChunkPerformanceData&)> visitor);

    MCNAPI void $resetAll();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
