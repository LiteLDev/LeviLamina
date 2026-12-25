#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/block/BlockProperty.h"
#include "mc/world/level/block/BlockType.h"

// auto generated inclusion list
#include "mc/deps/nbt/CompoundTag.h"
#if defined(LL_PLAT_A)
#include "mc/platform/brstd/function_ref.h"
#include "mc/world/Direction.h"
#include "mc/world/item/FertilizerType.h"
#endif
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/ShapeType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockClientPredictionOverrides.h"
#include "mc/world/level/block/BlockOcclusionType.h"
#include "mc/world/level/block/BlockProperty.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#endif
#include "mc/world/level/block/BlockSupportType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockType.h"
#endif
#include "mc/world/level/block/CachedComponentData.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/TintMethod.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#endif
#include "mc/world/level/block/components/BlockComponentDirectData.h"
#include "mc/world/level/block/components/BlockComponentStorage.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/components/BreathingType.h"
#endif
#include "mc/world/level/block/components/ConnectionID.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class BaseGameVersion;
class BlockChangeContext;
class BlockPos;
class BlockSource;
class BlockState;
#if !defined(LL_PLAT_A)
class BlockType;
#endif
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class GetCollisionShapeInterface;
class HashedString;
class HitResult;
class IClientBlockData;
#if defined(LL_PLAT_A)
class IConstBlockSource;
#endif
class IRandom;
#if defined(LL_PLAT_A)
class ItemActor;
#endif
class ItemInstance;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class ItemStackBase;
#if defined(LL_PLAT_A)
class Material;
class MobSpawnerData;
class NeighborBlockDirections;
#endif
class Player;
class Random;
#if defined(LL_PLAT_A)
class SpawnConditions;
#endif
class Vec3;
#if defined(LL_PLAT_A)
namespace BlockEvents { class BlockEventManager; }
namespace VoxelShapes { class VoxelShape; }
namespace br::spawn { struct EntityType; }
namespace mce { class Color; }
struct ActorBlockSyncMessage;
#endif
#if !defined(LL_PLAT_S)
struct BlockAnimateTickData;
#endif
#if defined(LL_PLAT_A)
struct BlockComponentDescription;
struct BlockGraphicsModeChangeContext;
struct Brightness;
struct ClientBlockData;
struct CopperBehavior;
#endif
struct ResourceDropsContext;
template <typename T0> class optional_ref;
// clang-format on

class Block {
public:
    using BlockStateValueType = std::variant<int, float, bool, std::string>;
    using BlockStatesType     = std::vector<std::pair<std::string, BlockStateValueType>>;

    LLNDAPI static optional_ref<Block const> tryGetFromRegistry(uint runtimeID);
    LLNDAPI static optional_ref<Block const> tryGetFromRegistry(uint legacyBlockID, ushort legacyData);
    LLNDAPI static optional_ref<Block const> tryGetFromRegistry(HashedString const& name);
    LLNDAPI static optional_ref<Block const> tryGetFromRegistry(HashedString const& name, ushort legacyData);
    LLNDAPI static optional_ref<Block const>
    tryGetFromRegistry(HashedString const& name, BlockStatesType const& states);
    LLNDAPI static optional_ref<Block const> tryGetFromRegistry(CompoundTag const& nbt);

    LLNDAPI bool              isAir() const;
    [[nodiscard]] inline bool hasProperty(BlockProperty type) const {
        return static_cast<uint64>(type) & static_cast<uint64>(mBlockType->mProperties);
    }

    [[nodiscard]] BlockType const& getBlockType() const { return *mBlockType; }

    [[nodiscard]] std::string const& getTypeName() const { return getBlockType().getTypeName(); }

    [[nodiscard]] unsigned short getBlockItemId() const { return getBlockType().mID->mValue; }

    [[nodiscard]] ushort getData() const { return mData; }

    [[nodiscard]] Material const& getMaterial() const { return getBlockType().mMaterial; }

    template <typename T>
    std::optional<T> getState(uint64 id) const {
        return mBlockType->getState<T>(id, mData);
    }

    template <typename T>
    std::optional<T> getState(BlockState const& state) const {
        return mBlockType->getState<T>(state, mData);
    }

    template <typename T>
    optional_ref<Block const> setState(uint64 id, T value) const {
        return mBlockType->trySetState(id, value, mData);
    }

    template <typename T>
    optional_ref<Block const> setState(BlockState const& state, T value) const {
        return mBlockType->trySetState(state, value, mData);
    }

    bool operator==(Block const& other) const { return mSerializationIdHash == other.mSerializationIdHash; }

    template <typename T>
    MCAPI T const* tryGetComponent() const;

    /// Refreshes the data cached on this block state from its components and block type.
    void cacheComponentData() {
        mCachedComponentData->mEmissiveBrightness->mValue = mBlockType->getEmissiveBrightness(*this).mValue;
        mCachedComponentData->mIsSolid                    = _isSolid();
        mCachedComponentData->mOcclusionType              = _getBlockOcclusionType();
    }

    /// The block type properties and material are inspected in order of decreasing priority.
    LLNDAPI BlockOcclusionType _getBlockOcclusionType() const;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockComponentStorage               mComponents;
    ::gsl::not_null<::BlockType*>         mBlockType;
    ::CachedComponentData                 mCachedComponentData;
    ::BlockComponentDirectData            mDirectData;
    ::std::vector<::HashedString>         mTags;
    ::CompoundTag                         mSerializationId;
    uint64                                mSerializationIdHash;
    uint                                  mSerializationIdHashForNetwork;
    uint                                  mNetworkId;
    ::std::unique_ptr<::IClientBlockData> mClientData;
    ushort const                          mData;
    bool                                  mHasRuntimeId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Block();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Block(ushort data, ::gsl::not_null<::BlockType*> oldBlock);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Block(ushort const data, ::gsl::not_null<::BlockType*> oldBlock);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI Block(ushort data, ::gsl::not_null<::BlockType*> oldBlock, ::CompoundTag serId, uint const& runId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI Block(ushort const data, ::gsl::not_null<::BlockType*> oldBlock, ::CompoundTag serId, uint const& runId);

    MCNAPI ::BlockOcclusionType _getBlockOcclusionType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _isSolid() const;

#if !defined(LL_PLAT_S)
    MCNAPI void _playAmbientSounds(::BlockAnimateTickData const& tickData) const;
#endif

    MCNAPI void _queueForTickBasedOnComponentConfiguration(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Random&         random,
        bool              placingBlock
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _removeFromTickingQueues(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool accumulatesSnow(bool fromFallingSnow) const;

    MCNAPI void addAABBs(
        ::BlockSource const&   region,
        ::BlockPos const&      pos,
        ::AABB const*          intersectTestBox,
        ::std::vector<::AABB>& inoutBoxes
    ) const;

    MCNAPI bool addCollisionShapes(
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::AABB const*                                      intersectTestBox,
        ::std::vector<::AABB>&                             inoutBoxes,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    MCNAPI ::Block& addComponent(::BlockComponentDescription const& blockComponentDescription);
#endif

    MCNAPI ::Block& addTag(::HashedString const& tag);

#if defined(LL_PLAT_A)
    MCNAPI bool allowStateMismatchOnPlacement(::Block const& other) const;

    MCNAPI void animateTick(::BlockAnimateTickData const& tickData) const;

    MCNAPI void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    MCNAPI ::ItemInstance asItemInstance(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ItemInstance asItemInstance(::BlockSource& region, ::BlockPos const& position, bool withData) const;

#if defined(LL_PLAT_A)
    MCNAPI bool attack(::Player* player, ::BlockPos const& pos) const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool breaksFallingBlocks(::BaseGameVersion version) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool breaksFallingBlocks(::BaseGameVersion const version) const;
#endif

    MCNAPI ::std::string buildDescriptionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string buildDescriptionName() const;

    MCNAPI void buildSerializationId(uint latestUpdaterVersion);

#if defined(LL_PLAT_A)
    MCNAPI void cacheComponentData();

    MCNAPI bool canBeBrokenFromFalling() const;

    MCNAPI bool canBeBuiltOver(::BlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI bool canBeBuiltOver(::BlockSource const& region, ::BlockPos const& pos, ::BlockType const& newBlock) const;

    MCNAPI bool canBeFertilized(::BlockSource& region, ::BlockPos const& pos, ::Block const& aboveBlock) const;

    MCNAPI bool canBeOriginalSurface(bool aboveSeaLevel) const;
#endif

    MCNAPI bool canConnect(::Block const& connectionBlock, uchar toOther) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canFillAtPos(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool canHaveExtraData() const;

    MCNAPI bool canHurtAndBreakItem() const;

    MCNAPI bool canInstatick() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canProvideFullSupport(uchar face) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canProvideMultifaceSupport(uchar face) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canProvideSupport(uchar face, ::BlockSupportType type) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canReactToNeighborsDuringInstatick() const;

    MCNAPI bool canRedstoneWirePassThrough() const;

    MCNAPI bool canRelayComparatorSignal() const;

    MCNAPI bool canRenderSelectionOverlay(::BlockRenderLayer heldItemRenderLayer) const;

    MCNAPI bool canSlide(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canSurvive(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool causesFreezeEffect() const;

    MCNAPI bool checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;
#endif

    MCNAPI ::HitResult clip(::BlockPos const& pos, ::Vec3 const& A, ::Vec3 const& B, ::AABB const& aabb) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HitResult clip(
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::Vec3 const&                                      A,
        ::Vec3 const&                                      B,
        ::ShapeType                                        shapeType,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint computeRawSerializationIdHashForNetwork() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& connectionUpdate(
        ::BlockSource&                   region,
        ::BlockPos const&                pos,
        ::NeighborBlockDirections const& neighborBlockDirections
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& copyState(::Block const& fromBlock, ::BlockState const& state) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& copyStates(::Block const& fromBlock) const;

    MCNAPI bool dealsContactDamage(::Actor const& actor, bool isPathFinding) const;

    MCNAPI void destroy(::BlockSource& region, ::BlockPos const& pos, ::Actor* entitySource) const;

    MCNAPI void entityInside(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity) const;
#endif

    MCNAPI void executeItemEvent(
        ::ItemStackBase&     item,
        ::std::string const& eventName,
        ::BlockSource&       region,
        ::BlockPos const&    pos,
        ::Actor&             actor,
        ::HandSlot           handSlot
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void finalizeBlockComponentStorage();

#if defined(LL_PLAT_A)
    MCNAPI void forEachState(::brstd::function_ref<bool(::BlockState const&, int)> callback) const;

    MCNAPI bool getAllowsRunes() const;

    MCNAPI ::BlockActorType getBlockEntityType() const;

    MCNAPI float getBounciness(::IConstBlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI ::BreathingType getBreathingType(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI int getBurnOdds() const;

    MCNAPI bool getClientPredictionOverride(::BlockClientPredictionOverrides type) const;

    MCNAPI bool getCollisionShape(
        ::AABB&                                            outAABB,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    MCNAPI bool
    getCollisionShapeForCamera(::AABB& outAABB, ::IConstBlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI int getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, uchar dir) const;

    MCNAPI ::BlockType::HorizontalDirectionBits
    getConnectedDirections(::BlockPos const& pos, ::BlockSource& region) const;
#endif

    MCNAPI ::std::optional<::ConnectionID> getConnectionID() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getCraftingLabelText() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getCullingLayer() const;

    MCNAPI void getDebugText(::std::vector<::std::string>& outputInfo, ::BlockPos const& debugPos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDescriptionId() const;

#if defined(LL_PLAT_A)
    MCNAPI float getDestroySpeed() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getDestroySpeed(::ItemStackBase const& item) const;

#if defined(LL_PLAT_A)
    MCNAPI int getDirectSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::std::string getDisplayName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Brightness getEmissiveBrightness() const;

    MCNAPI ::BlockEvents::BlockEventManager const& getEventManager() const;

    MCNAPI int getExperienceDrop(::Random& random) const;

    MCNAPI float getExplosionResistance() const;

    MCNAPI int getExtraRenderLayers() const;

    MCNAPI int getFlameOdds() const;

    MCNAPI float getFriction() const;

    MCNAPI bool getIgnoresDestroyPermissions(::Actor& entity, ::BlockPos const& pos) const;

    MCNAPI ::Brightness getLight() const;

    MCNAPI ::Brightness getLightEmission() const;

    MCNAPI bool getLiquidClipVolume(::BlockSource& region, ::BlockPos const& pos, ::AABB& includeBox) const;

    MCNAPI ::mce::Color getMapColor(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI uchar getMappedFace(uchar face) const;

    MCNAPI ::Material const& getMaterial() const;

    MCNAPI ::MobSpawnerData const* getMobToSpawn(::SpawnConditions const& conditions, ::BlockSource& region) const;

    MCNAPI ::VoxelShapes::VoxelShape const* getOcclusionFaceShape(uchar const face) const;

    MCNAPI ::VoxelShapes::VoxelShape const* getOcclusionShape() const;

    MCNAPI ::BlockOcclusionType getOcclusionType() const;

    MCNAPI ::AABB const&
    getOutline(::IConstBlockSource const& region, ::BlockPos const& pos, ::AABB& bufferValue) const;

    MCNAPI ::Block const& getPlacementBlock(
        ::Actor const&    by,
        ::BlockPos const& pos,
        uchar             face,
        ::Vec3 const&     clickPos,
        int               itemValue
    ) const;

    MCNAPI ::Vec3 getRandomOffset(::BlockPos const& pos) const;

    MCNAPI uint const& getRuntimeId() const;

    MCNAPI bool getSecondPart(::BlockSource const& region, ::BlockPos const& pos, ::BlockPos& out) const;

    MCNAPI ::CompoundTag const& getSerializationId() const;

    MCNAPI float getShadeBrightness() const;

    MCNAPI ::std::string const& getSoundType() const;

    MCNAPI float getThickness() const;

    MCNAPI ::TintMethod getTintMethod() const;

    MCNAPI float getTranslucency() const;

    MCNAPI ::AABB const& getUIShape(::AABB& bufferAABB) const;

    MCNAPI int getVariant() const;

    MCNAPI ::AABB const& getVisualShape(::AABB& bufferAABB) const;

    MCNAPI ::AABB const&
    getVisualShapeInWorld(::IConstBlockSource const& region, ::BlockPos const& pos, ::AABB& bufferAABB) const;

    MCNAPI bool hasBlockEntity() const;

    MCNAPI bool hasComparatorSignal() const;

    MCNAPI bool hasProperty(::BlockProperty type) const;

    MCNAPI bool const hasRuntimeId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::HashedString const& tagName) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasTag(uint64 const& hash) const;

    MCNAPI bool ignoreBlockForInsideCubeRenderer() const;

    MCNAPI bool ignoreEntitiesOnPistonMove() const;

    MCNAPI bool isAir() const;

    MCNAPI bool isAttachedTo(::BlockSource& region, ::BlockPos const& pos, ::BlockPos& outAttachedTo) const;

    MCNAPI bool isContainerBlock() const;

    MCNAPI bool isCraftingBlock() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isCropBlock() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEmpty() const;

    MCNAPI bool isFallingBlock() const;

    MCNAPI bool isFenceBlock() const;

    MCNAPI bool isFilteredOut(::BlockRenderLayer heldItemRenderLayer) const;

    MCNAPI bool isFullBlockGeometry() const;

    MCNAPI bool isInteractiveBlock() const;

    MCNAPI bool isLavaBlocking() const;

    MCNAPI bool isLavaFlammable() const;

    MCNAPI bool isLeverBlock() const;

    MCNAPI bool isMotionBlockingBlock() const;

    MCNAPI bool isMultifaceBlock() const;

    MCNAPI bool isOpaqueFullBlock() const;
#endif

    MCNAPI bool isPartialBlock(::BlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI bool isPreservingMediumWhenPlaced(::Block const& medium) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRailBlock() const;

    MCNAPI bool isSeasonTinted(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool isSignalSource() const;

    MCNAPI bool isSlabBlock() const;

    MCNAPI bool isSolid() const;

    MCNAPI bool isSolidBlockingBlock() const;

    MCNAPI bool isSolidBlockingBlockAndNotSignalSource() const;

    MCNAPI bool isStemBlock() const;

    MCNAPI bool isThinFenceBlock() const;
#endif

    MCNAPI bool isTopPartialBlock(::BlockSource const& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isUnbreakable() const;

    MCNAPI bool isValidSpawn(::BlockSource& region, ::BlockPos pos, ::br::spawn::EntityType const& entityType) const;

    MCNAPI bool isWallBlock() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& keepStates(::std::vector<::BlockState const*> const& statesToKeep) const;

#if defined(LL_PLAT_A)
    MCNAPI bool mayConsumeFertilizer(::BlockSource& region) const;

    MCNAPI bool mayPick() const;

    MCNAPI bool mayPick(::BlockSource const& region, bool liquid) const;

    MCNAPI bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool mayPlace(::BlockSource& region, ::BlockPos const& pos, uchar face, ::Actor const* placer) const;

#if defined(LL_PLAT_A)
    MCNAPI bool mayPlaceOn(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI void movedByPiston(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    MCNAPI void onActorEvent(::BlockPos const& pos, ::std::string const& eventName, ::Actor& sourceEntity) const;

    MCNAPI void
    onActorInternalEvent(::BlockPos const& pos, ::std::string const& eventName, ::Actor& sourceEntity) const;

#if defined(LL_PLAT_A)
    MCNAPI void onExploded(::BlockSource& region, ::BlockPos const& pos, ::Actor* entitySource) const;

    MCNAPI void onFallOn(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity, float fallDistance) const;

    MCNAPI bool
    onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, ::FertilizerType fType) const;

    MCNAPI void onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor* sourceActor) const;

    MCNAPI void onLightningHit(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI void onPlace(
        ::BlockSource&              region,
        ::BlockPos const&           pos,
        ::Block const&              previousBlock,
        ::BlockChangeContext const& changeSourceContext
    ) const;

    MCNAPI void onProjectileHit(::BlockSource& region, ::BlockPos const& pos, ::Actor const& projectile) const;

    MCNAPI void onRedstoneUpdate(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        short             strength,
        short             oldStrength,
        bool              isFirstTime
    ) const;
#endif

    MCNAPI void onRemove(::BlockSource& region, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI void onStandOn(::EntityContext& entity, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void onStateChange(
        ::BlockSource&              region,
        ::BlockPos const&           pos,
        ::Block const&              previousBlock,
        ::BlockChangeContext const& changeSourceContext
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void onStepOff(::Actor& entity, ::BlockPos const& pos) const;

    MCNAPI void onStepOn(::Actor& entity, ::BlockPos const& pos) const;

    MCNAPI void onStructureBlockPlace(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void playerDestroy(::Player& player, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const* playerWillDestroy(::Player& player, ::BlockPos const& pos) const;

    MCNAPI ::ItemActor* popResource(
        ::BlockSource&        region,
        ::BlockPos const&     pos,
        ::ItemInstance const& itemInstance,
        ::Actor const*        actorContext
    ) const;

    MCNAPI bool pushesOutItems() const;

    MCNAPI bool pushesUpFallingBlocks() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void queuedTick(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void randomTick(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 randomlyModifyPosition(::BlockPos const& pos) const;

    MCNAPI bool requiresCorrectToolForDrops() const;

    MCNAPI bool requiresRedstoneSetup() const;

    MCNAPI void setRuntimeId(uint const& runtimeId) const;

    MCNAPI void setupRedstoneComponent(::BlockSource& region, ::BlockPos const& pos) const;

    MCNAPI bool
    shouldConnectToRedstone(::BlockSource& region, ::BlockPos const& pos, ::Direction::Type direction) const;

    MCNAPI bool shouldRandomTick() const;

    MCNAPI bool shouldRandomTickExtraLayer() const;

    MCNAPI bool shouldStopFalling(::Actor& entity) const;

    MCNAPI bool shouldTickOnSetBlock() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void spawnResources(
        ::BlockSource&                region,
        ::BlockPos const&             pos,
        ::IRandom&                    random,
        ::ResourceDropsContext const& resourceDropsContext,
        ::Actor const*                actorContext
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI int telemetryVariant(::BlockSource& region, ::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string toDebugString() const;

#if defined(LL_PLAT_A)
    MCNAPI void
    transformOnFall(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, float fallDistance) const;

    MCNAPI void triggerEvent(::BlockSource& region, ::BlockPos const& pos, int b0, int b1) const;

    MCNAPI ::CopperBehavior const* tryGetCopperBehavior() const;

    MCNAPI ::Block const* tryGetInfested() const;

    MCNAPI ::Block const* tryGetUninfested() const;

    MCNAPI bool tryToPlace(::BlockSource& region, ::BlockPos const& pos, ::ActorBlockSyncMessage const* syncMsg) const;

    MCNAPI bool tryToTill(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Actor&          entity,
        ::ItemStack&      item,
        ::HandSlot        handSlot
    ) const;

    MCNAPI bool updateTallestCollisionShape(
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::AABB const&                                      intersectTestBox,
        ::optional_ref<::GetCollisionShapeInterface const> entity,
        ::AABB&                                            result,
        ::Vec3 const&                                      posToMinimizeDistanceToIfMatchingHeight,
        float&                                             currentDistanceSqr
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool use(
        ::Player&               player,
        ::BlockPos const&       pos,
        uchar                   face,
        ::HandSlot              handSlot,
        ::std::optional<::Vec3> hit
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void visitClientData(::brstd::function_ref<void(::ClientBlockData const&)> visitor) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Block(::Block const&) = default;

    Block(::Block&&) = default;

    ::Block& operator=(::Block const&) = default;

    ::Block& operator=(::Block&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Block();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void DEPRECATEDcallOnGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context);

    MCNAPI static void resetBlockRedstoneCircuit(::BlockSource const& region, ::BlockPos const& pos);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& BLOCK_DESCRIPTION_PREFIX();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort data, ::gsl::not_null<::BlockType*> oldBlock);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(ushort const data, ::gsl::not_null<::BlockType*> oldBlock);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(ushort data, ::gsl::not_null<::BlockType*> oldBlock, ::CompoundTag serId, uint const& runId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(ushort const data, ::gsl::not_null<::BlockType*> oldBlock, ::CompoundTag serId, uint const& runId);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
