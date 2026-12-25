#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/network/packet/SubChunkPacketPayload.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkLocalHeight.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/NeighborChangedQueue.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/block/BrightnessPair.h"
#include "mc/world/level/chunk/ChunkCachedDataState.h"
#include "mc/world/level/chunk/ChunkDebugDisplaySavedState.h"
#include "mc/world/level/chunk/ChunkState.h"
#include "mc/world/level/chunk/ChunkTerrainDataState.h"
#include "mc/world/level/chunk/ColumnCachedData.h"
#include "mc/world/level/chunk/DirtyTicksCounter.h"
#include "mc/world/level/chunk/LevelChunkBiomes.h"
#include "mc/world/level/chunk/LevelChunkBlockActorStorage.h"
#include "mc/world/level/chunk/LevelChunkCreationMode.h"
#include "mc/world/level/chunk/LevelChunkFormat.h"
#include "mc/world/level/chunk/LevelChunkNeighbor.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/chunk/LevelChunkTag.h"
#endif
#include "mc/world/level/chunk/LevelChunkVolumeData.h"
#include "mc/world/level/chunk/SubChunkInitMode.h"
#include "mc/world/level/chunk/level_chunk_ticking/Entity.h"
#include "mc/world/level/levelgen/ChunkGenContext.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/v1/HardcodedSpawnAreaType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Biome;
class BiomeRegistry;
class Block;
class BlockActor;
class BlockChangeContext;
class BlockNamedTickEventManager;
#if defined(LL_PLAT_A)
class BlockPalette;
#endif
class BlockSource;
class BlockTickingQueue;
class BlockVolume;
class ChunkBlockPos;
class ChunkSource;
class ChunkViewSource;
class Dimension;
#if defined(LL_PLAT_A)
class DimensionHeightRange;
#endif
class EntityContext;
class GameEventListenerRegistry;
#if defined(LL_PLAT_A)
class HeightmapWrapper;
#endif
class IDataInput;
class IDataOutput;
class ILevel;
class LevelChunkMetaData;
class SaveContext;
class StringByteInput;
#if defined(LL_PLAT_A)
class StringByteOutput;
#endif
class SubChunkPos;
class WeakEntityRef;
namespace Bedrock { class LevelChunkTimings; }
namespace Bedrock { struct LevelChunkTimingData; }
namespace Bedrock { template <typename T0, uint T1> class small_vector; }
#if defined(LL_PLAT_A)
namespace Bedrock { template <typename T0> class small_vector_base; }
namespace Bedrock::Threading { template <typename T0> class SharedLock; }
namespace ChunkVolume { template <typename T0> class VolumeOf; }
#endif
namespace LevelChunkTicking { struct Registry; }
struct ActorDefinitionIdentifier;
struct ActorLink;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
struct BiomeChunkState;
#if defined(LL_PLAT_A)
struct BlockID;
struct Brightness;
#endif
struct DeserializationChanges;
struct LevelChunkPhase1Deleter;
#if defined(LL_PLAT_A)
struct NibblePair;
#endif
struct SubChunk;
template <typename T0> class SubChunkStorage;
#if defined(LL_PLAT_A)
template <typename T0> class buffer_span;
#endif
// clang-format on

class LevelChunk {
public:
    [[nodiscard]] ::BlockTickingQueue const& getTickQueue() const { return *mTickQueue; }

    [[nodiscard]] ::BlockTickingQueue& getTickQueue() {
        return *mTickQueue;
    } // NOLINT(readability-make-member-function-const)

    // LLAPI void populateHeightMapDataForSubChunkPacket(
    //     short                                        subChunkAbsoluteIndex,
    //     ::SubChunkPacketPayload::SubChunkPacketData& subChunkPacketData
    // ) const;

    LLAPI void serializeBiomes(::IDataOutput& stream) const;

    LLAPI void deserializeBorderBlocks(::IDataInput& stream);

public:
    // LevelChunk inner types declare
    // clang-format off
    class Neighbors;
    struct SpawningArea;
    struct Telemetry;
    // clang-format on

    // LevelChunk inner types define
    enum class DeserializeEntityResult : int {
        FailedToLoadActor  = 0,
        FailedToAddToLevel = 1,
        Succeeded          = 2,
    };

    enum class Finalization : int {
        NeedsInstaticking = 0,
        NeedsPopulation   = 1,
        Done              = 2,
    };

    using BBorder = bool;

    using BiomeSmallVector = ::Bedrock::small_vector<::gsl::not_null<::Biome const*>, 4>;

    using BlockActorVector = ::std::vector<::std::shared_ptr<::BlockActor>>;

    using MoveLock = ::std::lock_guard<::SpinLockImpl>;

    using MoveLockMutex = ::SpinLockImpl;

    class Neighbors : public ::ll::IndirectReturn<Neighbors> {
    public:
        // member variables
        // NOLINTBEGIN
        uchar mNeighbors;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Neighbors();

        MCNAPI explicit Neighbors(::StringByteInput& stream);

        MCNAPI bool hasNeighbor(::LevelChunkNeighbor neighbor) const;

        MCNAPI bool isSurrounded() const;

        MCNAPI void serialize(::StringByteOutput& stream) const;

        MCNAPI void setNeighbor(::LevelChunkNeighbor neighbor, bool value);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Neighbors() = default;

        explicit Neighbors(::StringByteInput& stream);
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
        MCNAPI static ::std::array<::std::pair<::LevelChunkNeighbor, ::ChunkPos>, 8> const& sOffsetMap();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::StringByteInput& stream);
#endif
        // NOLINTEND
    };

    struct SpawningArea {
    public:
        // member variables
        // NOLINTBEGIN
        ::BoundingBox            aabb;
        ::HardcodedSpawnAreaType type;
        // NOLINTEND
    };

    struct Telemetry {
    public:
        // member variables
        // NOLINTBEGIN
        bool mWasStored;
        bool mWasGenerated;
        bool mWasRequestedInsideTickRange;
        bool mWasLoadedInsideTickRange;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                                     mBlockEntityAccessLock;
    ::ILevel&                                                        mLevel;
    ::Dimension&                                                     mDimension;
    ::BlockPos                                                       mMin;
    ::BlockPos                                                       mMax;
    ::ChunkPos                                                       mPosition;
    bool                                                             mLightingFixupDone;
    ::std::atomic<bool>                                              mLightingTaskActive;
    bool                                                             mReadOnly;
    ::ChunkSource*                                                   mGenerator;
    ::LevelChunkTicking::Entity                                      mTmpTickingEntity;
    ::std::optional<::LevelChunkFormat>                              mLoadedFormat;
    bool                                                             mHadSerializedEntities;
    ::std::string                                                    mSerializedEntitiesBuffer;
    ::std::string                                                    mFailedSerializedEntitiesBuffer;
    ::std::vector<::ActorLink>                                       mUnresolvedActorLinks;
    ::std::atomic<::ChunkState>                                      mLoadState;
    ::std::atomic<bool>                                              mIsCurrentLoadStateIndeterminate;
    ::ChunkTerrainDataState                                          mTerrainDataState;
    ::ChunkDebugDisplaySavedState                                    mDebugDisplaySavedState;
    ::ChunkCachedDataState                                           mCachedDataState;
    ::SpinLockImpl                                                   mCachedDataStateSpinLock;
    ::SpinLockImpl                                                   mClientRequestHeightmapAdjustSpinLock;
    ::Tick                                                           mLastTick;
    ::std::unique_ptr<::BlockTickingQueue>                           mTickQueue;
    ::std::unique_ptr<::BlockTickingQueue>                           mRandomTickQueue;
    ::std::unique_ptr<::BlockNamedTickEventManager>                  mBlockNamedTickEventManager;
    ::NeighborChangedQueue                                           mNeighborChangedQueue;
    ::std::vector<::SubChunk>                                        mSubChunks;
    ::LevelChunkBiomes                                               mBiomes;
    ::std::array<::ColumnCachedData, 256>                            mCachedData;
    ::std::array<::ChunkLocalHeight, 256>                            mHeightmap;
    ::std::array<::ChunkLocalHeight, 256>                            mRenderHeightmap;
    ::std::unique_ptr<::std::vector<short>>                          mPreWorldGenHeightmap;
    ::ChunkLocalHeight                                               mNonAirMaxHeight;
    ::std::unordered_map<::BiomeIdType, ::BiomeChunkState>           mBiomeStates;
    bool                                                             mHasCachedTemperatureNoise;
    ::std::array<bool, 256>                                          mBorderBlockMap;
    bool                                                             mIsRedstoneLoaded;
    bool                                                             mOwnedByTickingThread;
    bool                                                             mUse3DBiomeMaps;
    bool                                                             mLevelChunkHas3dBiomeTag;
    int                                                              mCurrentInstatick;
    ::LevelChunk::Finalization                                       mFinalized;
    ::LevelChunk::Telemetry                                          mTelemetry;
    ::ChunkGenContext                                                mChunkGenContext;
    ::DirtyTicksCounter                                              mFullChunkDirtyTicksCounters[8];
    ::DirtyTicksCounter                                              mChunkActorsDirtyTicksCounter;
    ::std::array<::ChunkLocalHeight, 256>                            mRainHeights;
    ::std::vector<::WeakEntityRef>                                   mEntities;
    ::std::vector<::std::string>                                     mRemovedActorStorageKeys;
    ::LevelChunkBlockActorStorage                                    mBlockEntities;
    ::std::vector<::std::shared_ptr<::BlockActor>>                   mPreservedBlockEntities;
    ::Tick                                                           mPreservedBlockEntitiesTick;
    ::std::vector<::WeakRef<::EntityContext>>                        mVolumes;
    ::BrightnessPair                                                 mDefaultBrightness;
    ::std::vector<::LevelChunk::SpawningArea>                        mSpawningAreas;
    ::std::chrono::steady_clock::time_point                          mLastNetworkLightingTime;
    uint64                                                           mLoadedMetaDataHash;
    ::std::shared_ptr<::LevelChunkMetaData>                          mMetaData;
    float                                                            mChunkInterpolants[2][2];
    ::std::optional<uint>                                            mGenerationSeed;
    bool                                                             mbChunkHasConverterTag;
    ::LevelChunk::Neighbors                                          mSavedNeighbors;
    bool                                                             mClientNeedsToRequestSubChunks;
    bool                                                             mLevelChunkHasHadOriginalLighting;
    bool                                                             mGeneratedPreCavesAndCliffsBlending;
    bool                                                             mOnChunkLoadedCalled;
    bool                                                             mAllSerializedEntitiesLoaded;
    ::std::string                                                    mOutOfBoundsBlockEntitiesBuffer;
    bool                                                             mSaveNonActorDataIfDirty;
    bool                                                             mSaveIfNeverSaved;
    bool                                                             mHasSubChunksToPrune;
    bool                                                             mHaveSubChunksBeenPruned;
    bool                                                             mShouldShiftUpFlatWorldSubChunks;
    ::std::unique_ptr<::std::vector<::SubChunk>>                     mSubChunksToPruneOutsideRange;
    ::gsl::not_null<::std::unique_ptr<::Bedrock::LevelChunkTimings>> mChunkTimings;
    ::std::shared_ptr<::GameEventListenerRegistry>                   mGameEventListenerRegistry;
    ::std::atomic<int>                                               mSnowRandomValue;
    bool                                                             mIsClientGenerated;
    bool                                                             mWasClientGenerated;
    bool                                                             mIsEmptyClientChunk;
    bool                                    mActorStorageUpdatedAfterCheckingForReplacementData;
    ::std::atomic<bool>                     mIsTransient;
    bool                                    mDidSaveJigsawStructureBlueprints;
    ::LevelChunkVolumeData                  mLevelChunkVolumeData;
    ::SpinLockImpl                          mMoveLockMutex;
    ::std::atomic<bool>                     mIsBeingMoved;
    ::std::atomic<::LevelChunkCreationMode> mChunkCreationMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) LevelChunk(::Dimension& dimension, ::ChunkPos const& cp, bool readOnly, ::SubChunkInitMode initBlocks, bool initializeMetaData, ::LevelChunkBlockActorStorage::TrackingMode blockActorTrackingMode);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~LevelChunk();

    MCNAPI void _addEntityToVolumes(::gsl::not_null<::Actor*> actor);

#if defined(LL_PLAT_A)
    MCNAPI void _changeTerrainDataState(::ChunkTerrainDataState, ::ChunkTerrainDataState to);
#endif

    MCNAPI void _deserializeBiomes(::IDataInput& stream, ::BiomeRegistry const& biomeRegistry, bool fromNetwork);

    MCNAPI void _deserializeBlockEntities(::IDataInput& stream, ::LevelChunkBlockActorStorage& blockEntityMap);

    MCNAPI bool _deserializeSubChunk(short index, ::StringByteInput& stream);

    MCNAPI void _fixupCorruptedBlockActors(
        ::LevelChunkBlockActorStorage& deserialized,
        ::buffer_span_mut<::SubChunk>  subchunks
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ChunkTerrainDataState _getTerrainDataState() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _handleHeightmapDataFromSubChunkPacketWithDeserializationChanges(
        short                                              subChunkIndex,
        ::SubChunkPacketPayload::SubChunkPacketData const& subChunkPacketData
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _lightingCallbacks(
        ::ChunkBlockPos const& pos,
        ::Block const&         old,
        ::Block const&         current,
        ::BlockSource*         currentSource
    );

#if defined(LL_PLAT_A)
    MCNAPI void _onNeighborChangedQueueChanged();

    MCNAPI void _onRandomTickingQueueChanged();

    MCNAPI void _onTickingQueueChanged();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _placeBlockEntity(::std::shared_ptr<::BlockActor> te);

    MCNAPI bool _recalcHeight(::ChunkBlockPos const& start, ::BlockSource* source);

    MCNAPI void _set2DBiomesFrom3D(::IDataInput& stream);

#if !defined(LL_PLAT_A)
    MCNAPI void _setAllBiomesFrom2D(::std::array<::BiomeIdType, 256>& legacyBiomes);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setBiome(::Biome const& biome, ::ChunkBlockPos const& pos, bool fillYDimension);

#if defined(LL_PLAT_A)
    MCNAPI void _setGenerator(::ChunkSource* generator);
#endif

    MCNAPI void addEntity(::WeakEntityRef entityRef);

    MCNAPI void addHardcodedSpawningArea(::BoundingBox const& spawnerAABB, ::HardcodedSpawnAreaType type);

#if defined(LL_PLAT_A)
    MCNAPI void addSubChunkBlockEntitiesToLevelChunk(::LevelChunkBlockActorStorage& blockActorMap);

    MCNAPI void applyBiomeOverrideData(::LevelChunk&& source);
#endif

    MCNAPI bool applySeasonsPostProcess(::BlockSource& region);

    MCNAPI void changeState(::ChunkState from, ::ChunkState to);

    MCNAPI bool checkSeasonsPostProcessDirty() const;

#if defined(LL_PLAT_A)
    MCNAPI bool chunkHasConvertedDataTag() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clearBlockEntitiesInSubChunk(
        schar                                absoluteIndex,
        ::LevelChunkBlockActorStorage const* blockActorMap,
        ::BlockSource*                       region
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearDirtyTickCounters();

    MCNAPI void clearPreservedEntities();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void clientSubChunkRequestGenerateLightingForSubChunk(::ChunkViewSource& neighborhood, short absoluteIndex);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void deserializeBiomes(::IDataInput& stream, bool fromNetwork);
#endif

    MCNAPI void deserializeBlockEntities(::IDataInput& stream);

#if defined(LL_PLAT_A)
    MCNAPI void deserializeBorderBlocks(::IDataInput& stream);

    MCNAPI void deserializeFinalization(::IDataInput& stream);
#endif

    MCNAPI bool deserializeKey(::std::string_view key, ::std::string_view value);

#if defined(LL_PLAT_A)
    MCNAPI void deserializeLegacyBiomes(::IDataInput& stream);

    MCNAPI void deserializeLoadedVersion(::IDataInput& stream);
#endif

    MCNAPI void deserializeMetaDataHash(::IDataInput& stream);

#if !defined(LL_PLAT_S)
    MCNAPI void deserializeSubChunk(
        ::IDataInput&                              stream,
        short                                      absoluteIndex,
        ::std::optional<::DeserializationChanges*> deserializationChanges
    );
#endif

    MCNAPI void deserializeSubChunk(
        uchar                                      idx,
        ::IDataInput&                              stream,
        ::std::optional<schar>                     absoluteIndex,
        ::std::optional<::DeserializationChanges*> deserializationChanges
    );

#if defined(LL_PLAT_A)
    MCNAPI void deserializeSubChunkBlockEntities(::IDataInput& stream, ::LevelChunkBlockActorStorage& blockEntityMap);

    MCNAPI bool doesClientNeedToRequestSubchunks() const;

    MCNAPI void fetchBiomes(::Bedrock::small_vector_base<::gsl::not_null<::Biome const*>>& output) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void fetchBlocks(::BlockPos const& volumeOrigin, ::BlockVolume& volume) const;

    MCNAPI void finalizeDeserialization();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void finalizePostProcessing();

    MCNAPI void finalizeSubChunkDeserialization(
        ::LevelChunkBlockActorStorage& blockActorMap,
        ::buffer_span_mut<::SubChunk>  subchunks
    );

#if defined(LL_PLAT_A)
    MCNAPI bool generateOriginalLighting(::ChunkViewSource& neighborhood, bool enforceBorderCheck);
#endif

    MCNAPI bool generateOriginalLighting(
        ::ChunkViewSource&            neighborhood,
        bool                          enforceBorderCheck,
        ::brstd::function_ref<void()> prepareNeighborhood
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ChunkLocalHeight getAboveTopSolidBlock(
        ::ChunkBlockPos const& start,
        bool                   iteratePastInitialBlocking,
        bool                   includeWater,
        bool                   includeLeaves
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void getActors(
        ::ActorDefinitionIdentifier const& actorDefinitionId,
        ::AABB const&                      bb,
        ::std::vector<::Actor*>&           actors
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Biome const& getBiome(::ChunkBlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Bedrock::Threading::SharedLock<::std::shared_timed_mutex> const> getBiomesReadLock();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& getBlock(::ChunkBlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::LevelChunkBlockActorStorage const& getBlockEntities() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockActor* getBlockEntity(::ChunkBlockPos const& localPos);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockNamedTickEventManager* getBlockNamedTickEventManager();

    MCNAPI ::BlockNamedTickEventManager const* getBlockNamedTickEventManager() const;

    MCNAPI bool getBorder(::ChunkBlockPos const& pos) const;

    MCNAPI ::BrightnessPair getBrightness(::ChunkBlockPos const& pos) const;

    MCNAPI schar getCachedTemperatureNoise(::ChunkBlockPos const& pos);

    MCNAPI ::std::vector<::WeakEntityRef>& getChunkEntities();

    MCNAPI ::Dimension& getDimension() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::array<::ChunkLocalHeight, 256> getEntireLightingHeightMap() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI void getEntities(
        ::gsl::span<::gsl::not_null<::Actor const*>> ignoredEntities,
        ::AABB const&                                bb,
        ::std::vector<::Actor*>&                     entities,
        bool                                         useHitbox,
        ::std::function<bool(::Actor*)>              selector
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void getEntities(::ActorType type, ::AABB const& bb, ::std::vector<::Actor*>& es, bool ignoreTargetType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getEntity(::ActorUniqueID const& actorId) const;

    MCNAPI ::Block const& getExtraBlock(::ChunkBlockPos const& localPos) const;

    MCNAPI ::LevelChunk::Finalization getFinalized() const;

    MCNAPI ::GameEventListenerRegistry& getGameEventListenerRegistry() const;

    MCNAPI ::ChunkSource* getGenerator() const;

    MCNAPI int getGrassColor(::ChunkBlockPos const& pos) const;

    MCNAPI ::DimensionHeightRange const& getHeightRange() const;

    MCNAPI short getHeightmap(::ChunkBlockPos const& pos) const;

    MCNAPI ::ChunkLocalHeight getHeightmapLocal(::ChunkBlockPos const& pos) const;

    MCNAPI short getHighestNonAirSubChunkIndex() const;

    MCNAPI float getInterpolant(uint64 x, uint64 y) const;

    MCNAPI ::std::chrono::steady_clock::time_point getLastNetworkLightingTime() const;

    MCNAPI ::Tick const& getLastTick() const;

    MCNAPI ::ILevel& getLevel() const;

    MCNAPI ::LevelChunkVolumeData& getLevelChunkVolumeData();

    MCNAPI ::std::optional<::LevelChunkFormat> getLoadedFormat() const;

    MCNAPI ::BlockPos const& getMax() const;

    MCNAPI short getMaxAllocatedY() const;

    MCNAPI uint64 getMaxSubChunkCnt() const;

    MCNAPI short getMaxY() const;

    MCNAPI short getMaxYIndex() const;

    MCNAPI ::std::shared_ptr<::LevelChunkMetaData const> getMetaData() const;
#endif

    MCNAPI ::std::shared_ptr<::LevelChunkMetaData> getMetaDataCopy() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos const& getMin() const;

    MCNAPI short getMinY() const;

    MCNAPI short getMinYIndex() const;

    MCNAPI ::NeighborChangedQueue& getNeighborChangedQueue();

    MCNAPI ::NeighborChangedQueue const& getNeighborChangedQueue() const;

    MCNAPI short getNonAirMaxHeight() const;

    MCNAPI ::ChunkPos const& getPosition() const;

    MCNAPI ::HeightmapWrapper getPreWorldGenHeightmap() const;

    MCNAPI ::ChunkLocalHeight getPreWorldGenHeightmap(::ChunkBlockPos const& pos) const;

    MCNAPI ::std::vector<::std::shared_ptr<::BlockActor>> const& getPreservedBlockEntities() const;

    MCNAPI ::BlockTickingQueue& getRandomTickQueue();

    MCNAPI ::Brightness getRawBrightness(::ChunkBlockPos const& pos, ::Brightness skyDampen) const;

    MCNAPI ::ChunkState getState() const;

    MCNAPI ::ChunkState getState(::std::memory_order memoryOrder) const;

    MCNAPI ::ChunkState getStateUncheckedDiagnosticOnly() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::SubChunk* getSubChunk(short absoluteIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SubChunk const* getSubChunk(short absoluteIndex) const;

    MCNAPI short getSubChunkAbsoluteIndexFromSubChunkIndex(uint64 index) const;

    MCNAPI int getSubChunkCountUpToHighestNonAirBlock() const;

    MCNAPI uint64 getSubChunkIndexFromAbsoluteIndex(short absoluteIndex) const;

    MCNAPI ::buffer_span_mut<::SubChunk> getSubChunks(short minIndex, short maxIndex);

    MCNAPI ::Biome const& getSurfaceBiome(::BlockPos const& pos) const;

    MCNAPI ::Biome const& getSurfaceBiome(::ChunkBlockPos pos) const;

    MCNAPI ::BlockTickingQueue& getTickQueue();

    MCNAPI ::BlockTickingQueue const& getTickQueue() const;
#endif

    MCNAPI ::Bedrock::LevelChunkTimingData getTimingDataDiagnosticOnly() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos const getTopRainBlockPos(::ChunkBlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::ChunkLocalHeight getTotalAllocatedHeight() const;

    MCNAPI int getWaterColor(::ChunkBlockPos const& pos) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void handleHeightmapDataFromSubChunkPacket(
        short                                              subChunkAbsoluteIndex,
        ::SubChunkPacketPayload::SubChunkPacketData const& subChunkPacketData,
        ::std::optional<::DeserializationChanges*>         deserializationChanges
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasAnyBiomeStates() const;

    MCNAPI bool hasAnyBlockMatchingFilter(::std::function<bool(::Block const&)> const& predicate) const;

    MCNAPI bool hasBlockEntitiesToSerialize() const;

    MCNAPI bool hasEntitiesPendingToLoad() const;

    MCNAPI bool hasEntitiesToSerialize() const;

    MCNAPI bool hasEntity(::WeakEntityRef entityRef) const;

    MCNAPI bool isAnyBlockEntityDirty() const;

    MCNAPI bool isBlockInChunk(::BlockPos const& block) const;

    MCNAPI bool isClientGeneratedChunk() const;

    MCNAPI bool isEmptyClientChunk() const;

    MCNAPI bool isFullyLoaded() const;

    MCNAPI bool isNonActorDataDirty() const;

    MCNAPI bool isOwnedByTickingThread() const;

    MCNAPI bool isReadOnly() const;

    MCNAPI bool isSkyLit(::ChunkBlockPos const& pos) const;

    MCNAPI bool isSubChunkHeightWithinRange(short const& subChunkHeight) const;

    MCNAPI bool isTransient() const;

    MCNAPI bool levelChunkHad3dBiomeTagOnLastDeserialize() const;

    MCNAPI bool levelChunkHasHadOriginalLighting() const;
#endif

    MCNAPI void markForTickingThisFrame(::LevelChunkTicking::Registry& registry);

#if defined(LL_PLAT_A)
    MCNAPI void markJigsawStructureBlueprintsSaved();

    MCNAPI void markSaveIfNeverSaved();

    MCNAPI void markSaveNonActorDataIfDirty();

    MCNAPI bool metaDataDirty() const;
#endif

    MCNAPI void moveAssignFrom(::LevelChunk&& otherChunk);

#if !defined(LL_PLAT_S)
    MCNAPI void moveLevelChunk(::LevelChunk&& otherChunk, uint64 subChunkRequestLimit);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool needsUpgradeFix() const;

    MCNAPI bool needsWallFix() const;
#endif

    MCNAPI bool nonActorDataNeedsSaving(int wait, int maxWait) const;

#if defined(LL_PLAT_A)
    MCNAPI void onBlockEntityChanged();
#endif

    MCNAPI void onDiscarded();

#if defined(LL_PLAT_A)
    MCNAPI void onNamedTickEventManagerChanged();

    MCNAPI void onTickingStarted();
#endif

    MCNAPI void placeCallbacks(
        ::ChunkBlockPos const&          pos,
        ::Block const&                  old,
        ::Block const&                  current,
        ::BlockSource*                  currentSource,
        ::std::shared_ptr<::BlockActor> blockEntity,
        ::BlockChangeContext const&     changeSourceContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void populateHeightMapDataForSubChunkPacket(
        short                                        subChunkAbsoluteIndex,
        ::SubChunkPacketPayload::SubChunkPacketData& subChunkPacketData
    ) const;

    MCNAPI void pruneBiomesAboveHeightmap();

#if defined(LL_PLAT_A)
    MCNAPI void pruneBiomesSubChunk3D(ushort subChunkIndex);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void recalculateChunkSkyLight();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void recalculateSubchunkHashes(bool network);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void recomputeHeightMap(bool resetLighting);

    MCNAPI void releasePreservedBlockEntities(::BlockSource& tickRegion);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::BlockActor> removeBlockEntity(::BlockPos const& blockPos);

    MCNAPI bool removeEntityFromChunk(::WeakEntityRef entityRef);

    MCNAPI bool removeEntityFromWorld(::WeakEntityRef entityRef);

    MCNAPI void removeHardcodedSpawningArea(::HardcodedSpawnAreaType type);

#if defined(LL_PLAT_A)
    MCNAPI void resetLightingTaskActive();

    MCNAPI void serializeBiomeMaps(::IDataOutput& stream) const;

    MCNAPI void serializeBiomeStates(::IDataOutput& stream) const;

    MCNAPI void serializeBiomes(::IDataOutput& stream) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void serializeBlockEntities(::IDataOutput& stream, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void serializeBlockEntitiesForSubChunk(
        ::IDataOutput&       stream,
        ::SubChunkPos const& subChunkPos,
        ::SaveContext const& saveContext
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool serializeBorderBlocks(::IDataOutput& stream) const;

#if !defined(LL_PLAT_A)
    MCNAPI void serializeEntities(
        ::std::string&                              buffer,
        bool                                        markProcessedOnChunkDisard,
        ::std::function<void(::std::string const&)> addLiveActorCallback,
        ::std::function<void(::std::string const&)> addActorKeyCallback,
        ::std::function<void(::std::string const&)> addSerializedActor
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void serializeEntities(
        ::std::string&                              buffer,
        bool const                                  markProcessedOnChunkDisard,
        ::std::function<void(::std::string const&)> addLiveActorCallback,
        ::std::function<void(::std::string const&)> addActorKeyCallback,
        ::std::function<void(::std::string const&)> addSerializedActor
    ) const;
#endif

    MCNAPI void serializeEntityRemovals(::std::function<void(::std::string const&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void serializeFinalization(::IDataOutput& stream) const;

    MCNAPI void serializeMetaDataHash(::IDataOutput& stream) const;
#endif

    MCNAPI void serializeNamedTicks(::IDataOutput& stream) const;

    MCNAPI void serializeNeighborChanges(::IDataOutput& stream) const;

    MCNAPI void serializeRandomTicks(::IDataOutput& stream) const;

    MCNAPI void serializeTicks(::IDataOutput& stream) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAllBlockTypeIDAndData(::buffer_span<::BlockID> ids, ::buffer_span<::NibblePair> data);

    MCNAPI void setBiome2d(::Biome const& biome, ::ChunkBlockPos const& pos);

    MCNAPI void setBiomeFromVolume(::ChunkVolume::VolumeOf<::Biome> const& volume);
#endif

    MCNAPI void setBiomeStorages(::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> biomeStorages);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& setBlock(
        ::ChunkBlockPos const&          pos,
        ::Block const&                  block,
        ::BlockSource*                  issuingSource,
        ::std::shared_ptr<::BlockActor> blockEntity,
        ::BlockChangeContext const&     changeSourceContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setBlockSimple(::ChunkBlockPos const& pos, ::Block const& block);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setBlockVolume(::BlockVolume const& box, uint yOffset);

    MCNAPI void setBorder(::ChunkBlockPos const& pos, bool val);

#if defined(LL_PLAT_A)
    MCNAPI void setCachedTemperatureNoise(::ChunkBlockPos const& pos, schar noiseVal);

    MCNAPI void setChunkInterpolants(::LevelChunk::Neighbors const& savedNeighbors);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setClientNeedsToRequestSubchunks(::std::optional<uint64> requestLimit);

    MCNAPI void setEmptyClientChunk();
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Block const& setExtraBlock(::ChunkBlockPos const& localPos, ::Block const& block, ::BlockSource* issuingSource);

#if defined(LL_PLAT_A)
    MCNAPI void setExtraBlockSimple(::ChunkBlockPos const& pos, ::Block const& block);

    MCNAPI void setFinalized(::LevelChunk::Finalization state);

    MCNAPI void setGrassColor(int grassColor, ::ChunkBlockPos const& pos);

    MCNAPI void setHadSerializedEntities();

    MCNAPI void setIsClientGeneratedChunk(bool isClientGenerated);

    MCNAPI void setLastNetworkLightingTime(::std::chrono::steady_clock::time_point timeToSet);

    MCNAPI void setMetaData(::std::shared_ptr<::LevelChunkMetaData> metaData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPendingEntities(::std::string entitiesData);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPreWorldGenHeightMap(::std::unique_ptr<::std::vector<short>> heightmap);

#if defined(LL_PLAT_A)
    MCNAPI void setSaved();

    MCNAPI void setToSingleBiome(::Biome const& biome);

    MCNAPI void setUnsaved();

    MCNAPI void setWaterColor(int waterColor, ::ChunkBlockPos const& pos);

    MCNAPI bool shouldSaveIfNeverSaved() const;

    MCNAPI bool shouldSaveJigsawStructureBlueprints() const;

    MCNAPI bool shouldSaveNonActorDataIfDirty() const;

    MCNAPI bool subChunkIsSafeReference(::BlockPos const& blockPos) const;

    MCNAPI void tick(::BlockSource& tickRegion, ::Tick const& tick);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tickBlockEntities(::BlockSource& tickRegion);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void tickImpl(::BlockSource& tickRegion, ::Tick const& tick, ::std::function<void()> spawnerCallback);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos toWorldPos(::ChunkBlockPos const& cbp) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool tryChangeState(::ChunkState from, ::ChunkState to);

#if defined(LL_PLAT_A)
    MCNAPI bool
    tryEnterCreationMode(::LevelChunkCreationMode& existing, ::LevelChunkCreationMode target, bool allowSelfCompete);

    MCNAPI bool trySetLightingTaskActive();

    MCNAPI void updateLoadedMetaDataHash();
#endif

    MCNAPI void validateAndFixBiomeStates();

#if defined(LL_PLAT_A)
    MCNAPI bool wasEverClientGenerated() const;

    MCNAPI bool wasTickedThisTick(::Tick const& tick) const;

    MCNAPI void getEntities(
        ::gsl::span<::gsl::not_null<::Actor const*>> ignoredEntities,
        ::AABB const&                                bb,
        ::std::vector<::Actor*>&                     entities,
        bool                                         useHitbox,
        ::std::function<bool(::Actor*)>              selector
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunk(::LevelChunk const&) = default;

    ::LevelChunk& operator=(::LevelChunk const&) = default;

    ::LevelChunk& operator=(::LevelChunk&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunk();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::LevelChunk, ::LevelChunkPhase1Deleter> createNew(
        ::Dimension&                                dimension,
        ::ChunkPos                                  cp,
        bool                                        readOnly,
        ::SubChunkInitMode                          initBlocks,
        ::LevelChunkBlockActorStorage::TrackingMode blockActorTrackingMode
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::LevelChunk> createNewNoCustomDeleter(
        ::Dimension&       dimension,
        ::ChunkPos         cp,
        bool               readOnly,
        ::SubChunkInitMode initBlocks
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::tuple<::std::array<::ChunkLocalHeight, 256>, ::std::array<::BiomeIdType, 256>>
    deserialize2DData(::IDataInput& stream, ::std::optional<::LevelChunkFormat> const& lcFormat, bool isClientSide);
#endif

    MCNAPI static ::std::pair<ushort, ::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>>> deserialize3DBiomes(
        ::IDataInput&          stream,
        ::BiomeRegistry const& biomeRegistry,
        ushort                 dimensionHeightInSubchunks,
        ::Biome const*         defaultBiome,
        bool                   fromNetwork
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::tuple<
        ::std::array<::ChunkLocalHeight, 256>,
        ushort,
        ::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>>>
    deserialize3DData(
        ::IDataInput&          stream,
        ::BiomeRegistry const& biomeRegistry,
        ushort                 dimensionHeightInSubchunks,
        ::Biome const*         defaultBiome
    );

    MCNAPI static void deserializeSubChunk(
        ::IDataInput&                              stream,
        ::ChunkPos const&                          chunkPosition,
        ::std::optional<schar>                     absoluteIndex,
        ::SubChunk&                                sc,
        ::BlockPalette&                            blockPalette,
        ::std::optional<::DeserializationChanges*> deserializationChanges
    );
#endif

    MCNAPI static ::std::optional<::BlockPos> findExposedLightningRod(::BlockPos const& pos, ::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI static void flushGarbageCollector();

    MCNAPI static ::std::pair<::LevelChunkTag, short> getTagAndSubIndexFromKey(::std::string_view key);
#endif

    MCNAPI static ::std::
        tuple<::std::array<::ChunkLocalHeight, 256>, ::std::array<::BiomeIdType, 256>, ::std::vector<::SubChunk>>
        staticDeserializeLegacyTerrain(::IDataInput& stream, short minY, ushort dimensionSizeInSubchunks);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Dimension&                                dimension,
        ::ChunkPos const&                           cp,
        bool                                        readOnly,
        ::SubChunkInitMode                          initBlocks,
        bool                                        initializeMetaData,
        ::LevelChunkBlockActorStorage::TrackingMode blockActorTrackingMode
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
