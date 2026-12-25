#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/block/components/BlockComponentDescription.h"
#include "mc/world/level/block/states/BlockState.h"
#include "mc/world/level/block/states/BlockStateInstance.h"

// auto generated inclusion list
#include "mc/common/Brightness.h"
#include "mc/deps/core/container/EnumSet.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/function_ref.h"
#endif
#include "mc/util/BaseGameVersion.h"
#include "mc/util/IntRange.h"
#include "mc/world/Direction.h"
#include "mc/world/Flip.h"
#include "mc/world/item/FertilizerType.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/ShapeType.h"
#include "mc/world/level/block/BlockClientPredictionOverrides.h"
#include "mc/world/level/block/BlockProperty.h"
#include "mc/world/level/block/BlockRenderLayer.h"
#include "mc/world/level/block/BlockSupportType.h"
#include "mc/world/level/block/NewBlockID.h"
#include "mc/world/level/block/TintMethod.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/block_events/BlockEventManager.h"
#include "mc/world/level/block/components/BlockComponentStorage.h"
#include "mc/world/level/block/components/NetEaseBlockComponentStorage.h"
#include "mc/world/level/block/core/Cache.h"
#include "mc/world/level/material/Material.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockActor;
class BlockComponentEventSubscriber;
class BlockPos;
class BlockSource;
class BlockState;
class BlockStateGroup;
class BlockStateInstance;
class Container;
class EntityContext;
class Experiments;
class GetCollisionShapeInterface;
class HitResult;
class IConstBlockSource;
class IRandom;
class IResourceDropsStrategy;
class ItemActor;
class ItemInstance;
class ItemStack;
class MobSpawnerData;
#if !defined(LL_PLAT_C)
class NeighborBlockDirections;
#endif
class Player;
#if defined(LL_PLAT_A)
class Random;
#endif
class ScriptBlockCustomComponentsFinalizer;
class SemVersion;
class SpawnConditions;
class Vec3;
namespace BlockEvents { class BlockEntityFallOnEvent; }
namespace BlockTrait { class IGetPlacementBlockCallback; }
#if defined(LL_PLAT_A)
namespace BlockTrait { class ITrait; }
#endif
namespace VoxelShapes { class VoxelShapeRegistry; }
namespace br::spawn { struct EntityType; }
struct ActorBlockSyncMessage;
struct BlockAnimateTickData;
#if defined(LL_PLAT_A)
struct BlockComponentDescription;
#endif
struct BlockGraphicsModeChangeContext;
struct CommandName;
struct CopperBehavior;
struct ResourceDrops;
struct ResourceDropsContext;
template <typename T0> class optional_ref;
// clang-format on

class BlockType {
public:
    template <typename T>
        requires(std::is_integral_v<T> || std::is_enum_v<T>)
    std::optional<T> getState(uint64 id, ushort data) const {
        auto it = mStates->find(id);

        if (it == mStates->end()) {
            for (auto const& collection : *mAlteredStateCollections) {
                if (collection && collection->mBlockState->get().mID == id) {
                    auto result = collection->getState(*this, data);
                    if (result) {
                        return std::optional<T>{static_cast<T>(*result)};
                    }
                }
            }

            return std::nullopt;
        }

        return it->second.get<T>(data);
    }

    template <typename T>
    std::optional<T> getState(BlockState const& stateType, ushort data) const {
        return getState<T>(stateType.mID, data);
    }

    template <typename T>
        requires(std::is_integral_v<T> || std::is_enum_v<T>)
    optional_ref<Block const> trySetState(uint64 id, T val, ushort data) {
        auto it = mStates->find(id);

        if (it != mStates->end()) {
            auto& stateInstance = it->second;

            if (static_cast<uchar>(val) < stateInstance.mVariationCount) {
                ushort maskedData = (data & ~stateInstance.mMask)
                                  | (static_cast<ushort>(val) << (stateInstance.mEndBit - stateInstance.mNumBits + 1));

                if (maskedData < mBlockPermutations->size()) {
                    return *mBlockPermutations->at(maskedData);
                }
                return nullptr;
            }
        }

        for (auto& collection : *mAlteredStateCollections) {
            if (collection && collection->mBlockState->get().mID == id) {
                auto result = collection->setState(*this, data, val);
                if (result) {
                    return result;
                }
            }
        }

        return mReturnDefaultBlockOnUnidentifiedBlockState ? mDefaultState : nullptr;
    }

    template <typename T>
    optional_ref<Block const> trySetState(BlockState const& stateType, T val, ushort data) {
        return trySetState(stateType.mID, val, data);
    }

    /// @brief Sets whether this block counts as a base game (vanilla) block.
    void setIsVanillaBlock(bool isVanilla) { mIsVanilla = isVanilla; }

    /// @brief Initializes `blockComponentDescription` against this block's component storage.
    ::BlockType& addComponent(::BlockComponentDescription const& blockComponentDescription) {
        blockComponentDescription.initializeComponentFromCode(*mComponents);
        return *this;
    }

    /// @brief Visits every permutation of this block, stopping as soon as `callback` returns false.
    void forEachBlockPermutation(::brstd::function_ref<bool(::Block const&)> callback) const {
        for (auto const& permutation : mBlockPermutations.get()) {
            if (permutation && !callback(*permutation)) {
                break;
            }
        }
    }

    /// @brief Sets or clears one bit of the client prediction override set.
    ///        Ignored unless the component storage currently allows modification.
    void setClientPredictionOverride(::BlockClientPredictionOverrides type, bool value) {
        if (mComponents->mAllowModifyingComponents) {
            mClientPredictionOverrides.get().mContainer.set(static_cast<size_t>(type), value);
        }
    }

public:
    // BlockType inner types declare
    // clang-format off
    struct AlteredStateCollection;
    struct HorizontalDirectionBits;
    struct NameInfo;
    struct RearrangedStateCollection;
    struct RemovedStateCollection;
    // clang-format on

    // BlockType inner types define
    struct AlteredStateCollection {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::reference_wrapper<::BlockState const> mBlockState;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::optional<int> getState(::BlockType const& blockType, int blockData) const = 0;

        virtual ::Block const* setState(::BlockType const& blockType, int blockData, int stateData) const = 0;

        virtual ~AlteredStateCollection() = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit AlteredStateCollection(::BlockState const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AlteredStateCollection();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static bool _checkVersioningRequirements(::SemVersion const& removedSupportVersion);
        // NOLINTEND
    };

    struct HorizontalDirectionBits {
    public:
        // member variables
        // NOLINTBEGIN
        bool mNorth;
        bool mEast;
        bool mSouth;
        bool mWest;
        // NOLINTEND
    };

    struct NameInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString mRawName;
        ::std::string  mNamespaceName;
        ::HashedString mFullName;
        ::std::string  mPreFlatteningName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~NameInfo();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct RearrangedStateCollection : public ::BlockType::AlteredStateCollection {
    public:
        // RearrangedStateCollection inner types define
        using GetterType = ::std::function<::std::optional<int>(::BlockType const&, int)>;

        using SetterType = ::std::function<::Block const*(::BlockType const&, int, int)>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<::std::optional<int>(::BlockType const&, int)> mGetter;
        ::std::function<::Block const*(::BlockType const&, int, int)>  mSetter;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::optional<int> getState(::BlockType const& blockType, int blockData) const /*override*/;

        virtual ::Block const* setState(::BlockType const& blockType, int blockData, int stateData) const /*override*/;

        virtual ~RearrangedStateCollection() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RearrangedStateCollection(
            ::BlockState const&,
            ::std::function<::std::optional<int>(::BlockType const&, int)>,
            ::std::function<::Block const*(::BlockType const&, int, int)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RearrangedStateCollection();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void
        add(::BlockType&                                                   blockType,
            ::BlockState const&                                            stateRef,
            ::std::function<::std::optional<int>(::BlockType const&, int)> getter,
            ::std::function<::Block const*(::BlockType const&, int, int)>  setter,
            ::SemVersion const&                                            removedSupportVersion);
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
        MCNAPI ::std::optional<int> $getState(::BlockType const& blockType, int blockData) const;

        MCNAPI ::Block const* $setState(::BlockType const& blockType, int blockData, int stateData) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct RemovedStateCollection : public ::BlockType::AlteredStateCollection {
    public:
        // RemovedStateCollection inner types declare
        // clang-format off
        struct SplitBlock;
        // clang-format on

        // RemovedStateCollection inner types define
        struct SplitBlock {
        public:
            // member variables
            // NOLINTBEGIN
            int                                   mData;
            ::std::reference_wrapper<::BlockType> mBlockType;
            // NOLINTEND

        public:
            // member functions
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI SplitBlock(int data, ::BlockType& blockTypeRef);
#endif
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
#if !defined(LL_PLAT_A)
            SplitBlock(int data, ::BlockType& blockTypeRef);
#endif
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            SplitBlock();
            // NOLINTEND

        public:
            // constructor thunks
            // NOLINTBEGIN
#if defined(LL_PLAT_A)
            MCNAPI void* $constructor(int data, ::BlockType& blockTypeRef);
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::BlockType::RemovedStateCollection::SplitBlock> mSplitBlocks;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::optional<int> getState(::BlockType const& blockType, int) const /*override*/;

        virtual ::Block const* setState(::BlockType const& blockType, int blockData, int stateData) const /*override*/;

        virtual ~RemovedStateCollection() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RemovedStateCollection(::BlockState const&, ::std::vector<::BlockType::RemovedStateCollection::SplitBlock>&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RemovedStateCollection();
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void
        add(::BlockState const&                                              stateRef,
            ::std::vector<::BlockType::RemovedStateCollection::SplitBlock>&& splitBlocks,
            ::SemVersion const&                                              removedSupportVersion);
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
        MCNAPI ::std::optional<int> $getState(::BlockType const& blockType, int) const;

        MCNAPI ::Block const* $setState(::BlockType const& blockType, int blockData, int stateData) const;
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    LLNDAPI std::string const& getTypeName() const;

    LLNDAPI static optional_ref<BlockType const> tryGetFromRegistry(HashedString const& name);
    LLNDAPI static optional_ref<BlockType const> tryGetFromRegistry(uint legacyBlockID);

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                       mDescriptionId;
    ::Material                          mMaterial;
    ::BlockComponentStorage             mComponents;
    ::BlockType::NameInfo               mNameInfo;
    ::BlockProperty                     mProperties;
    ::std::string                       mCreativeGroup;
    float                               mThickness;
    float                               mTranslucency;
    ::SharedTypes::CreativeItemCategory mCreativeCategory;
    ::BlockActorType                    mBlockEntityType;
    ::BlockRenderLayer                  mRenderLayer;
    bool                                mFancy                                      : 1;
    bool                                mRenderLayerCanRenderAsOpaque               : 1;
    bool                                mCanSlide                                   : 1;
    bool                                mCanReactToNeighborsDuringInstatick         : 1;
    bool                                mFalling                                    : 1;
    bool                                mIsHiddenInCommands                         : 1;
    bool                                mAllowsRunes                                : 1;
    bool                                mCanBeBrokenFromFalling                     : 1;
    bool                                mCanBeOriginalSurface                       : 1;
    bool                                mSolid                                      : 1;
    bool                                mPushesOutItems                             : 1;
    bool                                mIgnoreBlockForInsideCubeRenderer           : 1;
    bool                                mIsOpaqueFullBlock                          : 1;
    bool                                mShouldRandomTickExtraLayer                 : 1;
    bool                                mIsMobPiece                                 : 1;
    bool                                mCanBeExtraBlock                            : 1;
    bool                                mIsVanilla                                  : 1;
    bool                                mDataDrivenVanillaBlocksAndItemsEnabled     : 1;
    bool                                mRequiresCorrectToolForDrops                : 1;
    bool                                mReturnDefaultBlockOnUnidentifiedBlockState : 1;
    ::Brightness                        mLightBlock;
    ::Brightness                        mLightEmission;
    ::mce::Color                        mMapColor;
    float                               mFriction;
    ::TintMethod                        mTintMethod;
    ::Bedrock::EnumSet<::BlockClientPredictionOverrides, (::BlockClientPredictionOverrides)7>
                                                                               mClientPredictionOverrides;
    ::NewBlockID                                                               mID;
    ::BaseGameVersion                                                          mMinRequiredBaseGameVersion;
    ::std::vector<::HashedString>                                              mTags;
    ::AABB                                                                     mVisualShape;
    uint                                                                       mBitsUsed;
    uint                                                                       mTotalBitsUsed;
    ::std::map<uint64, ::BlockStateInstance>                                   mStates;
    ::std::unordered_map<::HashedString, uint64>                               mStateNameMap;
    ::std::vector<::std::unique_ptr<::Block>>                                  mBlockPermutations;
    ::Block const*                                                             mDefaultState;
    ::std::vector<::std::unique_ptr<::BlockTrait::IGetPlacementBlockCallback>> mGetPlacementBlockCallbacks;
    ::Core::Cache<ushort, ::Block const*, ::Block const*>                      mLegacyDataLookupTable;
    ::std::unique_ptr<::BlockStateGroup>                                       mBlockStateGroup;
    ::std::unique_ptr<::IResourceDropsStrategy>                                mResourceDropsStrategy;
    ::IntRange                                                                 mExperienceDropRange;
    ::NetEaseBlockComponentStorage                                             mNetEaseComponentStorage;
    ::std::vector<::std::shared_ptr<::BlockType::AlteredStateCollection>>      mAlteredStateCollections;
    ::BlockEvents::BlockEventManager                                           mEventManager;
    ::std::shared_ptr<::BlockComponentEventSubscriber>                         mBlockComponentEventSubscriber;
    ::std::shared_ptr<::VoxelShapes::VoxelShapeRegistry>                       mShapeRegistry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockType();

    virtual ::Block const* getNextBlockPermutation(::Block const& currentBlock) const;

#if !defined(LL_PLAT_A)
    virtual bool
    hasTag(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::std::string const& tagName) const;
#endif

    virtual ::HitResult clip(
        ::Block const&                                     block,
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::Vec3 const&                                      A,
        ::Vec3 const&                                      B,
        ::ShapeType                                        shapeType,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    virtual ::AABB getCollisionShape(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    virtual bool getCollisionShapeForCamera(
        ::AABB&                    outAABB,
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos
    ) const;

    virtual bool addCollisionShapes(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::AABB const*                                      intersectTestBox,
        ::std::vector<::AABB>&                             inoutBoxes,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    virtual void addAABBs(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB const*              intersectTestBox,
        ::std::vector<::AABB>&     inoutBoxes
    ) const;

    virtual ::AABB const& getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const;

    virtual ::AABB const& getVisualShapeInWorld(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferAABB
    ) const;

    virtual ::AABB const& getVisualShape(::Block const& block, ::AABB& bufferAABB) const;

    virtual ::AABB const& getUIShape(::Block const& block, ::AABB& bufferAABB) const;

    virtual bool
    getLiquidClipVolume(::Block const& block, ::BlockSource& region, ::BlockPos const& pos, ::AABB& includeBox) const;

    virtual bool isObstructingChests(::BlockSource& region, ::BlockPos const& pos, ::Block const& thisBlock) const;

    virtual ::Vec3 randomlyModifyPosition(::BlockPos const& pos) const;

    virtual void onProjectileHit(::BlockSource& region, ::BlockPos const& pos, ::Actor const& projectile) const;

    virtual void onLightningHit(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool liquidCanFlowIntoFromDirection(
        uchar                                                     flowIntoFacing,
        ::std::function<::Block const&(::BlockPos const&)> const& getBlock,
        ::BlockPos const&                                         pos
    ) const;

    virtual bool canProvideSupport(::Block const& block, uchar face, ::BlockSupportType type) const;

    virtual bool canProvideMultifaceSupport(::Block const& block, uchar face) const;

    virtual bool isMovingBlock() const;

    virtual ::CopperBehavior const* tryGetCopperBehavior() const;

    virtual bool isStemBlock() const;

    virtual bool isContainerBlock() const;

    virtual bool isCraftingBlock() const;

    virtual bool isLavaBlocking() const;

    virtual bool isFenceBlock() const;

    virtual bool isThinFenceBlock() const;

    virtual bool isWallBlock() const;

    virtual bool isSlabBlock() const;

    virtual bool isChestBlock() const;

    virtual bool isRailBlock() const;

    virtual bool isLeverBlock() const;

    virtual bool isCandleCakeBlock() const;

    virtual bool isMultifaceBlock() const;

    virtual bool isSignalSource() const;

    virtual bool isConsumerComponent() const;

    virtual bool canBeOriginalSurface(bool aboveSeaLevel) const;

    virtual bool isSilentWhenJumpingOff() const;

    virtual bool isValidAuxValue(int value) const;

    virtual bool canFillAtPos(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const;

    virtual ::Block const& sanitizeFillBlock(::Block const& block) const;

    virtual void onFillBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const;

    virtual int getDirectSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;

    virtual ::std::optional<::HashedString> getRequiredMedium() const;

    virtual bool
    shouldConnectToRedstone(::BlockSource& region, ::BlockPos const& pos, ::Direction::Type direction) const;

    virtual void
    handlePrecipitation(::BlockSource& region, ::BlockPos const& pos, float downfallAmount, float temperature) const;

    virtual bool canBeUsedInCommands(::BaseGameVersion const& baseGameVersion) const;

    virtual bool checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;

    virtual bool shouldDispense(::BlockSource& region, ::Container& container) const;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    virtual void
    transformOnFall(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, float fallDistance) const;

    virtual void onMove(::BlockSource& region, ::BlockPos const& from, ::BlockPos const& to) const;

    virtual bool detachesOnPistonMove(::BlockSource& region, ::BlockPos const& pos) const;

    virtual void movedByPiston(::BlockSource& region, ::BlockPos const& pos) const;

    virtual void onStructureBlockPlace(::BlockSource& region, ::BlockPos const& pos) const;

    virtual void setupRedstoneComponent(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool requiresLegacyRedstoneSetup() const;

    virtual bool isPreservingMediumWhenPlaced(::BlockType const* medium) const;

    virtual bool isFilteredOut(::BlockRenderLayer heldItemRenderLayer) const;

    virtual bool canRenderSelectionOverlay(::BlockRenderLayer heldItemRenderLayer) const;

    virtual bool ignoreEntitiesOnPistonMove(::Block const& block) const;

    virtual bool
    onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* actor, ::FertilizerType fType) const;

    virtual bool mayConsumeFertilizer(::BlockSource& region) const;

    virtual bool canBeFertilized(::BlockSource& region, ::BlockPos const& pos, ::Block const& aboveBlock) const;

    virtual bool mayPick() const;

    virtual bool mayPick(::BlockSource const& region, ::Block const& block, bool liquid) const;

    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos, uchar face) const;

    virtual bool mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool mayPlaceOn(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool tryToPlace(
        ::BlockSource&                 region,
        ::BlockPos const&              pos,
        ::Block const&                 block,
        ::ActorBlockSyncMessage const* syncMsg
    ) const;

    virtual bool tryToTill(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Actor&          entity,
        ::ItemStack&      item,
        ::HandSlot        handSlot
    ) const;

#if !defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const;
#endif

    virtual void
    destroy(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::Actor* entitySource) const;

    virtual bool getIgnoresDestroyPermissions(::Actor& entity, ::BlockPos const& pos) const;

    virtual void neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    virtual bool getSecondPart(::IConstBlockSource const& region, ::BlockPos const& pos, ::BlockPos& out) const;

    virtual ::Block const* playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const;

    virtual ::ItemInstance asItemInstance(::Block const& block, ::BlockActor const* blockActor) const;

    virtual void
    spawnAfterBreak(::BlockSource&, ::Block const&, ::BlockPos const&, ::ResourceDropsContext const&) const;

    virtual ::Block const& getPlacementBlock(
        ::Actor const&    by,
        ::BlockPos const& pos,
        uchar             face,
        ::Vec3 const&     clickPos,
        int               itemValue
    ) const;

    virtual bool isAttachedTo(::BlockSource& region, ::BlockPos const& pos, ::BlockPos& outAttachedTo) const;

    virtual bool attack(::Player* player, ::BlockPos const& pos) const;

    virtual bool shouldTriggerEntityInside(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity) const;

    virtual bool canBeBuiltOver(
        ::Block const&       block,
        ::BlockSource const& region,
        ::BlockPos const&    pos,
        ::BlockType const&   newBlock
    ) const;

    virtual bool canBeBuiltOver(::Block const& block, ::BlockSource const&, ::BlockPos const&) const;

    virtual void triggerEvent(::BlockSource& region, ::BlockPos const& pos, int b0, int b1) const;

#if defined(LL_PLAT_A)
    virtual bool
    hasTag(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::std::string const& tagName) const;
#endif

    virtual ::MobSpawnerData const* getMobToSpawn(::SpawnConditions const& conditions, ::BlockSource& region) const;

    virtual bool shouldStopFalling(::Actor& entity) const;

    virtual bool pushesUpFallingBlocks() const;

    virtual bool canHaveExtraData() const;

    virtual bool hasComparatorSignal() const;

    virtual int
    getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const;

    virtual bool canSlide(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool canInstatick() const;

    virtual bool canSpawnAt(::BlockSource const& region, ::BlockPos const& pos) const;

    virtual void notifySpawnedAt(::BlockSource& region, ::BlockPos const& pos) const;

    virtual bool causesFreezeEffect() const;

    virtual ::std::string buildDescriptionId(::Block const& block) const;

    virtual bool isSeasonTinted(::Block const& block, ::BlockSource& region, ::BlockPos const& p) const;

    virtual void onGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context);

    virtual float getShadeBrightness(::Block const& block) const;

    virtual int telemetryVariant(::BlockSource& region, ::BlockPos const& pos) const;

    virtual int getVariant(::Block const& block) const;

    virtual bool canSpawnOn(::Actor* actor) const;

    virtual ::Block const& getRenderBlock() const;

    virtual uchar getMappedFace(uchar face, ::Block const& block) const;

    virtual ::Flip getFaceFlip(uchar face, ::Block const& block) const;

    virtual void animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    virtual void animateTick(::BlockAnimateTickData const& tickData) const;

#if !defined(LL_PLAT_A)
    virtual ::Brightness getLightEmission(::Block const& block) const;
#endif

    virtual ::Block const* tryLegacyUpgrade(ushort extraData) const;

    virtual bool dealsContactDamage(::Actor const& actor, ::Block const& block, bool isPathFinding) const;

    virtual ::Block const* tryGetInfested(::Block const& block) const;

    virtual ::Block const* tryGetUninfested(::Block const& block) const;

    virtual void _addHardCodedBlockComponents(::Experiments const& experiments);

    virtual void onRemove(::BlockSource& region, ::BlockPos const& pos) const;

    virtual void onExploded(::BlockSource& region, ::BlockPos const& pos, ::Actor* entitySource) const;

    virtual void onStandOn(::EntityContext& entity, ::BlockPos const& pos) const;

    virtual bool shouldTickOnSetBlock() const;

    virtual bool isInteractiveBlock() const;

    virtual bool allowStateMismatchOnPlacement(::Block const& clientTarget, ::Block const& serverTarget) const;

    virtual bool canSurvive(::BlockSource& region, ::BlockPos const& pos) const;

    virtual ::BlockRenderLayer getRenderLayer(::Block const& block, ::BlockSource&, ::BlockPos const& pos) const;

    virtual int getExtraRenderLayers() const;

    virtual ::HashedString const& getCullingLayer() const;

    virtual float getBounciness(::IConstBlockSource const& region, ::BlockPos const& pos) const;

    virtual ::Brightness getLight(::Block const& block) const;

#if defined(LL_PLAT_A)
    virtual ::Brightness getLightEmission(::Block const&) const;
#endif

    virtual ::Brightness getEmissiveBrightness(::Block const& block) const;

    virtual ::mce::Color getMapColor(::BlockSource& source, ::BlockPos const& pos, ::Block const& block) const;

    virtual ::Block const& getInitialDefaultState();

    virtual void _onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor* sourceActor) const;

    virtual void entityInside(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) BlockType(::std::string const& nameId, int id, ::Material const& material);

    MCNAPI ::std::optional<int> _tryLookupAlteredStateCollection(uint64 stateId, ushort blockData) const;

    MCNAPI ::Block const* _trySetStateFromAlteredStateCollection(uint64 stateId, int val, ushort blockData) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockType& addBlockProperties(::BlockProperty addedProperties);

    MCNAPI ::BlockType& addComponent(::BlockComponentDescription const& blockComponentDescription);
#endif

    MCNAPI void addGetPlacementBlockCallback(::std::unique_ptr<::BlockTrait::IGetPlacementBlockCallback> callback);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockType& addState(::BlockState const& state);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockType& addState(::BlockState const& state, uint64 variationCount);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockType& addTag(::HashedString const& tag);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockType& addTrait(::BlockTrait::ITrait const& trait);

    MCNAPI bool anyOf(::std::initializer_list<::std::reference_wrapper<::HashedString const>> blockTypeIdList) const;
#endif

    MCNAPI ::std::string buildDescriptionName(::Block const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canHurtAndBreakItem() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canProvideFullSupport(::Block const& block, uchar face) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canReactToNeighborsDuringInstatick() const;
#endif

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& connectionUpdate(
        ::BlockSource&                   region,
        ::Block const&                   block,
        ::BlockPos const&                pos,
        ::NeighborBlockDirections const& neighborBlockDirections
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void createBlockPermutations(uint latestUpdaterVersion);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void finalizeBlockComponentStorage();

    MCNAPI void finalizeScriptCustomComponents(::ScriptBlockCustomComponentsFinalizer& finalizer);

#if defined(LL_PLAT_A)
    MCNAPI void forEachAlteredBlockState(::brstd::function_ref<bool(::BlockState const&)> callback) const;

    MCNAPI void forEachBlockPermutation(::brstd::function_ref<bool(::Block const&)> callback) const;

    MCNAPI bool forEachBlockPermutationMutable(::brstd::function_ref<bool(::Block&)> callback);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void forEachBlockStateInstance(::brstd::function_ref<bool(::BlockStateInstance const&)> callback) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getAllowsRunes() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockActorType getBlockEntityType() const;

#if defined(LL_PLAT_A)
    MCNAPI short getBlockItemId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockState const* getBlockState(::HashedString const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockStateGroup* getBlockStateGroup();

    MCNAPI ::BlockStateGroup const* getBlockStateGroup() const;

    MCNAPI bool getClientPredictionOverride(::BlockClientPredictionOverrides type) const;
#endif

    MCNAPI ::std::vector<::CommandName> getCommandNames() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::CreativeItemCategory getCreativeCategory() const;
#endif

    MCNAPI void getDebugText(::std::vector<::std::string>& outputInfo, ::BlockPos const& debugPos) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const& getDefaultState() const;

    MCNAPI ::std::string const& getDescriptionId() const;

    MCNAPI float getDestroySpeed() const;

    MCNAPI ::BlockEvents::BlockEventManager& getEventManager();

    MCNAPI int getExperienceDrop(::Random& random) const;

    MCNAPI float getExplosionResistance() const;

    MCNAPI float getFriction() const;

    MCNAPI ::Material const& getMaterial() const;

    MCNAPI ::std::string const& getNamespace() const;

    MCNAPI ::HashedString const& getRawNameHash() const;

    MCNAPI ::std::string const& getRawNameId() const;

    MCNAPI ::BlockRenderLayer getRenderLayer() const;

    MCNAPI ::BaseGameVersion const& getRequiredBaseGameVersion() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ResourceDrops getResourceDrops(
        ::Block const&                block,
        ::IRandom&                    random,
        ::ResourceDropsContext const& resourceDropsContext
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::VoxelShapes::VoxelShapeRegistry const* getShapeRegistry() const;

    MCNAPI ::Block const& getStateFromLegacyData(ushort data) const;

    MCNAPI float getThickness() const;

    MCNAPI ::TintMethod getTintMethod() const;

    MCNAPI float getTranslucency() const;

    MCNAPI uint64 getUniquePermutations() const;

    MCNAPI bool hasAnyProperty(::BlockProperty typeBitset) const;

    MCNAPI bool hasBlockEntity() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool hasNonLegacyState(::HashedString const& name) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasNonLegacyState(uint64 const& stateType) const;

    MCNAPI bool hasProperty(::BlockProperty type) const;

    MCNAPI bool hasResourceDropsStrategy() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasState(::BlockState const& stateType) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasState(::HashedString const& name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::HashedString const& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasTag(uint64 const& tag) const;

    MCNAPI void initializeBlockStateGroup();

    MCNAPI bool isAir() const;

    MCNAPI bool isCropBlock() const;

    MCNAPI bool isDuplicatedAliasName() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isFallingBlock() const;

    MCNAPI bool isMotionBlockingBlock() const;

    MCNAPI bool isOpaqueFullBlock() const;

    MCNAPI bool isSolid() const;

    MCNAPI bool isSolidBlockingBlock() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool isValidSpawn(
        ::BlockSource&                 region,
        ::Block const&                 state,
        ::BlockPos                     pos,
        ::br::spawn::EntityType const& entityType
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isVanilla() const;
#endif

    MCNAPI bool matchesStates(::BlockType const& blockType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::BlockActor> newBlockEntity(::BlockPos const& pos) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void onFallOnBase(::BlockEvents::BlockEntityFallOnEvent& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI void onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor* sourceActor) const;

    MCNAPI ::BlockType& overrideBlockProperties(::BlockProperty newProperties);

    MCNAPI bool requiresCorrectToolForDrops() const;

    MCNAPI ::BlockType& setAllowsRunes(bool interference);

    MCNAPI ::BlockType& setCanBeExtraBlock(bool state);

    MCNAPI ::BlockType& setCanBeOriginalSurface(bool canBeOriginalSurface);

    MCNAPI ::BlockType& setCategory(::SharedTypes::CreativeItemCategory creativeCategory);

    MCNAPI void setClientPredictionOverride(::BlockClientPredictionOverrides type, bool val);

    MCNAPI void setEnableDataDrivenVanillaBlocksAndItems(bool enabled);

    MCNAPI ::BlockType& setExperienceDrop(::IntRange dropRange);

    MCNAPI ::BlockType& setFriction(float friction);

    MCNAPI void setIgnoreBlockForInsideCubeRenderer(bool ignoreBlockForInsideCubeRenderer);

    MCNAPI ::BlockType& setIsHiddenInCommands(bool isHiddenInCommands);

    MCNAPI ::BlockType& setIsValidSpawn(
        bool (*predicate)(::BlockSource const&, ::Block const&, ::BlockPos, ::br::spawn::EntityType const&)
    );

    MCNAPI void setIsVanillaBlock(bool isVanilla);

    MCNAPI ::BlockType& setLightBlock(::Brightness brightness);

    MCNAPI ::BlockType& setLightEmission(::Brightness brightness);

    MCNAPI ::BlockType& setMapColor(::mce::Color const& color);

    MCNAPI ::BlockType& setMinRequiredBaseGameVersion(::BaseGameVersion const& baseGameVersion);
#endif

    MCNAPI ::BlockType& setNameId(::std::string const& id);

#if defined(LL_PLAT_A)
    MCNAPI void setOnlyPermutationandDefaultState(::std::unique_ptr<::Block> block);

    MCNAPI void setOpaqueFullBlock(bool opaqueFullBlock);
#endif

    MCNAPI void setPreFlatteningName(::std::string preFlattenName);

#if defined(LL_PLAT_A)
    MCNAPI void setPushesOutItems(bool pushesOutItems);

    MCNAPI void setRandomTickingExtraLayer(bool tick);

    MCNAPI ::BlockType& setRequiresCorrectToolForDrops();

    MCNAPI void setResourceDropsStrategy(::std::unique_ptr<::IResourceDropsStrategy> dropsStrategy);

    MCNAPI void setShapeRegistry(::std::shared_ptr<::VoxelShapes::VoxelShapeRegistry> shapeRegistry);

    MCNAPI void setSolid(bool solid);

    MCNAPI ::BlockType& setTintMethod(::TintMethod tintMethod);

    MCNAPI ::BlockType& setTranslucency(float translucency);

    MCNAPI void setVisualShape(::AABB const& shape);

    MCNAPI void setVisualShape(::Vec3 const& min, ::Vec3 const& max);

    MCNAPI bool shouldRandomTick() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool shouldTriggerOnStandOn(::Actor& entity, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void spawnResources(
        ::BlockSource&                region,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::IRandom&                    random,
        ::ResourceDropsContext const& resourceDropsContext,
        ::Actor const*                actorContext
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* tryGetStateFromLegacyData(ushort data) const;

    MCNAPI bool updateTallestCollisionShape(
        ::Block const&                                     block,
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::AABB const&                                      intersectTestBox,
        ::optional_ref<::GetCollisionShapeInterface const> entity,
        ::AABB&                                            result,
        ::Vec3 const&                                      posToMinimizeDistanceToIfMatchingHeight,
        float&                                             currentDistanceSqr
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool anyOf(::gsl::span<::std::reference_wrapper<::HashedString const> const> const& blockTypeIdList) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockType(::BlockType const&) = default;

    BlockType(::BlockType&&) = default;

    ::BlockType& operator=(::BlockType const&) = default;

    ::BlockType& operator=(::BlockType&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockType();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void DEPRECATEDcallOnGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context);

    MCNAPI static bool addAABB(::AABB const& shape, ::AABB const* intersectTestBox, ::std::vector<::AABB>& inoutBoxes);
#endif

    MCNAPI static ::std::string buildDescriptionIdFromNameInfo(::BlockType::NameInfo const& nameInfo);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::BlockType::NameInfo extractBlockNameInfo(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI static ::BlockType::HorizontalDirectionBits
    getConnectedDirections(::Block const& thisBlock, ::BlockPos const& pos, ::IConstBlockSource const& region);

    MCNAPI static uchar getPlacementFacingAll(::Actor const& entity, ::BlockPos const& pos, float yRotOffsetDegree);

    MCNAPI static uchar
    getPlacementFacingAllExceptAxisY(::Actor const& entity, ::BlockPos const& pos, float yRotOffsetDegree);

    MCNAPI static ::ItemActor* popResource(
        ::BlockSource&        region,
        ::BlockPos const&     pos,
        ::ItemInstance const& itemInstance,
        ::Actor const*        actorContext
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ItemActor* popResource(
        ::BlockSource&     region,
        ::BlockPos const&  pos,
        ::ItemStack const& item,
        ::Actor const*     actorContext
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& BLOCK_DESCRIPTION_PREFIX();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& nameId, int id, ::Material const& material);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* $getNextBlockPermutation(::Block const& currentBlock) const;

#if !defined(LL_PLAT_A)
    MCFOLD bool
    $hasTag(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::std::string const& tagName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HitResult $clip(
        ::Block const&                                     block,
        ::BlockSource const&                               region,
        ::BlockPos const&                                  pos,
        ::Vec3 const&                                      A,
        ::Vec3 const&                                      B,
        ::ShapeType                                        shapeType,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB $getCollisionShape(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $getCollisionShapeForCamera(
        ::AABB&                    outAABB,
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $addCollisionShapes(
        ::Block const&                                     block,
        ::IConstBlockSource const&                         region,
        ::BlockPos const&                                  pos,
        ::AABB const*                                      intersectTestBox,
        ::std::vector<::AABB>&                             inoutBoxes,
        ::optional_ref<::GetCollisionShapeInterface const> entity
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $addAABBs(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB const*              intersectTestBox,
        ::std::vector<::AABB>&     inoutBoxes
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB const& $getOutline(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferValue
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::AABB const& $getVisualShapeInWorld(
        ::Block const&             block,
        ::IConstBlockSource const& region,
        ::BlockPos const&          pos,
        ::AABB&                    bufferAABB
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::AABB const& $getVisualShape(::Block const& block, ::AABB& bufferAABB) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AABB const& $getUIShape(::Block const& block, ::AABB& bufferAABB) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $getLiquidClipVolume(
        ::Block const&    block,
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::AABB&           includeBox
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $isObstructingChests(::BlockSource& region, ::BlockPos const& pos, ::Block const& thisBlock) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 $randomlyModifyPosition(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onProjectileHit(::BlockSource& region, ::BlockPos const& pos, ::Actor const& projectile) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onLightningHit(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $liquidCanFlowIntoFromDirection(
        uchar                                                     flowIntoFacing,
        ::std::function<::Block const&(::BlockPos const&)> const& getBlock,
        ::BlockPos const&                                         pos
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $canProvideSupport(::Block const& block, uchar face, ::BlockSupportType type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canProvideMultifaceSupport(::Block const& block, uchar face) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isMovingBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::CopperBehavior const* $tryGetCopperBehavior() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isStemBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isContainerBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isCraftingBlock() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isLavaBlocking() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isFenceBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isThinFenceBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isWallBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSlabBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isChestBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isRailBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isLeverBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isCandleCakeBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isMultifaceBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSignalSource() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isConsumerComponent() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeOriginalSurface(bool aboveSeaLevel) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSilentWhenJumpingOff() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValidAuxValue(int value) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $canFillAtPos(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const& $sanitizeFillBlock(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onFillBlock(::BlockSource& region, ::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getDirectSignal(::BlockSource& region, ::BlockPos const& pos, int dir) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::HashedString> $getRequiredMedium() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $shouldConnectToRedstone(::BlockSource& region, ::BlockPos const& pos, ::Direction::Type direction) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $handlePrecipitation(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        float             downfallAmount,
        float             temperature
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeUsedInCommands(::BaseGameVersion const& baseGameVersion) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $checkIsPathable(::Actor& entity, ::BlockPos const& lastPathPos, ::BlockPos const& pathPos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldDispense(::BlockSource& region, ::Container& container) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $transformOnFall(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, float fallDistance) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onMove(::BlockSource& region, ::BlockPos const& from, ::BlockPos const& to) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $detachesOnPistonMove(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $movedByPiston(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onStructureBlockPlace(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setupRedstoneComponent(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $requiresLegacyRedstoneSetup() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isPreservingMediumWhenPlaced(::BlockType const* medium) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isFilteredOut(::BlockRenderLayer heldItemRenderLayer) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canRenderSelectionOverlay(::BlockRenderLayer heldItemRenderLayer) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $ignoreEntitiesOnPistonMove(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* actor, ::FertilizerType fType) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayConsumeFertilizer(::BlockSource& region) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $canBeFertilized(::BlockSource& region, ::BlockPos const& pos, ::Block const& aboveBlock) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayPick() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $mayPick(::BlockSource const& region, ::Block const& block, bool liquid) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayPlace(::BlockSource& region, ::BlockPos const& pos, uchar face) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayPlace(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $mayPlaceOn(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $tryToPlace(
        ::BlockSource&                 region,
        ::BlockPos const&              pos,
        ::Block const&                 block,
        ::ActorBlockSyncMessage const* syncMsg
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $tryToTill(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Actor&          entity,
        ::ItemStack&      item,
        ::HandSlot        handSlot
    ) const;

#if !defined(LL_PLAT_A)
    MCFOLD bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion version) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $breaksFallingBlocks(::Block const& block, ::BaseGameVersion const version) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $destroy(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::Actor* entitySource) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $getIgnoresDestroyPermissions(::Actor& entity, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $neighborChanged(::BlockSource& region, ::BlockPos const& pos, ::BlockPos const& neighborPos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $getSecondPart(::IConstBlockSource const& region, ::BlockPos const& pos, ::BlockPos& out) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Block const* $playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemInstance $asItemInstance(
        ::Block const&      block,
        ::BlockActor const* blockActor
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $spawnAfterBreak(::BlockSource&, ::Block const&, ::BlockPos const&, ::ResourceDropsContext const&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getPlacementBlock(
        ::Actor const&    by,
        ::BlockPos const& pos,
        uchar             face,
        ::Vec3 const&     clickPos,
        int               itemValue
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $isAttachedTo(::BlockSource& region, ::BlockPos const& pos, ::BlockPos& outAttachedTo) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $attack(::Player* player, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $shouldTriggerEntityInside(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $canBeBuiltOver(
        ::Block const&       block,
        ::BlockSource const& region,
        ::BlockPos const&    pos,
        ::BlockType const&   newBlock
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $canBeBuiltOver(::Block const& block, ::BlockSource const&, ::BlockPos const&) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $triggerEvent(::BlockSource& region, ::BlockPos const& pos, int b0, int b1) const;

#if defined(LL_PLAT_A)
    MCNAPI bool
    $hasTag(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::std::string const& tagName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MobSpawnerData const* $getMobToSpawn(
        ::SpawnConditions const& conditions,
        ::BlockSource&           region
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $shouldStopFalling(::Actor& entity) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $pushesUpFallingBlocks() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canHaveExtraData() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $hasComparatorSignal() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    int $getComparatorSignal(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, uchar dir) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canSlide(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canInstatick() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canSpawnAt(::BlockSource const& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $notifySpawnedAt(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $causesFreezeEffect() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string $buildDescriptionId(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $isSeasonTinted(::Block const& block, ::BlockSource& region, ::BlockPos const& p) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onGraphicsModeChanged(::BlockGraphicsModeChangeContext const& context);

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getShadeBrightness(::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $telemetryVariant(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getVariant(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canSpawnOn(::Actor* actor) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const& $getRenderBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uchar $getMappedFace(uchar face, ::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Flip $getFaceFlip(uchar face, ::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $animateTickBedrockLegacy(::BlockAnimateTickData const& tickData) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $animateTick(::BlockAnimateTickData const& tickData) const;

#if !defined(LL_PLAT_A)
    MCAPI ::Brightness $getLightEmission(::Block const& block) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const* $tryLegacyUpgrade(ushort extraData) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $dealsContactDamage(::Actor const& actor, ::Block const& block, bool isPathFinding) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const* $tryGetInfested(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Block const* $tryGetUninfested(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_addHardCodedBlockComponents(::Experiments const& experiments);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onRemove(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $onExploded(::BlockSource& region, ::BlockPos const& pos, ::Actor* entitySource) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onStandOn(::EntityContext& entity, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldTickOnSetBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isInteractiveBlock() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $allowStateMismatchOnPlacement(::Block const& clientTarget, ::Block const& serverTarget) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canSurvive(::BlockSource& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::BlockRenderLayer $getRenderLayer(::Block const& block, ::BlockSource&, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getExtraRenderLayers() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString const& $getCullingLayer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getBounciness(::IConstBlockSource const& region, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Brightness $getLight(::Block const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Brightness $getLightEmission(::Block const&) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Brightness $getEmissiveBrightness(::Block const& block) const;

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::mce::Color $getMapColor(::BlockSource& source, ::BlockPos const& pos, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& $getInitialDefaultState();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $_onHitByActivatingAttack(::BlockSource& region, ::BlockPos const& pos, ::Actor* sourceActor) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $entityInside(::BlockSource& region, ::BlockPos const& pos, ::Actor& entity) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
