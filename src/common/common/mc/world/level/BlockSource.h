#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/IBlockSource.h"
#include "mc/world/level/ShapeType.h"
#if !defined(LL_PLAT_C)
#include "mc/world/level/TickingQueueType.h"
#endif
#include "mc/world/level/block/BlockSupportType.h"
#include "mc/world/level/block/BrightnessPair.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class Biome;
class Block;
class BlockActor;
class BlockChangeContext;
class BlockDescriptor;
class BlockSourceListener;
class BlockTickingQueue;
class BlockType;
#if defined(LL_PLAT_A)
class BlockVolume;
#endif
class BoundingBox;
class ChunkSource;
class Dimension;
class EntityContext;
class GameEvent;
class GetCollisionShapeInterface;
class HitResult;
class IConstBlockSource;
class ILevel;
#if !defined(LL_PLAT_S)
class IVanillaRenderBlockActorComponent;
#endif
class ItemStackBase;
class Level;
class LevelChunk;
class LevelSeed64;
class Material;
class NeighborChangeHistory;
class SubChunkPos;
class Vec3;
class WeakEntityRef;
namespace BlockSourceVisitor { struct CollisionShape; }
struct ActorBlockSyncMessage;
struct ActorDefinitionIdentifier;
#if !defined(LL_PLAT_S)
struct BiomeIdLatticeBatch;
#endif
struct BiomeTagIDType;
struct Bounds;
struct Brightness;
struct ClipParameters;
struct DimensionType;
#if defined(LL_PLAT_A)
struct Tick;
struct WellKnownBiomeTags;
#endif
template <typename T0> class BlockDataFetchResult;
template <typename T0> class optional_ref;
template <typename T0> struct IDType;
// clang-format on

class Mob;
class Container;
class CompoundTag;

class BlockSource : public ::IBlockSource,
                    public ::EnableGetWeakRef<::BlockSource>,
                    public ::std::enable_shared_from_this<::BlockSource> {
public:
    LLNDAPI std::vector<Actor*> getEntities(
        AABB const& range,
        float       extendDistance = 2.0f,
        ActorType   actorType      = ActorType::TypeMask,
        bool        ignoreType     = false
    ) const;

    LLNDAPI optional_ref<Container> tryGetContainer(BlockPos const& pos);

    LLAPI optional_ref<Actor> spawnActor(CompoundTag const&);

    LLNDAPI bool findNextTopSolidBlockAbove(::BlockPos& pos) const;

    LLAPI void addToTickingQueue(
        ::BlockPos const& pos,
        ::Block const&    block,
        int               tickDelay,
        int               priorityOffset = 0,
        bool              skipOverrides  = false
    );

public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id) const mOwnerThreadID;
    bool const                                     mAllowUnpopulatedChunks;
    bool const                                     mPublicSource;
    bool const                                     mMarkChangedBlocksForSaving;
    ::Level&                                       mLevel;
    ::ChunkSource&                                 mChunkSource;
    ::Dimension&                                   mDimension;
    short const                                    mMaxHeight;
    short const                                    mMinHeight;
    ::std::vector<::BlockDataFetchResult<::Block>> mTempBlockFetchResult;
    bool                                           mAllowTickingChanges;
    bool                                           mProcessingConnectionUpdates;
    ::std::deque<::BlockPos>                       mPendingConnectionUpdates;
    ::BlockPos                                     mPlaceChunkPos;
    ::std::vector<::BlockSourceListener*>          mListeners;
    bool                                           mIsPersistantBlockSource;
    ::ChunkPos                                     mLastChunkPos;
    ::std::weak_ptr<::LevelChunk>                  mLastChunkWeakPtr;
    ::LevelChunk*                                  mLastChunkDirectPtr;
    ::BlockTickingQueue*                           mRandomTickQueue;
    ::BlockTickingQueue*                           mTickQueue;
    ::BrightnessPair const                         mDefaultBrightness;
    ::std::vector<::Actor*>                        mTempEntityList;
    ::std::vector<::BlockActor*>                   mTempBlockEntityList;
    ::std::vector<::AABB>                          mTempCubeList;
    ::std::unordered_set<::ChunkPos>               mPendingPreservedBlockEntityChunks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockSource() /*override*/;

    virtual ::WeakRef<::BlockSource> getWeakRef() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Level& getLevel() /*override*/;
#endif

    virtual ::Dimension& getDimension() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Dimension& getDimension() /*override*/;
#endif

    virtual ::Dimension const& getDimensionConst() const /*override*/;

    virtual ::DimensionType getDimensionId() const /*override*/;

    virtual bool shouldFireEvents(::LevelChunk const& c) const /*override*/;

    virtual bool isInstaticking(::BlockPos const& pos) const /*override*/;

    virtual void addListener(::BlockSourceListener& l) /*override*/;

    virtual void removeListener(::BlockSourceListener& l) /*override*/;

    virtual ::LevelChunk* getChunk(int x, int z) const /*override*/;

    virtual ::LevelChunk* getChunk(::ChunkPos const& pos) const /*override*/;

    virtual ::LevelChunk* getChunkAt(::BlockPos const& pos) const /*override*/;

    virtual short getAboveTopSolidBlock(
        ::BlockPos const& pos,
        bool              includeWater,
        bool              includeLeaves,
        bool              iteratePastInitialBlocking
    ) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual short getAboveTopSolidBlock(int x, int z, bool includeWater, bool includeLeaves) const /*override*/;
#endif

    virtual short getHeight(::brstd::function_ref<bool(::Block const&)> const& type, ::BlockPos const& pos) const
        /*override*/;

    virtual short getHeight(::brstd::function_ref<bool(::Block const&)> const& type, int x, int z) const /*override*/;

    virtual ::Material const& getMaterial(::BlockPos const& pos) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Material const& getMaterial(int x, int y, int z) const /*override*/;
#endif

    virtual short getMaxHeight() const /*override*/;

    virtual short getMinHeight() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool hasBorderBlock(::BlockPos pos) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool hasBorderBlock(::BlockPos const pos) const /*override*/;
#endif

    virtual float getBrightness(::BlockPos const& pos) const /*override*/;

    virtual bool mayPlace(
        ::Block const&    block,
        ::BlockPos const& pos,
        uchar             face,
        ::Actor const*    placer,
        bool              ignoreEntities,
        ::Vec3            clickPos
    ) /*override*/;

    virtual bool canDoBlockDrops(::Actor const* instigatingActor) const /*override*/;

    virtual bool canDoContainedItemDrops(::Actor const* instigatingActor) const /*override*/;

    virtual bool hasChunk(::ChunkPos const& pos, bool serverSideOnly) const /*override*/;

    virtual bool hasChunksAt(::Bounds const& bounds, bool ignoreClientChunk) const /*override*/;

    virtual bool hasChunksAt(::BlockPos const& pos, int r, bool ignoreClientChunk) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool hasChunksAt(::AABB const& bb, bool ignoreClientChunk) const /*override*/;
#endif

    virtual bool areChunksFullyLoaded(::BlockPos const& pos, int r) const /*override*/;

    virtual bool containsAnyLiquid(::AABB const& box) const /*override*/;

    virtual bool containsMaterial(::AABB const& box, ::SharedTypes::v1_26_20::MaterialType material) const /*override*/;

    virtual void blockEvent(::BlockPos const& pos, int b0, int b1) /*override*/;

    virtual ::gsl::span<::gsl::not_null<::Actor*>>
    fetchEntities(::Actor const* except, ::AABB const& bb, bool useHitbox, bool getDisplayEntities) /*override*/;

    virtual ::gsl::span<::gsl::not_null<::Actor*>> fetchEntities(
        ::ActorType                     entityTypeId,
        ::AABB const&                   bb,
        ::Actor const*                  except,
        ::std::function<bool(::Actor*)> selector
    ) /*override*/;

    virtual void
    fetchAABBs(::std::vector<::AABB>& shapes, ::AABB const& intersectTestBox, bool withUnloadedChunks) const
        /*override*/;

    virtual ::std::vector<::AABB>& fetchAABBs(::AABB const& intersectTestBox, bool withUnloadedChunks) /*override*/;

    virtual ::std::vector<::AABB>& fetchCollisionShapes(
        ::AABB const&                          intersectTestBox,
        bool                                   withUnloadedChunks,
        ::std::optional<::EntityContext const> entity,
        ::std::vector<::AABB>*                 tempShapes
    ) /*override*/;

    virtual void fetchCollisionShapes(
        ::std::vector<::AABB>&                             shapes,
        ::AABB const&                                      intersectTestBox,
        bool                                               withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const> entity,
        ::std::vector<::AABB>*                             tempShapes
    ) const /*override*/;

    virtual void fetchCollisionShapesAndBlocks(
        ::std::vector<::BlockSourceVisitor::CollisionShape>& shapes,
        ::AABB const&                                        intersectTestBox,
        bool                                                 withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const>   entity,
        ::std::vector<::AABB>*                               tempShapes
    ) const /*override*/;

    virtual ::AABB getTallestCollisionShape(
        ::AABB const&                                      intersectTestBox,
        float*                                             actualSurfaceOffset,
        bool                                               withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const /*override*/;

    virtual ::HitResult clip(
        ::Vec3 const&                                                            A,
        ::Vec3 const&                                                            B,
        bool                                                                     checkAgainstLiquid,
        ::ShapeType                                                              shapeType,
        int                                                                      maxDistance,
        bool                                                                     ignoreBorderBlocks,
        bool                                                                     fullOnly,
        ::Actor*                                                                 actor,
        ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const& shouldCheckBlock,
        bool                                                                     stopOnFirstLiquidHit
    ) const /*override*/;

    virtual ::HitResult clip(::ClipParameters const& parameters) const /*override*/;

    virtual bool isInWall(::Vec3 const& pos) const /*override*/;

    virtual bool isUnderWater(::BlockPos const& pos, ::Block const& block) const /*override*/;

    virtual void fireBlockChanged(
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            flags,
        ::BlockChangedEventTarget      eventTarget,
        ::ActorBlockSyncMessage const* syncMsg,
        ::Actor*                       source
    ) /*override*/;

    virtual void fireBlockEntityChanged(::BlockActor& te) /*override*/;

    virtual ::Block const& getBlock(::BlockPos const& pos) const /*override*/;

    virtual ::Block const& getBlock(::BlockPos const& pos, uint layer) const /*override*/;

    virtual ::BlockActor const* getBlockEntity(::BlockPos const& pos) const /*override*/;

    virtual ::Block const& getExtraBlock(::BlockPos const& pos) const /*override*/;

    virtual ::Block const& getLiquidBlock(::BlockPos const& pos) const /*override*/;

    virtual bool hasBlock(::BlockPos const& pos) const /*override*/;

    virtual bool setBlock(
        ::BlockPos const&              pos,
        ::Block const&                 block,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangeContext const&    changeSourceContext
    ) /*override*/;

    virtual bool setExtraBlock(::BlockPos const& pos, ::Block const& block, int updateFlags) /*override*/;

    virtual bool removeBlock(::BlockPos const& pos, ::BlockChangeContext const& changeSourceContext) /*override*/;

#if defined(LL_PLAT_A)
    virtual short getAboveTopSolidBlock(int x, int z, bool includeWater, bool includeLeaves) const /*override*/;

    virtual ::Material const& getMaterial(int x, int y, int z) const /*override*/;
#endif

    virtual bool isSolidBlockingBlock(int x, int y, int z) const /*override*/;

    virtual bool isSolidBlockingBlock(::BlockPos const& p) const /*override*/;

#if defined(LL_PLAT_A)
    virtual bool hasChunksAt(::AABB const& bb, bool ignoreClientChunk) const /*override*/;

    virtual ::Dimension& getDimension() /*override*/;

    virtual ::Level& getLevel() /*override*/;
#endif

    virtual ::ILevel& getILevel() const /*override*/;

    virtual ::LevelSeed64 getLevelSeed64() const /*override*/;

    virtual ::ChunkSource& getChunkSource() /*override*/;

    virtual bool checkBlockDestroyPermissions(
        ::Actor&               entity,
        ::BlockPos const&      pos,
        ::ItemStackBase const& item,
        bool                   generateParticle
    ) /*override*/;

    virtual bool checkBlockPermissions(
        ::Actor&               entity,
        ::BlockPos const&      blockPos,
        uchar                  face,
        ::ItemStackBase const& item,
        bool                   generateParticle
    ) /*override*/;

    virtual void postGameEvent(
        ::Actor*           source,
        ::GameEvent const& gameEvent,
        ::BlockPos const&  originPos,
        ::Block const*     affectedBlock
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockSource(::ChunkSource& source, bool publicSource, bool allowUnpopulatedChunks);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockSource(::Level& level, ::Dimension& dimension, ::ChunkSource& source, bool publicSource, bool allowUnpopulatedChunks, bool allowClientTickingChanges, bool markChangedBlocksForSaving);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _blockChanged(
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 previousBlock,
        int                            updateFlags,
        bool                           fireEvent,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangeContext const&    changeContext
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _fetchEntityHelper(
        ::WeakEntityRef const&                              entityRef,
        ::gsl::span<::gsl::not_null<::Actor const*>> const& ignoredEntities,
        ::AABB const&                                       bb,
        bool                                                useHitbox,
        ::std::function<bool(::Actor*)>                     selector
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _fetchEntityHelper(
        ::WeakEntityRef const&          entityRef,
        ::ActorType                     entityTypeId,
        ::AABB const&                   bb,
        ::Actor const*                  except,
        ::std::function<bool(::Actor*)> selector
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::Brightness _getRawBrightness(::BlockPos const& pos, ::Brightness skyDarken, bool accountForNight) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Brightness
    _getRawBrightness(::BlockPos const& pos, ::Brightness const skyDarken, bool accountForNight) const;
#endif

    MCNAPI void _tryRecordNeighborChange(
        ::BlockPos const&              notifiedPos,
        ::BlockPos const&              changedPos,
        ::Block const&                 notifiedBlock,
        ::NeighborChangeHistory const& history
    );

#if defined(LL_PLAT_A)
    MCNAPI void addChunkPosForPreservedBlockEntityTick(::ChunkPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addToRandomTickingQueue(
        ::BlockPos const& pos,
        ::Block const&    block,
        int               tickDelay,
        int               priorityOffset,
        bool              skipOverrides
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addToRandomTickingQueuePercentChance(
        ::BlockPos const& pos,
        ::Block const&    block,
        float             percentChance,
        int               priorityOffset,
        bool              skipOverrides
    );

#if defined(LL_PLAT_A)
    MCNAPI void addToTickingQueue(
        ::BlockPos const& pos,
        ::Block const&    block,
        int               tickDelay,
        int               priorityOffset,
        bool              skipOverrides
    );

    MCNAPI bool allowsRunes(::BlockPos const& pos);

    MCNAPI bool areAllChunksLoaded(::BlockPos const& origin, ::BlockVolume& volume) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool areChunksFullyLoaded(::BlockPos const& min, ::BlockPos const& max) const;

    MCNAPI bool biomeAtPosHasTag(::BlockPos const& pos, ::IDType<::BiomeTagIDType> const& tagId) const;

#if defined(LL_PLAT_A)
    MCNAPI void blockEvent(int x, int y, int z, int b0, int b1);
#endif

    MCNAPI bool canProvideSupport(::BlockPos const& pos, uchar face, ::BlockSupportType type) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canRedstoneWirePassThrough(::BlockPos const& p) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canSeeSky(::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canSeeSky(int x, int y, int z) const;
#endif

    MCNAPI bool canSeeSkyFromBelowWater(::BlockPos const& pos);

#if !defined(LL_PLAT_A)
    MCNAPI void connectionUpdate(::BlockPos const& neighPos, ::BlockPos const& myPos);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool containsAnyBlockInBox(::BoundingBox const& box, ::brstd::function_ref<bool(::Block const&)> predicate);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool containsAnyBlockOfType(::BlockPos const& min, ::BlockPos const& max, ::Block const& type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool containsAnySolidBlocking(::AABB const& box) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 countBlocksOfType(::BlockDescriptor const& blockDescriptor, ::BlockPos const& min, ::BlockPos const& max, uint64 maxCount) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::gsl::not_null<::Actor*>> fetchActors(
        ::ActorDefinitionIdentifier const& actorId,
        ::AABB const&                      bb
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::BlockActor*> const& fetchBlockEntities(::AABB const& bb);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void fetchBlockEntities(
        ::AABB const&                 bb,
        ::std::vector<::BlockActor*>& blockEntityList,
        bool                          withPreservedEntities
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::BlockActor*> fetchBlockEntities(
        ::BlockActorType blockActorTypeId,
        ::AABB const&    bb
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool fetchBlocks(::BlockPos const& origin, ::BlockVolume& volume) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::BlockDataFetchResult<::Block> const> fetchBlocksInBox(
        ::BoundingBox const&                        box,
        ::brstd::function_ref<bool(::Block const&)> predicate
    );

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<::BlockDataFetchResult<::Block> const>
    fetchBlocksInBoxSorted(::BoundingBox const& box, ::brstd::function_ref<bool(::Block const&)> predicate);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::BlockDataFetchResult<::Block> const> fetchBlocksInCylinder(
        ::BlockPos const&                           centerPos,
        uint                                        radius,
        uint                                        height,
        ::brstd::function_ref<bool(::Block const&)> predicate
    );

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::span<::BlockDataFetchResult<::Block> const> fetchBlocksInCylinderSorted(
        ::BlockPos const&                           centerPos,
        uint                                        radius,
        uint                                        height,
        ::brstd::function_ref<bool(::Block const&)> predicate
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::gsl::span<::gsl::not_null<::Actor*>> fetchEntities(
        ::gsl::span<::gsl::not_null<::Actor const*>> ignoredEntities,
        ::AABB const&                                bb,
        bool                                         useHitbox,
        bool                                         getDisplayEntities,
        ::std::function<bool(::Actor*)>              selector
    );
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::vector<::Actor*> const& fetchEntities2(::ActorType type, ::AABB const& aabb, bool ignoreTargetType);

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* fetchNearestEntityOfType(::Actor const* except, ::AABB const& bb, ::ActorType entityTypeId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::gsl::not_null<::Actor*>> fetchPlayers(
        ::AABB const&                   bb,
        ::Actor const*                  except,
        ::std::function<bool(::Actor*)> selector
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void fetchRenderBlockActorComponents(
        ::AABB const&                                                         bb,
        ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>>& blockEntityList,
        bool                                                                  withPreservedEntities
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool findNextTopSolidBlockAbove(::BlockPos& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool findNextTopSolidBlockUnder(::BlockPos& pos);

#if defined(LL_PLAT_A)
    MCNAPI void fireAreaChanged(::BlockPos const& min, ::BlockPos const& max);
#endif

    MCNAPI void fireBlockEntityAboutToBeRemoved(::std::shared_ptr<::BlockActor> te);

#if defined(LL_PLAT_A)
    MCNAPI void fireBrightnessChanged(::BlockPos const& pos);

    MCNAPI void fireEntityChanged(::Actor& entity);

    MCNAPI ::std::vector<::AABB>& getAABBFetchResultCache();

    MCNAPI short getAllocatedHeightAt(::BlockPos const& xzPos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Biome const& getBiome(::BlockPos const& pos) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::BiomeIdLatticeBatch getBiomeIdsInBatch(::BlockPos const& centerPos, int areaOffset, int gridOffset) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockActor* getBlockEntity(::BlockPos const& pos);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BrightnessPair getBrightnessPair(::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BrightnessPair getDefaultBrightness() const;

    MCNAPI int getGrassColor(::BlockPos const& pos) const;

    MCNAPI short getHeightmap(::BlockPos const& pos) const;

    MCNAPI short getHeightmap(int x, int z);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos getHeightmapPos(::BlockPos const& xzPos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Level& getLevel() const;

    MCNAPI ::Level const& getLevelConst() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::BrightnessPair getLightColor(::BlockPos const& pos, ::Brightness minBlockLight) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getNextTickUpdateForPos(::BlockPos const& pos, ::TickingQueueType queueType, ::Tick& tick) const;

    MCNAPI bool getPublicSource() const;

    MCNAPI ::Brightness getRawBrightness(::BlockPos const& pos, bool accountForNight) const;

    MCNAPI ::Brightness getRawBrightnessWithManualDarken(
        ::BlockPos const&  pos,
        ::Brightness const manualSkyDarken,
        bool               accountForNight
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getSeenPercent(::Vec3 const& center, ::AABB const& bb);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getSkylightBrightness(::BlockPos const& pos) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::Biome const& getSurfaceBiome(::BlockPos const& pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getTextureShiftNoise() const;

    MCNAPI ::BlockTickingQueue*
    getTickingQueue(::BlockPos const& pos, ::TickingQueueType queueType, bool skipOverrides) const;

    MCNAPI short getVoidHeight() const;

    MCNAPI int getWaterColor(::BlockPos const& pos) const;

    MCNAPI ::WellKnownBiomeTags const& getWellKnownBiomeTags() const;

    MCNAPI ::LevelChunk* getWritableChunk(::ChunkPos const& pos);

    MCNAPI bool hasChunksAt(::BlockPos const& min, ::BlockPos const& max, bool ignoreClientChunk) const;
#endif

    MCNAPI ::std::pair<bool, ::std::optional<::SubChunkPos>>
    hasSubChunksAt(::BlockPos const& min, ::BlockPos const& max) const;

    MCNAPI bool hasTickInCurrentTick(::BlockPos const& pos) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool hasTickInPendingTicks(::BlockPos const& pos) const;

    MCNAPI bool hasTickInPendingTicks(::BlockPos const& pos, ::Block const& block) const;
#endif

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool hasTickInPendingTicks(::BlockPos const& pos, ::Block const& block, ::TickingQueueType queueType) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool hasTickInPendingTicks(::BlockPos const& pos, ::BlockType const& block) const;
#endif

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool hasTickInPendingTicks(::BlockPos const& pos, ::BlockType const& block, ::TickingQueueType queueType) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTickInPendingTicks(::BlockPos const& pos, ::TickingQueueType queueType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasUntickedNeighborChunk(::ChunkPos const& pos, int chunkRadius) const;

    MCNAPI bool isChunkFullyLoaded(::ChunkPos const& chunkPos, ::ChunkSource const& chunkSource) const;

    MCNAPI bool isConsideredSolidBlock(::BlockPos const& pos) const;

    MCNAPI bool isEmptyBlock(::BlockPos const& pos) const;

    MCNAPI bool isEmptyWaterBlock(::BlockPos const& pos) const;

    MCNAPI bool isNearUnloadedChunks(::ChunkPos const& pos) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isPositionUnderSnow(::Vec3 const& p);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool isTouchingMaterial(::BlockPos const& pos, ::SharedTypes::v1_26_20::MaterialType type) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isTouchingMaterial(::BlockPos const& pos, ::SharedTypes::v1_26_20::MaterialType const type) const;

    MCNAPI bool isUnderWater(::BlockPos const& pos) const;

    MCNAPI bool isUnobstructedByEntities(::AABB const& aabb, ::Actor const* ignoreEntity);

    MCNAPI bool isWithinHeightLimits(int y) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void neighborChanged(::BlockPos const& neighPos, ::BlockPos const& myPos, ::NeighborChangeHistory const& history);

#if defined(LL_PLAT_A)
    MCNAPI void
    postGameEvent(::Actor* source, ::GameEvent const& gameEvent, ::Vec3 const& originPos, ::Block const* affectedBlock);

    MCNAPI ::std::shared_ptr<::BlockActor> removeBlockEntity(::BlockPos const& blockPos);

    MCNAPI void removeFromRandomTickingQueue(::BlockPos const& pos, ::Block const& block);

    MCNAPI void removeFromTickingQueue(::BlockPos const& pos, ::Block const& block);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool setBlock(
        ::BlockPos const&               pos,
        ::Block const&                  block,
        int                             updateFlags,
        ::std::shared_ptr<::BlockActor> blockEntity,
        ::ActorBlockSyncMessage const*  syncMsg,
        ::BlockChangeContext const&     changeSourceContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool setBlockAndRetainCompatibleBlockActor(::BlockPos const& pos, ::Block const& block, int updateFlags);

#if defined(LL_PLAT_A)
    MCNAPI bool setBlockNoUpdate(::BlockPos const& pos, ::Block const& block);

    MCNAPI bool setBlockSimple(::BlockPos const& pos, ::Block const& block);

    MCNAPI void setBorderBlock(::BlockPos const& pos, bool val);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool setExtraBlockSimple(::BlockPos const& pos, ::Block const& block);

#if !defined(LL_PLAT_S)
    MCNAPI void setGrassColor(int grassColor, ::BlockPos const& pos, int flags);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsPersistentBlockSource();

    MCNAPI bool setLiquidBlock(::BlockPos const& pos, ::Block const& block, bool useExtraData, int updateFlags);

    MCNAPI void setRandomTickingQueue(::BlockTickingQueue& queue);

    MCNAPI void setTickingQueue(::BlockTickingQueue& queue);

    MCNAPI void setWaterColor(int waterColor, ::BlockPos const& pos, int flags);
#endif

    MCNAPI void tickPreservedBlockEntities();

#if defined(LL_PLAT_A)
    MCNAPI int ticksFromNow(::BlockPos const& pos, ::TickingQueueType queueType, int offset) const;

    MCNAPI ::Biome const* tryGetBiome(::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateNeighborsAt(::BlockPos const& pos, ::NeighborChangeHistory const& history);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void updateNeighborsAtExceptFromFacing(
        ::BlockPos const&              pos,
        int                            skipFacing,
        ::NeighborChangeHistory const& history
    );

#if defined(LL_PLAT_A)
    MCNAPI void _fetchEntityHelper(
        ::WeakEntityRef const&                              entityRef,
        ::gsl::span<::gsl::not_null<::Actor const*>> const& ignoredEntities,
        ::AABB const&                                       bb,
        bool                                                useHitbox,
        ::std::function<bool(::Actor*)>                     selector
    );

    MCNAPI ::gsl::span<::gsl::not_null<::Actor*>> fetchEntities(
        ::gsl::span<::gsl::not_null<::Actor const*>> ignoredEntities,
        ::AABB const&                                bb,
        bool                                         useHitbox,
        bool                                         getDisplayEntities,
        ::std::function<bool(::Actor*)>              selector
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockSource(::BlockSource const&) = default;

#if !defined(LL_PLAT_A)
    BlockSource(::ChunkSource& source, bool publicSource, bool allowUnpopulatedChunks);
#endif

    ::BlockSource& operator=(::BlockSource const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool containsAnyLiquid(::IConstBlockSource const& region, ::AABB const& box);

#if defined(LL_PLAT_A)
    MCNAPI static bool doesIntersect(
        ::IConstBlockSource const&          region,
        ::AABB const&                       testAABB,
        ::GetCollisionShapeInterface const& entity,
        ::std::vector<::AABB>&              storage,
        bool                                withUnloadedChunks
    );

    MCNAPI static ::Block const& getEmptyBlock();

    MCNAPI static bool isEmptyBlock(::Block const& block);

    MCNAPI static bool isEmptyWaterBlock(::Block const& block);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkSource& source, bool publicSource, bool allowUnpopulatedChunks);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Level&       level,
        ::Dimension&   dimension,
        ::ChunkSource& source,
        bool           publicSource,
        bool           allowUnpopulatedChunks,
        bool           allowClientTickingChanges,
        bool           markChangedBlocksForSaving
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakRef<::BlockSource> $getWeakRef();

#if !defined(LL_PLAT_A)
    MCFOLD ::Level& $getLevel();
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Dimension& $getDimension() const;

#if !defined(LL_PLAT_A)
    MCFOLD ::Dimension& $getDimension();
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Dimension const& $getDimensionConst() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::DimensionType $getDimensionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $shouldFireEvents(::LevelChunk const& c) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInstaticking(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addListener(::BlockSourceListener& l);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeListener(::BlockSourceListener& l);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelChunk* $getChunk(int x, int z) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelChunk* $getChunk(::ChunkPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelChunk* $getChunkAt(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    short $getAboveTopSolidBlock(
        ::BlockPos const& pos,
        bool              includeWater,
        bool              includeLeaves,
        bool              iteratePastInitialBlocking
    ) const;

#if !defined(LL_PLAT_A)
    MCAPI short $getAboveTopSolidBlock(int x, int z, bool includeWater, bool includeLeaves) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    short $getHeight(::brstd::function_ref<bool(::Block const&)> const& type, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    short $getHeight(::brstd::function_ref<bool(::Block const&)> const& type, int x, int z) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Material const& $getMaterial(::BlockPos const& pos) const;

#if !defined(LL_PLAT_A)
    MCAPI ::Material const& $getMaterial(int x, int y, int z) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) short $getMaxHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short $getMinHeight() const;

#if !defined(LL_PLAT_A)
    MCAPI bool $hasBorderBlock(::BlockPos pos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $hasBorderBlock(::BlockPos const pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getBrightness(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $mayPlace(
        ::Block const&    block,
        ::BlockPos const& pos,
        uchar             face,
        ::Actor const*    placer,
        bool              ignoreEntities,
        ::Vec3            clickPos
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canDoBlockDrops(::Actor const* instigatingActor) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canDoContainedItemDrops(::Actor const* instigatingActor) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasChunk(::ChunkPos const& pos, bool serverSideOnly) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasChunksAt(::Bounds const& bounds, bool ignoreClientChunk) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasChunksAt(::BlockPos const& pos, int r, bool ignoreClientChunk) const;

#if !defined(LL_PLAT_A)
    MCAPI bool $hasChunksAt(::AABB const& bb, bool ignoreClientChunk) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $areChunksFullyLoaded(::BlockPos const& pos, int r) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $containsAnyLiquid(::AABB const& box) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $containsMaterial(::AABB const& box, ::SharedTypes::v1_26_20::MaterialType material) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $blockEvent(::BlockPos const& pos, int b0, int b1);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::gsl::not_null<::Actor*>> $fetchEntities(
        ::Actor const* except,
        ::AABB const&  bb,
        bool           useHitbox,
        bool           getDisplayEntities
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::span<::gsl::not_null<::Actor*>> $fetchEntities(
        ::ActorType                     entityTypeId,
        ::AABB const&                   bb,
        ::Actor const*                  except,
        ::std::function<bool(::Actor*)> selector
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $fetchAABBs(::std::vector<::AABB>& shapes, ::AABB const& intersectTestBox, bool withUnloadedChunks) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::AABB>& $fetchAABBs(
        ::AABB const& intersectTestBox,
        bool          withUnloadedChunks
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::AABB>& $fetchCollisionShapes(
        ::AABB const&                          intersectTestBox,
        bool                                   withUnloadedChunks,
        ::std::optional<::EntityContext const> entity,
        ::std::vector<::AABB>*                 tempShapes
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $fetchCollisionShapes(
        ::std::vector<::AABB>&                             shapes,
        ::AABB const&                                      intersectTestBox,
        bool                                               withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const> entity,
        ::std::vector<::AABB>*                             tempShapes
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $fetchCollisionShapesAndBlocks(
        ::std::vector<::BlockSourceVisitor::CollisionShape>& shapes,
        ::AABB const&                                        intersectTestBox,
        bool                                                 withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const>   entity,
        ::std::vector<::AABB>*                               tempShapes
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB $getTallestCollisionShape(
        ::AABB const&                                      intersectTestBox,
        float*                                             actualSurfaceOffset,
        bool                                               withUnloadedChunks,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HitResult $clip(
        ::Vec3 const&                                                            A,
        ::Vec3 const&                                                            B,
        bool                                                                     checkAgainstLiquid,
        ::ShapeType                                                              shapeType,
        int                                                                      maxDistance,
        bool                                                                     ignoreBorderBlocks,
        bool                                                                     fullOnly,
        ::Actor*                                                                 actor,
        ::std::function<bool(::BlockSource const&, ::Block const&, bool)> const& shouldCheckBlock,
        bool                                                                     stopOnFirstLiquidHit
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HitResult $clip(::ClipParameters const& parameters) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isInWall(::Vec3 const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isUnderWater(::BlockPos const& pos, ::Block const& block) const;

    MCAPI void $fireBlockChanged(
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            flags,
        ::BlockChangedEventTarget      eventTarget,
        ::ActorBlockSyncMessage const* syncMsg,
        ::Actor*                       source
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $fireBlockEntityChanged(::BlockActor& te);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getBlock(::BlockPos const& pos, uint layer) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockActor const* $getBlockEntity(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getExtraBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getLiquidBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasBlock(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $setBlock(
        ::BlockPos const&              pos,
        ::Block const&                 block,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangeContext const&    changeSourceContext
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $setExtraBlock(::BlockPos const& pos, ::Block const& block, int updateFlags);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $removeBlock(::BlockPos const& pos, ::BlockChangeContext const& changeSourceContext);

#if defined(LL_PLAT_A)
    MCNAPI short $getAboveTopSolidBlock(int x, int z, bool includeWater, bool includeLeaves) const;

    MCNAPI ::Material const& $getMaterial(int x, int y, int z) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isSolidBlockingBlock(int x, int y, int z) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isSolidBlockingBlock(::BlockPos const& p) const;

#if defined(LL_PLAT_A)
    MCNAPI bool $hasChunksAt(::AABB const& bb, bool ignoreClientChunk) const;

    MCNAPI ::Dimension& $getDimension();

    MCNAPI ::Level& $getLevel();
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ILevel& $getILevel() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LevelSeed64 $getLevelSeed64() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ChunkSource& $getChunkSource();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $checkBlockDestroyPermissions(
        ::Actor&               entity,
        ::BlockPos const&      pos,
        ::ItemStackBase const& item,
        bool                   generateParticle
    );

    MCAPI bool $checkBlockPermissions(
        ::Actor&               entity,
        ::BlockPos const&      blockPos,
        uchar                  face,
        ::ItemStackBase const& item,
        bool                   generateParticle
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $postGameEvent(
        ::Actor*           source,
        ::GameEvent const& gameEvent,
        ::BlockPos const&  originPos,
        ::Block const*     affectedBlock
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
