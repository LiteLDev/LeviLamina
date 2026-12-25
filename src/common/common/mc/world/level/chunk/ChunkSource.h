#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/threading/SharedLockbox.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/move_only_function.h"
#if !defined(LL_PLAT_S)
#include "mc/util/GridArea.h"
#include "mc/world/level/chunk/ChunkSourceViewGenerateMode.h"
#endif

// auto generated forward declare list
// clang-format off
class BlendingDataProvider;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class BlockSource;
class BoundingBox;
class ChunkKey;
class ChunkPos;
class ChunkViewSource;
class Dimension;
class ILevelStorageManagerConnector;
class Level;
class LevelChunk;
class LevelChunkBuilderData;
class LevelChunkMetaDataDictionary;
class LevelStorage;
class Random;
class TaskResult;
namespace br::worldgen { class StructureInstance; }
namespace br::worldgen { struct Structure; }
struct ActorUnloadedChunkTransferEntry;
#if !defined(LL_PLAT_A)
struct ChunkDeletionMetadata;
#endif
struct LevelChunkFinalDeleter;
// clang-format on

class ChunkSource : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ChunkSource inner types define
    enum class LoadMode : int {
        None     = 0,
        Deferred = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                              mChunkSide;
    ::Level*                         mLevel;
    ::Dimension*                     mDimension;
    ::ChunkSource*                   mParent;
    ::std::unique_ptr<::ChunkSource> mOwnedParent;
    ::LevelChunkBuilderData*         mLevelChunkBuilderData;
    ::std::atomic<bool>              mShuttingDown;
    ::Bedrock::PubSub::Subscription  mOnSaveSubscription;
    ::Bedrock::PubSub::Subscription  mOnLevelStorageAppSuspendSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ChunkSource() /*override*/;

    virtual void shutdown();

    virtual bool isShutdownDone();

    virtual ::std::shared_ptr<::LevelChunk> getExistingChunk(::ChunkPos const& pos);

    virtual ::std::shared_ptr<::LevelChunk> getRandomChunk(::Random& random);

    virtual bool isChunkKnown(::ChunkPos const& chunkPos);

    virtual bool isChunkSaved(::ChunkPos const& chunkPos);

    virtual ::std::shared_ptr<::LevelChunk>
    createNewChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly);

    virtual ::std::shared_ptr<::LevelChunk>
    getOrLoadChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly);

    virtual bool structurePostProcessChunk(::ChunkViewSource& neighborhood);

    virtual bool decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    virtual void checkAndReplaceChunk(::ChunkViewSource& neighborhood, ::LevelChunk& lc);

    virtual bool verifyChunkNeedsNeighborAwareUpgrade(::LevelChunk& lc);

    virtual void neighborAwareChunkUpgrade(::LevelChunk& levelChunk, ::ChunkViewSource& neighborhood);

    virtual void loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    virtual void postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random);

    virtual void postProcessMobsAt(::BlockSource& region, ::BoundingBox const& chunkBB) const;

#if !defined(LL_PLAT_A)
    virtual void deleteAllChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );

    virtual void deleteStoredChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );
#endif

    virtual bool saveLiveChunk(::LevelChunk& lc);

    virtual void writeEntityChunkTransfer(::LevelChunk& levelChunk);

    virtual void writeEntityChunkTransfersToUnloadedChunk(
        ::ChunkKey const&                                       chunkKey,
        ::std::vector<::ActorUnloadedChunkTransferEntry> const& transfers
    );

    virtual void deserializeActorStorageToLevelChunk(::LevelChunk& levelChunk);

    virtual void hintDiscardBatchBegin();

    virtual void hintDiscardBatchEnd();

    virtual void acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr);

    virtual void compact();

    virtual void flushPendingDiscardedChunkWrites();

    virtual void flushThreadBatch();

    virtual bool isWithinWorldLimit(::ChunkPos const& cp) const;

    virtual ::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> const* getChunkMap() const;

    virtual ::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> const& getStorage() const;

    virtual void clearDeletedEntities();

    virtual bool canCreateViews() const;

    virtual ::std::unique_ptr<::BlendingDataProvider> tryGetBlendingDataProvider();

    virtual ::std::shared_ptr<::LevelChunkMetaDataDictionary> loadLevelChunkMetaDataDictionary();

    virtual void setLevelChunk(::std::shared_ptr<::LevelChunk> lc);

    virtual bool canLaunchTasks() const;

    virtual bool chunkPosNeedsBlending(::ChunkPos const& cp);

    virtual void _clearBlendingCache();

    virtual ::std::shared_ptr<::br::worldgen::StructureInstance>
    _tryGetOrLoadStructureInstanceAt(::ChunkPos const& cp, ::br::worldgen::Structure const& structure);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkSource(::Dimension* dimension, int side);
#endif

    MCNAPI explicit ChunkSource(::std::unique_ptr<::ChunkSource> parent);

#if defined(LL_PLAT_A)
    MCNAPI bool _acquireCreationClaimOnChunk(::LevelChunk& levelChunk);
#endif

    MCNAPI void _checkForUnblockingChunks(::ChunkPos cp);

#if !defined(LL_PLAT_S)
    MCNAPI void _createOrReplaceGridAreaMap(::std::shared_ptr<::LevelChunk> lc, bool createNeighbourGridsIfMissing);
#endif

    MCNAPI void _freeChunkGenerationGridMap(::ChunkPos const& cp, bool isLevelChunkDeletion);

    MCNAPI void _launchChunkTask(
        ::std::string_view                          taskName,
        ::ChunkPos const&                           chunkPos,
        bool                                        areInTask,
        ::brstd::move_only_function<::TaskResult()> taskFunc
    );

#if defined(LL_PLAT_A)
    MCNAPI void _launchLightingTask(
        ::std::shared_ptr<::LevelChunk> const&      lc,
        ::std::shared_ptr<::ChunkViewSource> const& chunks,
        bool                                        areInTask
    );
#endif

    MCNAPI void _saveDirtyChunks(::LevelStorage&);

#if !defined(LL_PLAT_A)
    MCNAPI void _spawnChunkGenerationTasks(int numTasks, bool calledFromTask);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addEmptyChunkPosForProcessingNeighbours(::std::shared_ptr<::LevelChunk> lc);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void checkAndLaunchChunkGenerationTasks(bool calledFromTask);

#if defined(LL_PLAT_C)
    MCNAPI ::GridArea<::std::shared_ptr<::LevelChunk>, ::Bedrock::Threading::SharedLockbox> createEmptyView(
        ::ChunkSource::LoadMode                                             lm,
        bool                                                                circle,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        float const*                                                        serverBuildRatio
    );
#endif

    // Unlike getExistingChunk, this one withholds any chunk that has not finished loading.
    LLAPI ::std::shared_ptr<::LevelChunk> getAvailableChunk(::ChunkPos const& cp);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::LevelChunk> getAvailableChunkAt(::BlockPos const& pos);

    MCNAPI int getChunkSide() const;

    MCNAPI ::Dimension& getDimension() const;

    MCNAPI ::std::shared_ptr<::LevelChunk> getGeneratedChunk(::ChunkPos const& cp);

    MCNAPI ::Level& getLevel() const;
#endif

    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void setShuttingDown(bool const value);

    MCNAPI ::GridArea<::std::shared_ptr<::LevelChunk>, ::Bedrock::Threading::SharedLockbox> createEmptyView(
        ::ChunkSource::LoadMode                                             lm,
        bool                                                                circle,
        ::std::function<void(::gsl::span<::std::shared_ptr<::LevelChunk>>)> add,
        ::ChunkSourceViewGenerateMode                                       chunkViewGenerateMode,
        float const*                                                        serverBuildRatio
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ChunkSource(::ChunkSource&);

#if !defined(LL_PLAT_A)
    ChunkSource(::Dimension* dimension, int side);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::shared_ptr<::br::worldgen::StructureInstance> _delegateTryGetOrLoadStructureInstanceAt(
        ::ChunkSource&                   source,
        ::ChunkPos const&                cp,
        ::br::worldgen::Structure const& structure
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool& gPerfIsClientSide();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension* dimension, int side);
#endif

    MCNAPI void* $constructor(::std::unique_ptr<::ChunkSource> parent);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $shutdown();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isShutdownDone();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::shared_ptr<::LevelChunk> $getExistingChunk(::ChunkPos const& pos);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::shared_ptr<::LevelChunk> $getRandomChunk(::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isChunkKnown(::ChunkPos const& chunkPos);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isChunkSaved(::ChunkPos const& chunkPos);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::shared_ptr<::LevelChunk> $createNewChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::shared_ptr<::LevelChunk> $getOrLoadChunk(::ChunkPos const& cp, ::ChunkSource::LoadMode lm, bool readOnly);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $structurePostProcessChunk(::ChunkViewSource& neighborhood);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $decorationPostProcessChunk(::ChunkViewSource& neighborhood);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $checkAndReplaceChunk(::ChunkViewSource& neighborhood, ::LevelChunk& lc);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $verifyChunkNeedsNeighborAwareUpgrade(::LevelChunk& lc);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $neighborAwareChunkUpgrade(::LevelChunk& levelChunk, ::ChunkViewSource& neighborhood);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadChunk(::LevelChunk& lc, bool forceImmediateReplacementDataLoad);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $postProcessMobsAt(::BlockSource& region, int chunkWestBlock, int chunkNorthBlock, ::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $postProcessMobsAt(::BlockSource& region, ::BoundingBox const& chunkBB) const;

#if !defined(LL_PLAT_A)
    MCAPI void $deleteAllChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );

    MCAPI void $deleteStoredChunkData(
        ::std::unordered_set<::ChunkPos>           chunksToDelete,
        ::std::function<void()>                    completionCallback,
        ::std::shared_ptr<::ChunkDeletionMetadata> metadata
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $saveLiveChunk(::LevelChunk& lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeEntityChunkTransfer(::LevelChunk& levelChunk);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $writeEntityChunkTransfersToUnloadedChunk(
        ::ChunkKey const&                                       chunkKey,
        ::std::vector<::ActorUnloadedChunkTransferEntry> const& transfers
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $deserializeActorStorageToLevelChunk(::LevelChunk& levelChunk);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $hintDiscardBatchBegin();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $hintDiscardBatchEnd();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $acquireDiscarded(::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter> ptr);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $compact();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flushPendingDiscardedChunkWrites();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flushThreadBatch();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isWithinWorldLimit(::ChunkPos const& cp) const;

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> const* $getChunkMap() const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::unordered_map<::ChunkPos, ::std::weak_ptr<::LevelChunk>> const& $getStorage() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $clearDeletedEntities();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canCreateViews() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::BlendingDataProvider> $tryGetBlendingDataProvider();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::LevelChunkMetaDataDictionary> $loadLevelChunkMetaDataDictionary();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setLevelChunk(::std::shared_ptr<::LevelChunk> lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canLaunchTasks() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $chunkPosNeedsBlending(::ChunkPos const& cp);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_clearBlendingCache();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::br::worldgen::StructureInstance> $_tryGetOrLoadStructureInstanceAt(
        ::ChunkPos const&                cp,
        ::br::worldgen::Structure const& structure
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
