#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BaseGameVersion.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/ChunkSource.h"
#include "mc/world/level/chunk/LevelChunk.h"
#include "mc/world/level/storage/DBChunkStorageKey.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class BlendingData;
class BlendingDataProvider;
class ChunkKey;
class ChunkViewSource;
class DBStorage;
class Experiments;
#if !defined(LL_PLAT_A)
class IDataInput;
#endif
class LevelChunkMetaDataDictionary;
class LevelStorageWriteBatch;
class Scheduler;
class TaskGroup;
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct Structure; }
struct ActorUnloadedChunkTransferEntry;
#if !defined(LL_PLAT_A)
struct ChunkDeletionMetadata;
#endif
struct DimensionType;
struct LevelChunkFinalDeleter;
struct PersistentBlendData;
// clang-format on

class DBChunkStorage : public ::ChunkSource {
public:
    // DBChunkStorage inner types declare
    // clang-format off
    struct PreCavesAndCliffsMetaData;
    // clang-format on

    // DBChunkStorage inner types define
    enum class ChunkCacheStatus : LL_PLATVAL_CA(int, uint){
        Missing   = 0,
        Available = 1,
        DontCache = 2,
    };

    struct PreCavesAndCliffsMetaData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk5cb409;
        ::ll::UntypedStorage<4, 4> mUnkac8a36;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PreCavesAndCliffsMetaData(bool, float);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PreCavesAndCliffsMetaData& operator=(PreCavesAndCliffsMetaData const&);
        PreCavesAndCliffsMetaData();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::DBChunkStorageKey, ::DBChunkStorage::ChunkCacheStatus> mHasChunkCache;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mHasChunkCacheSharedMutex;
    ::std::unordered_map<::ChunkPos, ::std::pair<bool, ::std::shared_ptr<::BlendingData>>> mChunkBlendingDataCache;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mChunkBlendingDataSharedMutex;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mAttenuatorSharedMutex;
    ::DBStorage&                                                             mStorage;
    ::std::vector<::std::shared_ptr<::LevelStorageWriteBatch>>               mBufferPool;
    ::std::vector<::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter>> mDiscardBatch;
    ::std::unordered_set<::ChunkPos>                                         mLiveChunksBeingSaved;
    ::std::unordered_map<::ChunkPos, ::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter>>
                                   mDiscardedWhileLiveSaved;
    bool                           mBatch;
    ::std::unique_ptr<::TaskGroup> mIOTaskGroup;
    ::BaseGameVersion              mCurrentLevelVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DBChunkStorage() /*override*/;

    virtual void shutdown() /*override*/;

    virtual bool isShutdownDone() /*override*/;

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad) /*override*/;

    virtual bool isChunkKnown(::ChunkPos const& chunkPos) /*override*/;

    virtual bool isChunkSaved(::ChunkPos const& chunkPos) /*override*/;

    virtual bool structurePostProcessChunk(::ChunkViewSource& neighborhood) /*override*/;

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhood) /*override*/;

    virtual void checkAndReplaceChunk(::ChunkViewSource& neighborhood, ::LevelChunk& lc) /*override*/;

    virtual bool verifyChunkNeedsNeighborAwareUpgrade(::LevelChunk& lc) /*override*/;

    virtual void neighborAwareChunkUpgrade(::LevelChunk& levelChunk, ::ChunkViewSource& neighborhood) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void deleteAllChunkData(
        ::std::unordered_set<::ChunkPos>           excludedChunks,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    ) /*override*/;

    virtual void deleteStoredChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    ) /*override*/;
#endif

    virtual bool saveLiveChunk(::LevelChunk& lc) /*override*/;

    virtual void writeEntityChunkTransfer(::LevelChunk& lc) /*override*/;

    virtual void writeEntityChunkTransfersToUnloadedChunk(
        ::ChunkKey const&                                       chunkKey,
        ::std::vector<::ActorUnloadedChunkTransferEntry> const& transfers
    ) /*override*/;

    virtual void acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr) /*override*/;

    virtual void hintDiscardBatchBegin() /*override*/;

    virtual void hintDiscardBatchEnd() /*override*/;

    virtual void flushPendingDiscardedChunkWrites() /*override*/;

    virtual void flushThreadBatch() /*override*/;

    virtual ::std::unique_ptr<::BlendingDataProvider> tryGetBlendingDataProvider() /*override*/;

    virtual ::std::shared_ptr<::LevelChunkMetaDataDictionary> loadLevelChunkMetaDataDictionary() /*override*/;

    virtual void deserializeActorStorageToLevelChunk(::LevelChunk& levelChunk) /*override*/;

    virtual bool chunkPosNeedsBlending(::ChunkPos const& cp) /*override*/;

    virtual ::std::shared_ptr<::br::worldgen::StructureInstance>
    _tryGetOrLoadStructureInstanceAt(::ChunkPos const& cp, ::br::worldgen::Structure const& structure) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI DBChunkStorage(
        ::std::unique_ptr<::ChunkSource> parent,
        ::DBStorage&                     storage,
        ::Scheduler&                     scheduler,
        ::Experiments const&             experiments
    );
#endif

    MCNAPI ::std::pair<bool, ::std::shared_ptr<::BlendingData>> _cacheSeamlessChunkBlendingData(
        ::ChunkPos                        chunkPos,
        bool                              isCompleted,
        ::std::shared_ptr<::BlendingData> blendingData
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _deleteChunkEntityData(::DBChunkStorageKey const& key, ::LevelStorageWriteBatch& batch);
#endif

    MCNAPI void _deserializeIndependentActorStorage(::LevelChunk& lc, ::std::string const& storageKeyDigestBuffer);

    MCNAPI ::LevelChunk::Neighbors _getChunkNeighbors(::ChunkPos lc, ::DimensionType dimensionType);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _getEntityDigestKey(::std::string_view const chunkKey) const;
#endif

    MCNAPI bool _hasChunk(::DBChunkStorageKey const& key);

#if !defined(LL_PLAT_A)
    MCNAPI bool _hasChunkUncached(::DBChunkStorageKey const& key);
#endif

    MCNAPI bool _loadChunkFromDB(::LevelChunk& lc, ::LevelChunk& generatedChunk, ::ChunkViewSource& neighborhood);

#if !defined(LL_PLAT_A)
    MCNAPI void
    _serializeChunk(::LevelChunk& lc, ::LevelStorageWriteBatch& batch, bool markEntitiesProcesedOnChunkDiscard);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _serializeChunk(::LevelChunk& lc, ::LevelStorageWriteBatch& batch, bool const markEntitiesProcesedOnChunkDiscard);
#endif

    MCNAPI ::std::string _upgradeActorStorage(::ChunkKey chunkKey, ::std::string_view& legacyActorData);

    MCNAPI void _writeDiscardChunksBatch();

#if defined(LL_PLAT_S)
    MCNAPI void freeCaches();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _saveBlendData(
        ::LevelStorageWriteBatch& batch,
        ::std::string_view        prefix,
        ::std::string&            buffer,
        ::PersistentBlendData     data
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    DBChunkStorage(
        ::std::unique_ptr<::ChunkSource> parent,
        ::DBStorage&                     storage,
        ::Scheduler&                     scheduler,
        ::Experiments const&             experiments
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DBChunkStorage& operator=(DBChunkStorage const&);
    DBChunkStorage();
    DBChunkStorage(DBChunkStorage const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::std::string> _deserializeChunkActorStorageKeys(::IDataInput& digestStream);

    MCNAPI static void _saveBlendData(
        ::LevelStorageWriteBatch& batch,
        ::std::string_view        prefix,
        ::std::string&            buffer,
        ::PersistentBlendData     data
    );
#endif

    MCNAPI static void _serializeEntities(
        ::LevelChunk&             lc,
        ::LevelStorageWriteBatch& batch,
        ::std::string&            buffer,
        bool                      markEntitiesProcesedOnChunkDiscard
    );

    MCNAPI static void
    _writeActorDigest(::LevelStorageWriteBatch& batch, ::ChunkKey const& chunkKey, ::std::string const& digestBuffer);

    MCNAPI static ::std::string deserializeActorStorageToString(
        bool                                                      hasActorDigestVersionTag,
        ::std::string const&                                      storageKeyDigestBuffer,
        ::std::function<bool(::std::string_view, ::std::string&)> loadDataCallback
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::LevelStorageWriteBatch& threadBatch();

    MCNAPI static ::std::string& threadBuffer();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::ChunkSource> parent,
        ::DBStorage&                     storage,
        ::Scheduler&                     scheduler,
        ::Experiments const&             experiments
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $shutdown();

    MCNAPI bool $isShutdownDone();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    MCNAPI bool $isChunkKnown(::ChunkPos const& chunkPos);

    MCNAPI bool $isChunkSaved(::ChunkPos const& chunkPos);

    MCNAPI bool $structurePostProcessChunk(::ChunkViewSource& neighborhood);

    MCNAPI bool $decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    MCNAPI void $checkAndReplaceChunk(::ChunkViewSource& neighborhood, ::LevelChunk& lc);

    MCNAPI bool $verifyChunkNeedsNeighborAwareUpgrade(::LevelChunk& lc);

    MCNAPI void $neighborAwareChunkUpgrade(::LevelChunk& levelChunk, ::ChunkViewSource& neighborhood);

#if !defined(LL_PLAT_A)
    MCNAPI void $deleteAllChunkData(
        ::std::unordered_set<::ChunkPos>           excludedChunks,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );

    MCNAPI void $deleteStoredChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );
#endif

    MCNAPI bool $saveLiveChunk(::LevelChunk& lc);

    MCNAPI void $writeEntityChunkTransfer(::LevelChunk& lc);

    MCNAPI void $writeEntityChunkTransfersToUnloadedChunk(
        ::ChunkKey const&                                       chunkKey,
        ::std::vector<::ActorUnloadedChunkTransferEntry> const& transfers
    );

    MCNAPI void $acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr);

    MCNAPI void $hintDiscardBatchBegin();

    MCNAPI void $hintDiscardBatchEnd();

    MCNAPI void $flushPendingDiscardedChunkWrites();

    MCNAPI void $flushThreadBatch();

    MCNAPI ::std::unique_ptr<::BlendingDataProvider> $tryGetBlendingDataProvider();

    MCNAPI ::std::shared_ptr<::LevelChunkMetaDataDictionary> $loadLevelChunkMetaDataDictionary();

    MCNAPI void $deserializeActorStorageToLevelChunk(::LevelChunk& levelChunk);

    MCNAPI bool $chunkPosNeedsBlending(::ChunkPos const& cp);

    MCNAPI ::std::shared_ptr<::br::worldgen::StructureInstance>
    $_tryGetOrLoadStructureInstanceAt(::ChunkPos const& cp, ::br::worldgen::Structure const& structure);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
