#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/block/BrightnessPair.h"
#include "mc/world/level/chunk/ChunkKey.h"
#include "mc/world/level/chunk/LevelChunkGarbageCollector.h"
#include "mc/world/level/dimension/ActorReplication.h"
#include "mc/world/level/dimension/DimensionHeightRange.h"
#include "mc/world/level/dimension/DimensionIdType.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/dimension/DirectionalLightSource.h"
#include "mc/world/level/dimension/IDimension.h"
#include "mc/world/level/dimension/LimboEntitiesVersion.h"
#include "mc/world/level/levelgen/ChunkGenSessionContext.h"
#include "mc/world/level/levelgen/v1/FeatureTerrainAdjustments.h"
#include "mc/world/level/levelgen/v2/providers/IntProvider.h"
#include "mc/world/level/saveddata/SavedData.h"
#include "mc/world/level/storage/StorageVersion.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BiomeRegistry;
class Block;
class BlockEventDispatcher;
class BlockPos;
class BlockSource;
class ChunkBuildOrderPolicyBase;
class ChunkLoadActionList;
class ChunkSource;
class CircuitSystem;
#if defined(LL_PLAT_A)
class ClientDimensionExtensions;
#endif
class CompoundTag;
class DelayActionList;
class DimensionBrightnessRamp;
class EntityContext;
class GameEventDispatcher;
class IClientDimensionExtensions;
class ILevel;
class ILevelStorageManagerConnector;
#if defined(LL_PLAT_A)
class IStructureWireframeQueue;
class Level;
#endif
class LevelChunk;
class LevelChunkBuilderData;
class LevelChunkMetaData;
class Packet;
class Player;
class PostprocessingManager;
class RuntimeLightingManager;
class Seasons;
class SubChunkInterlocker;
class TaskGroup;
class TickingAreaList;
class Vec3;
class VillageManager;
class WeakEntityRef;
class Weather;
class WorldGenerator;
namespace Poi { class Manager; }
namespace br::worldgen { class StructureSetRegistry; }
namespace mce { class Color; }
struct ActorBlockSyncMessage;
struct ActorChunkTransferEntry;
struct ActorUnloadedChunkTransferEntry;
struct BiomeIdType;
struct DimensionArguments;
struct NetworkIdentifierWithSubId;
struct UpdateSubChunkBlocksChangedInfo;
// clang-format on

#if !defined(LL_PLAT_A)
class Dimension : public ::IDimension,
                  public ::LevelListener,
                  public ::SavedData,
                  public ::Bedrock::EnableNonOwnerReferences,
                  public ::EnableGetWeakRef<::Dimension>,
                  public ::std::enable_shared_from_this<::Dimension>
#else
class Dimension : public ::IDimension,
                  public ::EnableGetWeakRef<::Dimension>,
                  public ::LevelListener,
                  public ::SavedData,
                  public ::Bedrock::EnableNonOwnerReferences,
                  public ::std::enable_shared_from_this<::Dimension>
#endif
{
public:
    // Dimension inner types declare
    // clang-format off
    struct ChaoticDirectionalLightControls;
    struct DirectionalLightState;
    // clang-format on

    // Dimension inner types define
    using ActorTagList = ::std::vector<::std::unique_ptr<::CompoundTag>>;

    using ChunkPosToActorListMap = ::std::unordered_map<::ChunkPos, ::std::vector<::std::unique_ptr<::CompoundTag>>>;

    using DirectionalLightControls = ::std::variant<::Dimension::ChaoticDirectionalLightControls>;

    struct ChaoticDirectionalLightControls {
    public:
        // member variables
        // NOLINTBEGIN
        float mMinFlashDuration;
        float mMaxFlashDuration;
        float mMinFlashCooldown;
        float mMaxFlashCooldown;
        // NOLINTEND
    };

    struct DirectionalLightState {
    public:
        // member variables
        // NOLINTBEGIN
        float                    mAngle;
        float                    mPerpendicularAngle;
        float                    mIntensityMultiplier;
        ::DirectionalLightSource mLightSource;
        bool                     mDisableLightSource;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorChunkTransferEntry>                                           mActorChunkTransferQueue;
    ::std::unordered_map<::ChunkKey, ::std::vector<::ActorUnloadedChunkTransferEntry>> mActorUnloadedChunkTransferQueue;
    ::ILevel&                                                                          mLevel;
    ::DimensionHeightRange                                                             mHeightRange;
    short                                                                              mSeaLevel;
    uchar                                                                              mMonsterSpawnBlockLightLimit;
    ::IntProvider                                                                      mMonsterSpawnLightTest;
    ::OwnerPtr<::BlockSource>                                                          mBlockSource;
    bool                                                                               mHasWeather;
    float                                                                              mMobsPerChunkSurface[7];
    float                                                                              mMobsPerChunkUnderground[7];
    ::BrightnessPair                                                                   mDefaultBrightness;
    ::std::unique_ptr<::DimensionBrightnessRamp>                                       mDimensionBrightnessRamp;
    ::std::shared_ptr<::LevelChunkMetaData>                                            mTargetMetaData;
    ::std::unique_ptr<::RuntimeLightingManager>                                        mRuntimeLightingManager;
    ::std::string                                                                      mName;
    ::std::string                                                                      mTypeId;
    ::DimensionType                                                                    mId;
    ::DimensionIdType const                                                            mRegistryId;
    bool                                                                               mUltraWarm;
    bool                                                                               mHasCeiling;
    bool                                                                               mHasSkylight;
    ::Brightness                                                                       mSkyDarken;
    ::std::unique_ptr<::BlockEventDispatcher>                                          mDispatcher;
    ::std::unique_ptr<::TaskGroup>                                                     mTaskGroup;
    ::std::unique_ptr<::TaskGroup>                                                     mChunkGenTaskGroup;
    ::std::unique_ptr<::PostprocessingManager>                                         mPostProcessingManager;
    ::std::unique_ptr<::SubChunkInterlocker>                                           mSubChunkInterlocker;
    ::std::unique_ptr<::ChunkSource>                                                   mChunkSource;
    ::WorldGenerator*                                                                  mWorldGenerator;
    ::std::unique_ptr<::Weather>                                                       mWeather;
    ::std::unique_ptr<::Seasons>                                                       mSeasons;
    ::std::unique_ptr<::GameEventDispatcher>                                           mGameEventDispatcher;
    ::std::unique_ptr<::CircuitSystem>                                                 mCircuitSystem;
    int const                                                                          CIRCUIT_TICK_RATE;
    int                                                                                mCircuitSystemTickRate;
    ::std::unordered_map<::ActorUniqueID, ::WeakEntityRef>                             mActorIDEntityIDMap;
    ::std::vector<::WeakEntityRef>                                                     mDisplayEntities;
    ::FeatureTerrainAdjustments                                                        mFeatureTerrainAdjustments;
    ::std::unordered_map<::ChunkPos, ::std::vector<::std::unique_ptr<::CompoundTag>>>  mLimboEntities;
    ::std::set<::ActorUniqueID>                                                        mEntitiesToMoveChunks;
    ::std::shared_ptr<::TickingAreaList>                                               mTickingAreaList;
    ::LevelChunkGarbageCollector                                                       mLevelChunkGarbageCollector;
    ::std::set<::ActorUniqueID>                                                        mWitherIDs;
    ::std::unique_ptr<::LevelChunkBuilderData>                                         mLevelChunkBuilderData;
    ::std::chrono::steady_clock::time_point                                            mLastPruneTime;
    ::std::chrono::steady_clock::time_point                                            mLastStructurePruneTime;
    ::std::unique_ptr<::ChunkBuildOrderPolicyBase>                                     mChunkBuildOrderPolicy;
    ::ChunkGenSessionContext                                                           mChunkGenSessionContext;
    ::std::unique_ptr<::VillageManager>                                                mVillageManager;
    ::std::unique_ptr<::Poi::Manager>                                                  mPoiManager;
    ::std::vector<::NetworkIdentifierWithSubId>                                        mTemporaryPlayerIds;
    ::std::unique_ptr<::ChunkLoadActionList>                                           mChunkLoadActionList;
    ::std::unique_ptr<::DelayActionList>                                               mDelayActionList;
    ::std::unordered_map<::SubChunkPos, ::UpdateSubChunkBlocksChangedInfo>             mBlocksChangedBySubChunkMap;
    ::std::unique_ptr<::IClientDimensionExtensions>                                    mClientExtensions;
    ::ActorReplication                                                                 mActorReplication;
    ::std::vector<::WeakEntityRef>                                                     mPlayersToReplicate;
    bool                                                                               mRunChunkGenWatchDog;
    // NOLINTEND

#ifndef LL_PLAT_A
public:
    [[nodiscard]] ushort getHeightInSubchunks() const {
        // e.g. overworld: (320 - -64) / 16 == 24
        return static_cast<ushort>((mHeightRange.mMax - mHeightRange.mMin) / 16);
    }
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Dimension() /*override*/;

    virtual void init(::br::worldgen::StructureSetRegistry const& structureSetRegistry);

    virtual void tick();

    virtual void tickRedstone();

    virtual ::std::unique_ptr<::WorldGenerator>
    createGenerator(::br::worldgen::StructureSetRegistry const& structureSetRegistry) = 0;

    virtual void upgradeLevelChunk(::ChunkSource& source, ::LevelChunk& lc, ::LevelChunk& generatedChunk) = 0;

    virtual void fixWallChunk(::ChunkSource& source, ::LevelChunk& lc) = 0;

    virtual void initializeWithLevelStorageManagerConnector(
        ::ILevelStorageManagerConnector& levelStorageManagerConnector
    ) /*override*/;

    virtual bool levelChunkNeedsUpgrade(::LevelChunk const& lc) const = 0;

    virtual bool isNaturalDimension() const /*override*/;

    virtual bool shouldRenderClouds() const /*override*/;

    virtual bool isValidSpawn(int x, int z) const;

    virtual ::mce::Color getBrightnessDependentFogColor(::mce::Color const& baseColor, float brightness) const;

    virtual short getCloudHeight() const;

    virtual ::BiomeIdType getDefaultBiomeId() const;

    virtual bool mayRespawnViaBed() const;

    virtual ::BlockPos getSpawnPos() const;

    virtual int getSpawnYPosition() const;

    virtual bool showSky() const;

#if !defined(LL_PLAT_A)
    virtual float getTimeOfDay(int time, float a) const;
#endif

    virtual void setDimensionDirectionalLightControls(
        ::std::variant<::Dimension::ChaoticDirectionalLightControls> const& directionalLightControls
    );

    virtual ::Dimension::DirectionalLightState getDimensionDirectionalLightSourceState(float a) const;

    virtual ::DimensionType getDimensionId() const /*override*/;

    virtual void forEachPlayer(::brstd::function_ref<bool(::Player&)> callback) const /*override*/;

    virtual ::BiomeRegistry& getBiomeRegistry() /*override*/;

    virtual ::BiomeRegistry const& getBiomeRegistry() const /*override*/;

    virtual ::BlockSource& getBlockSourceFromMainChunkSource() const /*override*/;

    virtual ::Actor* fetchEntity(::ActorUniqueID actorID, bool getRemoved) const /*override*/;

    virtual void onChunkLoaded(::ChunkSource& source, ::LevelChunk& lc) /*override*/;

    virtual void deserialize(::CompoundTag const& tag) /*override*/;

    virtual void serialize(::CompoundTag& tag) const /*override*/;

    virtual void sendBroadcast(::Packet const& packet, ::Player* except);

    virtual bool is2DPositionRelevantForPlayer(::BlockPos const& position, ::Player& player) const;

    virtual void buildPlayersForPositionPacket(
        ::BlockPos const&                            position,
        ::Player const*                              except,
        ::std::vector<::NetworkIdentifierWithSubId>& result
    ) const /*override*/;

    virtual void
    sendPacketForPosition(::BlockPos const& position, ::Packet const& packet, ::Player const* except) /*override*/;

    virtual void sendPacketForEntity(::Actor const& actor, ::Packet const& packet, ::Player const* except) /*override*/;

    virtual bool isActorRelevantForPlayer(::Player& player, ::Actor const& actor) const;

    virtual void onBlockEvent(::BlockSource& source, int x, int y, int z, int b0, int b1) /*override*/;

    virtual void onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    ) /*override*/;

    virtual void onLevelDestruction(::std::string const&) /*override*/;

    virtual ::DimensionBrightnessRamp const& getBrightnessRamp() const;

    virtual ::std::vector<::std::string> const getStructuresFromChunkRegistry(::Vec3 const& location) const;

    virtual ::std::optional<::std::string> const getStructureFromStructureRegistry(::Vec3 const& location) const;

    virtual void startLeaveGame();

    virtual void flushLevelChunkGarbageCollector() /*override*/;

    virtual void updatePoiBlockStateChange(::BlockPos pos, ::Block const& removed, ::Block const& placed) const
        /*override*/;

#if defined(LL_PLAT_A)
    virtual float getTimeOfDay(int time, float a) const;
#endif

    virtual ::std::unique_ptr<::ChunkBuildOrderPolicyBase> _createChunkBuildOrderPolicy();

    virtual void _upgradeOldLimboEntity(::CompoundTag& tag, ::LimboEntitiesVersion vers) = 0;

    virtual ::std::unique_ptr<::ChunkSource> _wrapStorageForVersionCompatibility(
        ::std::unique_ptr<::ChunkSource> storageSource,
        ::StorageVersion                 levelVersion
    ) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit Dimension(::DimensionArguments&& args);

    MCNAPI void _addActorUnloadedChunkTransferToQueue(
        ::ChunkPos const&                fromChunkPos,
        ::ChunkPos const&                toChunkPos,
        ::DimensionType                  dimId,
        ::std::string&                   actorStorageKey,
        ::std::unique_ptr<::CompoundTag> entityTag
    );

    MCNAPI void _completeEntityTransfer(::OwnerPtr<::EntityContext> entity);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockSource _createFixupBlockSource(::ChunkSource& source);
#endif

    MCNAPI void _tickEntityChunkMoves();

#if defined(LL_PLAT_A)
    MCNAPI void addPlayerToReplication(::WeakEntityRef const& player);
#endif

    MCNAPI void addWither(::ActorUniqueID const& id);

#if defined(LL_PLAT_A)
    MCNAPI void buildPlayersForBroadcast(
        ::Vec3 const&                                position,
        ::std::optional<float> const&                range,
        ::Player const*                              except,
        ::std::vector<::NetworkIdentifierWithSubId>& result
    ) const;

    MCNAPI void clearPlayerReplicationList();

    MCNAPI float distanceToNearestPlayerSqr2D(::Vec3 origin);

    MCNAPI ::Player* fetchAnyInteractablePlayer(::Vec3 const& searchPos, float maxDist) const;

    MCNAPI ::Player* fetchNearestAttackablePlayer(::Actor& source, float maxDist) const;

    MCNAPI ::Player* fetchNearestAttackablePlayer(::BlockPos source, float maxDist, ::Actor* sourceActor) const;

    MCNAPI ::Player* fetchNearestInteractablePlayer(::Actor& source, float maxDist) const;
#endif

    MCNAPI ::Player* fetchNearestInteractablePlayer(::Vec3 const& searchPos, float maxDist) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Player* fetchNearestPlayer(
        ::Vec3 const&                                searchPos,
        float                                        maxDist,
        bool                                         isFetchAny,
        ::brstd::function_ref<bool(::Player const&)> playerFilter
    ) const;
#endif

    MCNAPI ::Player* findPlayer(::brstd::function_ref<bool(::Player const&)> pred) const;

    MCNAPI void flagEntityforChunkMove(::Actor& e);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void flushRunTimeLighting();

#if defined(LL_PLAT_A)
    MCNAPI ::BlockEventDispatcher& getBlockEventDispatcher();

    MCNAPI ::ChunkBuildOrderPolicyBase& getChunkBuildOrderPolicy();

    MCNAPI ::gsl::not_null<::ChunkLoadActionList*> getChunkLoadActionList();

    MCNAPI ::ChunkSource& getChunkSource() const;

    MCNAPI ::CircuitSystem& getCircuitSystem();

    MCNAPI ::gsl::not_null<::DelayActionList*> getDelayActionList();

    MCNAPI ::std::vector<::WeakEntityRef>& getDisplayEntities();

    MCNAPI ::std::unordered_map<::ActorUniqueID, ::WeakEntityRef>& getEntityIdMap();

    MCNAPI ::std::unordered_map<::ActorUniqueID, ::WeakEntityRef> const& getEntityIdMapConst() const;

    MCNAPI ::FeatureTerrainAdjustments& getFeatureTerrainAdjustments();

    MCNAPI ::GameEventDispatcher* getGameEventDispatcher() const;

    MCNAPI short getHeight() const;

    MCNAPI ushort getHeightInSubchunks() const;

    MCNAPI ::DimensionHeightRange const& getHeightRange() const;

    MCNAPI ::Level& getLevel() const;

    MCNAPI ::Level const& getLevelConst() const;

    MCNAPI ::std::string getLocalizationKey() const;

    MCNAPI short getMinHeight() const;

    MCNAPI uchar getMonsterSpawnBlockLightLimit() const;

    MCNAPI ::IntProvider getMonsterSpawnLightTest() const;

    MCNAPI float getMoonBrightness() const;

    MCNAPI int getMoonPhase() const;

    MCNAPI ::Poi::Manager* getPoiManager();

    MCNAPI ::Poi::Manager const* getPoiManager() const;

    MCNAPI float getPopCap(int catID, bool surface) const;

    MCNAPI ::Seasons& getSeasons();

    MCNAPI ::Brightness getSkyDarken() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI float getSkyDarken(float a) const;

    MCNAPI float getSunAngle(float a) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::LevelChunkMetaData const> getTargetMetaData();

    MCNAPI ::TickingAreaList& getTickingAreas();

    MCNAPI ::TickingAreaList const& getTickingAreasConst() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) float getTimeOfDay(float a) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getTypeId() const;

    MCNAPI ::std::unique_ptr<::VillageManager> const& getVillageManager() const;

    MCNAPI ::WeakRef<::Dimension> getWeakRef();

    MCNAPI ::Weather& getWeather() const;

    MCNAPI ::WorldGenerator* getWorldGenerator() const;

    MCNAPI bool hasAddedWither() const;

    MCNAPI bool hasCeiling() const;

    MCNAPI bool hasSkylight() const;

    MCNAPI bool isBrightOutside() const;

    MCNAPI bool isChunkKnown(::ChunkPos const& chunkPos) const;

    MCNAPI bool const isClientSideGenerationEnabled() const;

    MCNAPI bool isHeightWithinRange(short const& height) const;

    MCNAPI bool isLeaveGameDone();

    MCNAPI bool isMoonVisible() const;

    MCNAPI bool isRedstoneTick();

    MCNAPI bool isSubChunkHeightWithinRange(short const& subChunkHeight) const;

    MCNAPI bool isUltraWarm() const;

    MCNAPI void neighborAwareChunkUpgrade(::ChunkSource& source, ::LevelChunk& levelChunk);

    MCNAPI void onStaticTickingAreaAdded(::std::string const& tickingAreaName);

    MCNAPI void pauseAndFlushTaskGroups();

    MCNAPI void processPlayerReplication();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void registerDisplayEntity(::WeakRef<::EntityContext> entityRef);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerEntity(::ActorUniqueID const& actorID, ::WeakRef<::EntityContext> entityRef);
#endif

    MCNAPI void removeActorByID(::ActorUniqueID const& id);

#if defined(LL_PLAT_A)
    MCNAPI void removeWither(::ActorUniqueID const& id);

    MCNAPI void setCeiling(bool ceiling);

    MCNAPI void setRunChunkGenWatchDog(bool runWatchDog);

    MCNAPI void setSkylight(bool skylight);

    MCNAPI void setUltraWarm(bool warm);

    MCNAPI void setWorldGenerator(::WorldGenerator* generator);
#endif

    MCNAPI void
    transferEntity(::ChunkPos const& fromChunkPos, ::Vec3 const& spawnPos, ::std::unique_ptr<::CompoundTag> entityTag);

    MCNAPI void tryLoadLimboEntities(::ChunkPos const& loadPos);

    MCNAPI void unregisterDisplayEntity(::WeakRef<::EntityContext> entityRef);

#if defined(LL_PLAT_A)
    MCNAPI void unregisterEntity(::ActorUniqueID const& actorID);

    MCNAPI void updateBlockLight(
        ::BlockPos const& blockPos,
        ::Brightness      oldBrightness,
        ::Brightness      newBrightness,
        ::Brightness      oldAbsorb,
        ::Brightness      newAbsorb,
        bool              isSunLight
    );

    MCNAPI void visitExtensions(::brstd::function_ref<void(::ClientDimensionExtensions&)> visitor);

    MCNAPI void visitStructureWireframe(::brstd::function_ref<void(::IStructureWireframeQueue&)> visitor);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Dimension(::Dimension const&) = default;

    ::Dimension& operator=(::Dimension const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Dimension();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<float const[8]> MOON_BRIGHTNESS_PER_PHASE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::DimensionArguments&& args);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $init(::br::worldgen::StructureSetRegistry const& structureSetRegistry);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tickRedstone();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isNaturalDimension() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldRenderClouds() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValidSpawn(int x, int z) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color $getBrightnessDependentFogColor(
        ::mce::Color const& baseColor,
        float               brightness
    ) const;

    MCNAPI short $getCloudHeight() const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)::BiomeIdType $getDefaultBiomeId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayRespawnViaBed() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockPos $getSpawnPos() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getSpawnYPosition() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $showSky() const;

#if !defined(LL_PLAT_A)
    MCAPI float $getTimeOfDay(int time, float a) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $setDimensionDirectionalLightControls(
        ::std::variant<::Dimension::ChaoticDirectionalLightControls> const& directionalLightControls
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Dimension::DirectionalLightState $getDimensionDirectionalLightSourceState(
        float a
    ) const;

    MCAPI ::DimensionType $getDimensionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $forEachPlayer(::brstd::function_ref<bool(::Player&)> callback) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BiomeRegistry& $getBiomeRegistry();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BiomeRegistry const& $getBiomeRegistry() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockSource& $getBlockSourceFromMainChunkSource() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* $fetchEntity(::ActorUniqueID actorID, bool getRemoved) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onChunkLoaded(::ChunkSource& source, ::LevelChunk& lc);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $deserialize(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $serialize(::CompoundTag& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $sendBroadcast(::Packet const& packet, ::Player* except);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $is2DPositionRelevantForPlayer(::BlockPos const& position, ::Player& player) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $buildPlayersForPositionPacket(
        ::BlockPos const&                            position,
        ::Player const*                              except,
        ::std::vector<::NetworkIdentifierWithSubId>& result
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $sendPacketForPosition(::BlockPos const& position, ::Packet const& packet, ::Player const* except);

    MCAPI void $sendPacketForEntity(::Actor const& actor, ::Packet const& packet, ::Player const* except);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isActorRelevantForPlayer(::Player& player, ::Actor const& actor) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onBlockEvent(::BlockSource& source, int x, int y, int z, int b0, int b1);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onLevelDestruction(::std::string const&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::DimensionBrightnessRamp const& $getBrightnessRamp() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> const $getStructuresFromChunkRegistry(
        ::Vec3 const& location
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::std::string> const $getStructureFromStructureRegistry(
        ::Vec3 const& location
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $startLeaveGame();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $flushLevelChunkGarbageCollector();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $updatePoiBlockStateChange(::BlockPos pos, ::Block const& removed, ::Block const& placed) const;

#if defined(LL_PLAT_A)
    MCNAPI float $getTimeOfDay(int time, float a) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::ChunkBuildOrderPolicyBase> $_createChunkBuildOrderPolicy();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForSavedData();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::Dimension, $onChunkLoaded, void(::ChunkSource&, ::LevelChunk&), ::LevelListener);
LL_VIRTUAL_THIS_BASE(::Dimension, $deserialize, void(::CompoundTag const&), ::SavedData);
LL_VIRTUAL_THIS_BASE(::Dimension, $serialize, void(::CompoundTag&) const, ::SavedData);
LL_VIRTUAL_THIS_BASE(::Dimension, $onBlockEvent, void(::BlockSource&, int, int, int, int, int), ::LevelListener);
LL_VIRTUAL_THIS_BASE(::Dimension, $onBlockChanged, void(::BlockSource&, ::BlockPos const&, uint, ::Block const&, ::Block const&, int, ::ActorBlockSyncMessage const*, ::BlockChangedEventTarget, ::Actor*), ::LevelListener);
LL_VIRTUAL_THIS_BASE(::Dimension, $onLevelDestruction, void(::std::string const&), ::LevelListener);
#endif
// clang-format on
// NOLINTEND
