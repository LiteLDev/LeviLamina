#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/ActorFlags.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/common/SubClientId.h"
#endif
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/input/NewInteractionModel.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/util/MolangVariableMap.h"
#include "mc/util/VariantParameterList.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorDefinitionPtr.h"
#include "mc/world/actor/ActorEvent.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFlags.h"
#endif
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ActorResetRule.h"
#include "mc/world/actor/ActorSwingSource.h"
#include "mc/world/actor/ActorTerrainInterlockData.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/ActorVersion.h"
#include "mc/world/actor/ArmorMaterialType.h"
#include "mc/world/actor/BuiltInActorComponents.h"
#include "mc/world/actor/SpawnRuleEnum.h"
#include "mc/world/actor/SynchedActorDataEntityWrapper.h"
#include "mc/world/actor/animation/AnimationComponentGroupType.h"
#if defined(LL_PLAT_A)
#include "mc/world/effect/MobEffectIds.h"
#endif
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/level/ShapeType.h"

// auto generated forward declare list
// clang-format off
class AABB;
class ActionEvent;
class ActionQueue;
class ActorDamageSource;
class ActorDefinitionDescriptor;
class ActorDefinitionDiffList;
class ActorDefinitionGroup;
class ActorHurtResult;
#if defined(LL_PLAT_A)
class ActorOwnerComponent;
#endif
class ActorRuntimeID;
class AnimationComponent;
class Attribute;
class AttributeInstanceConstRef;
class BaseAttributeMap;
class Block;
class BlockPos;
class BlockSource;
class ChangeDimensionPacket;
class CompoundTag;
class DataLoadHelper;
class Dimension;
class DynamicProperties;
class EntityRegistry;
class FishingHook;
#if defined(LL_PLAT_A)
class GameEvent;
#endif
class GetCollisionShapeInterface;
class IConstBlockSource;
class ILevel;
class IOptionsReader;
class Interaction;
class ItemActor;
class ItemDescriptor;
class ItemStack;
class ItemStackBase;
#if defined(LL_PLAT_A)
class Level;
#endif
class LootTable;
class Matrix;
class MerchantRecipeList;
class Mob;
class MobEffect;
class MobEffectInstance;
#if defined(LL_PLAT_A)
class ModelPartLocator;
#endif
class Packet;
class Player;
class Random;
class RenderParams;
class RideableComponent;
class RopeSystem;
class SpatialActorNetworkData;
class StrictEntityContext;
class UpdateEquipPacket;
class UpdateTradePacket;
class Vec2;
namespace Bedrock::Safety { class RedactableString; }
namespace MovementDataExtractionUtility { class SnapshotAccessor; }
#if defined(LL_PLAT_A)
namespace VehicleUtils { struct VehicleRootInfo; }
#endif
#if !defined(LL_PLAT_S)
namespace brstd { template <uint64 T0, typename T1> class bitset; }
#endif
#if defined(LL_PLAT_A)
struct AABBShapeComponent;
#endif
struct ActorDefinitionIdentifier;
struct ActorLink;
#if defined(LL_PLAT_A)
struct ActorRotationComponent;
#endif
struct BoneCacheKey;
struct DimensionType;
struct DistanceSortedActor;
#if !defined(LL_PLAT_S)
struct DynamicRenderOffsetComponent;
#endif
struct EquipmentTable;
struct HurtParameters;
#if !defined(LL_PLAT_S)
struct InterpolationPair;
#endif
struct MutableAttributeWithContext;
struct SoundEventIdentifier;
#if !defined(LL_PLAT_S)
struct StateVectorComponent;
#endif
#if defined(LL_PLAT_A)
struct ValidMutableAttributeWithContext;
struct VariantParameterListConst;
#endif
template <typename T0> class optional_ref;
// clang-format on

class Level;

class Actor {
public:
    // Actor inner types define
#if !defined(LL_PLAT_A)
    using EntityBlockCollisionCallback =
        ::std::function<void(::BlockSource&, ::Block const&, ::BlockPos const&, ::Actor&)>;
#endif

public:
    LLNDAPI class EntityContext&       getEntityContext() { return mEntityContext; }
    LLNDAPI class EntityContext const& getEntityContext() const { return mEntityContext; }

    LLNDAPI float distanceTo(::Vec3 const& pos) const;

    LLNDAPI float distanceToSqr(::Actor const& e) const;

    LLNDAPI float distanceToSqr(::Vec3 const& pos) const;

    LLAPI void refresh();

    LLAPI optional_ref<Actor> clone(Vec3 const& pos, std::optional<DimensionType> dimId = std::nullopt) const;

    LLNDAPI std::string const& getTypeName() const;

    LLNDAPI class Vec3 getFeetPos() const;

    LLNDAPI class Vec3 getHeadPos() const;

    LLNDAPI class BlockPos getFeetBlockPos() const;

    LLNDAPI bool isSimulatedPlayer() const;

    LLNDAPI bool isOnGround() const;

    LLAPI void setOnFire(int time, bool hasEffect = true);
    LLAPI void stopFire();

    LLNDAPI Vec3  getVelocity() const;
    LLNDAPI float getPosDeltaPerSecLength() const;

    LLAPI bool hurtByCause(
        float                                   damage,
        ::SharedTypes::Legacy::ActorDamageCause cause    = ::SharedTypes::Legacy::ActorDamageCause::Override,
        optional_ref<Actor>                     attacker = std::nullopt
    );

    LLNDAPI class HitResult traceRay(
        float                                                                          tMax         = 5.5f,
        bool                                                                           includeActor = true,
        bool                                                                           includeBlock = true,
        std::function<bool(class BlockSource const&, class Block const&, bool)> const& blockCheckFunction =
            [](auto&&...) -> bool { return true; }
    ) const;

    LLAPI void teleport(class Vec3 const& pos, DimensionType dimId, class Vec2 const& rotation);
    LLAPI void teleport(class Vec3 const& pos, DimensionType dimId);

    LLAPI void setName(std::string const& name);

    LLNDAPI float evalMolang(std::string const& expression);

    LLNDAPI AABB const& getAABB() const { return mBuiltInComponents.mAABBShapeComponent->mAABB; }

#if !defined(LL_PLAT_A)
    LLAPI static ::Actor* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);
#endif

    [[nodiscard]] Level& getLevel() const { return *reinterpret_cast<Level*>(mLevel); }

    [[nodiscard]] Vec3 const& getPosition() const { return mBuiltInComponents.mStateVectorComponent->mPos; }

    [[nodiscard]] Vec3 const& getPosDelta() const { return mBuiltInComponents.mStateVectorComponent->mPosDelta; }

    [[nodiscard]] Vec2 const& getRotation() const { return mBuiltInComponents.mActorRotationComponent->mRot; }

    [[nodiscard]] bool hasCategory(ActorCategory category) const { return (mCategories & category) == category; }

#if !defined(LL_PLAT_A)
    LLNDAPI ::DimensionType getDimensionId() const;
#endif

    [[nodiscard]] inline bool isType(::ActorType type) const { return getEntityTypeId() == type; }

#if !defined(LL_PLAT_A)
    LLNDAPI bool isPlayer() const;
#endif

    [[nodiscard]] inline bool isClientSide() const { return !mLevel; }

    LLNDAPI bool isTouchingDamageBlock() const;

#if !defined(LL_PLAT_A)
    LLNDAPI int getHealth() const;
#endif

    LLNDAPI int getMaxHealth() const;

    LLNDAPI bool isInWorld() const;

    LLNDAPI ItemStack const& getArmor(::SharedTypes::Legacy::ArmorSlot slot) const;

    LLNDAPI bool getStatusFlag(::ActorFlags flag) const;

    LLNDAPI bool isOnHotBlock() const;

    [[nodiscard]] bool isSwimming() const { return getStatusFlag(::ActorFlags::Swimming); }
    [[nodiscard]] bool isMoving() const { return getStatusFlag(::ActorFlags::Moving); }
    [[nodiscard]] bool isSprinting() const { return getStatusFlag(::ActorFlags::Sprinting); }
    [[nodiscard]] bool isSneaking() const { return getStatusFlag(::ActorFlags::Sneaking); }
    [[nodiscard]] bool isCrawling() const { return getStatusFlag(::ActorFlags::Crawling); }
    [[nodiscard]] bool isGliding() const { return getStatusFlag(::ActorFlags::Gliding); }
    [[nodiscard]] bool isDancing() const { return getStatusFlag(::ActorFlags::Dancing); }
    [[nodiscard]] bool canFly() const { return getStatusFlag(::ActorFlags::Canfly); }
    [[nodiscard]] bool isHurt() const {
        if (auto health = getHealth(); health > 0 && health < getMaxHealth()) {
            return true;
        } else {
            return false;
        }
    }

    LLNDAPI ::ItemStack const& getOffhandSlot() const;

    LLNDAPI bool isDead() const;

    LLNDAPI ::ItemStack const& getEquippedSlot(::SharedTypes::Legacy::EquipmentSlot slot) const;

public:
    // member variables
    // NOLINTBEGIN
    ::EntityContext                                mEntityContext;
    ::VariantParameterList                         mInitParams;
    ::std::string                                  mCustomInitEventName;
    ::ActorInitializationMethod                    mInitMethod;
    bool                                           mForceInitMethodToSpawnOnReload;
    bool                                           mAdded;
    ::ActorDefinitionGroup*                        mDefinitions;
    ::std::unique_ptr<::ActorDefinitionDescriptor> mCurrentDescription;
    ::std::shared_ptr<::RopeSystem>                mLeashRopeSystem;
    ::std::string                                  mAlias;
    ::std::optional<::glm::mat4x4>                 mPreviousRenderTransform;
    int                                            mLastHurtByPlayerTime;
    ::brstd::flat_map<
        ::BoneCacheKey,
        ::Matrix,
        ::std::less<::BoneCacheKey>,
        ::std::vector<::BoneCacheKey>,
        ::std::vector<::Matrix>>
                                                 mPreviousBoneMatrices;
    ::SynchedActorDataEntityWrapper              mEntityData;
    ::std::unique_ptr<::SpatialActorNetworkData> mNetworkData;
    ::Vec3                                       mSentDelta;
    float                                        mScale;
    float                                        mScalePrev;
    bool                                         mIgnoreLighting;
    bool                                         mFilterLighting;
    float                                        mStepSoundVolume;
    float                                        mStepSoundPitch;
    ::AABB*                                      mLastHitBB;
    uint64                                       mNameTagHash;
    float                                        mShadowOffset;
    float                                        mPushThrough;
    int                                          mTickCount;
    int                                          mInvulnerableTime;
    int                                          mLastHealth;
    bool                                         mInvulnerable;
    int                                          mFlameTexFrameIndex;
    float                                        mFlameFrameIncrementTime;
    bool                                         mAlwaysFireImmune;
    bool                                         mInheritRotationWhenRiding;
    bool                                         mForcedLoading;
    bool                                         mHighlightedThisFrame;
    bool                                         mInitialized;
    bool                                         mProcessedOnChunkDiscard;
    float                                        mSoundVolume;
    int                                          mShakeTime;
    ::ActorUniqueID                              mLegacyUniqueID;
    ::WeakRef<::Dimension>                       mDimension;
    ::ILevel*                                    mLevel;
    ::HashedString                               mActorRendererId;
    ::ActorCategory                              mCategories;
    ::ActorVersion                               mVersion;
    ::BuiltInActorComponents                     mBuiltInComponents;
    ::HashedString                               mActorRendererIdThatAnimationComponentWasInitializedWith;
    bool                                         mChanged;
    bool                                         mRemoved;
    bool                                         mMovedToLimbo;
    bool                                         mMovedToUnloadedChunk;
    bool                                         mBlocksBuilding;
    ::std::shared_ptr<::AnimationComponent>      mAnimationComponent;
    ::std::shared_ptr<::AnimationComponent>      mUIAnimationComponent;
    ::ActorUniqueID                              mTargetId;
    ::ActorUniqueID                              mInLovePartner;
    ::std::unique_ptr<::CompoundTag>             mPersistingTradeOffers;
    int                                          mPersistingTradeRiches;
    bool                                         mPersistingTrade;
    bool                                         mEffectsDirty;
    bool                                         mLootDropped;
    bool                                         mLoadedFromNBTThisFrame;
    ::mce::Color                                 mHurtColor;
    ::std::unique_ptr<::ActorDefinitionDiffList> mDefinitionList;
    ::std::unique_ptr<::CompoundTag>             mLoadedActorPropertyTag;
    ::ActorDefinitionPtr                         mActorDefinitionPtr;
    ::std::string                                mFilteredNameTag;
    ::ActorTerrainInterlockData                  mTerrainInterlockData;
    bool                                         mWasHurtThisTick;
    bool                                         mWasHurtLastTick;
    ::ActorUniqueID                              mLastHurtMobId;
    ::ActorUniqueID                              mLastHurtByMobId;
    ::ActorUniqueID                              mLastHurtByPlayerId;
    uint64                                       mLastHurtTimestamp;
    ::SharedTypes::Legacy::ActorDamageCause      mLastHurtCause;
    float                                        mLastHurt;
    int                                          mLastHurtMobTimestamp;
    int                                          mLastHurtByMobTime;
    int                                          mLastHurtByMobTimestamp;
    bool                                         mIsPredictableProjectile;
    bool                                         mIsRenderingInUI;
#if !defined(LL_PLAT_S)
    bool mIsOnScreen;
    bool mUpdateBonesAndEffects;
#endif
    bool                             mUpdateEffects;
    bool                             mCanPickupItems;
    bool                             mHasSetCanPickupItems;
    bool                             mChainedDamageEffects;
    int                              mAffectedByWaterBottleTicksToEffect;
    ::SpawnRuleEnum                  mSpawnRulesEnum;
    ::std::unique_ptr<::ActionQueue> mActionQueue;
    ::MolangVariableMap              mMolangVariables;
    ::ActorUniqueID                  mFishingHookID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void outOfWorld();

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    virtual void reloadHardcodedClient(::ActorInitializationMethod method);

    virtual void initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    virtual void reloadComponents(::ActorInitializationMethod, ::VariantParameterList const&);

    virtual void _serverInitItemStackIds();

    virtual void _doInitialMove();

    virtual bool hasComponent(::HashedString const& name) const;

    virtual ~Actor();

    virtual void resetUserPos(::ActorResetRule resetRule);

    virtual ::ActorType getOwnerEntityType();

    virtual void remove();

    virtual ::Vec3 getFiringPos() const;

    virtual float getInterpolatedBodyRot(float a = 0.0f) const;

    virtual float getInterpolatedHeadRot(float a = 0.0f) const;

    virtual float getInterpolatedBodyYaw(float a = 0.0f) const;

    virtual float getYawSpeedInDegreesPerSecond() const;

#if !defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int) const;
#endif

#if defined(LL_PLAT_A)
    virtual ::Vec3 getInterpolatedRidingOffset(float, int const) const;
#endif

    virtual bool isFireImmune() const;

    virtual void blockedByShield(::ActorDamageSource const& source, ::Actor& blocker);

    virtual bool canDisableShield();

    virtual void
    teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    virtual void lerpMotion(::Vec3 const& delta);

    virtual ::std::unique_ptr<::Packet> tryCreateAddActorPacket();

    virtual void normalTick();

    virtual void baseTick();

    virtual void passengerTick();

    virtual bool startRiding(::Actor& vehicle, bool forceRiding);

    virtual void addPassenger(::Actor& passenger);

    virtual ::std::string getExitTip(::std::string const& kind, ::InputMode mode, ::NewInteractionModel scheme) const;

    virtual ::std::string getEntityLocNameString() const;

    virtual bool isInvisible() const;

    virtual bool canShowNameTag() const;

    virtual ::mce::Color getNameTagTextColor() const;

    virtual float getShadowRadius() const;

    virtual ::Vec3 getHeadLookVector(float a = 0.0f) const;

    virtual bool canInteractWithOtherEntitiesInGame() const;

    virtual float getBrightness(float a, ::IConstBlockSource const& region) const;

    virtual void playerTouch(::Player& player);

    virtual bool isImmobile() const;

    virtual bool isSilentObserver() const;

    virtual bool isSleeping() const;

    virtual void setSleeping(bool val);

    virtual void setSneaking(bool value);

    virtual bool isBlocking() const;

    virtual bool isDamageBlocked(::ActorDamageSource const& source) const;

    virtual bool isAlive() const;

    virtual bool isOnFire() const;

    virtual bool isSurfaceMob() const;

    virtual bool isTargetable() const;

    virtual void setTarget(::Actor* entity);

    virtual bool isValidTarget(::Actor* attacker) const;

    virtual ::ActorHurtResult attack(::Actor& target, ::SharedTypes::Legacy::ActorDamageCause const& cause);

    virtual void performRangedAttack(::Actor& target, float);

#if !defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID ownerId);
#endif

#if defined(LL_PLAT_A)
    virtual void setOwner(::ActorUniqueID const ownerId);
#endif

    virtual void setSitting(bool value);

    virtual void onTame();

    virtual void onFailedTame();

    virtual void setStanding(bool value);

    virtual bool canPowerJump() const;

    virtual bool isEnchanted() const;

    virtual void playAmbientSound();

    virtual ::SharedTypes::Legacy::LevelSoundEvent getAmbientSound() const;

    virtual bool isInvulnerableTo(::ActorDamageSource const& source) const;

    virtual ::SharedTypes::Legacy::ActorDamageCause getBlockDamageCause(::Block const& block) const;

    virtual ::ActorHurtResult doFireHurt(int amount);

    virtual void onLightningHit();

    virtual void feed(int itemId);

    virtual void handleEntityEvent(::ActorEvent eventId, int data);

    virtual ::HashedString const& getActorRendererId() const;

    virtual void despawn();

    virtual void setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

    virtual ::ArmorMaterialType getArmorMaterialTypeInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    virtual int getArmorTextureIndexInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    virtual float getArmorColorInSlot(::SharedTypes::Legacy::ArmorSlot slot, int channelRGBA) const;

    virtual void setEquippedSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    virtual void setCarriedItem(::ItemStack const& item);

    virtual ::ItemStack const& getCarriedItem() const;

    virtual void setOffhandSlot(::ItemStack const& item);

    virtual ::ItemStack const& getEquippedTotem() const;

    virtual bool consumeTotem();

    virtual bool load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    virtual ::HashedString const& queryEntityRenderer() const;

    virtual ::ActorUniqueID getSourceUniqueID() const;

#if !defined(LL_PLAT_A)
    virtual ::AABB getLiquidAABB(::SharedTypes::v1_26_20::MaterialType liquidType) const;
#endif

#if defined(LL_PLAT_A)
    virtual ::AABB getLiquidAABB(::SharedTypes::v1_26_20::MaterialType const liquidType) const;
#endif

    virtual void handleInsidePortal(::BlockPos const& portalPos);

    virtual bool canChangeDimensionsUsingPortal() const;

    virtual void changeDimension(::DimensionType toId);

    virtual void changeDimension(::ChangeDimensionPacket const& packet);

    virtual ::ActorUniqueID getControllingPlayer() const;

    virtual float causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    virtual void onSynchedDataUpdate(int dataId);

    virtual bool canAddPassenger(::Actor& passenger) const;

    virtual bool canPickupItem(::ItemStack const& item) const;

    virtual bool canBePulledIntoVehicle() const;

    virtual bool inCaravan() const;

    virtual void sendMotionPacketIfNeeded();

    virtual bool canSynchronizeNewEntity() const;

    virtual void startSwimming();

    virtual void stopSwimming();

    virtual void buildDebugInfo(::std::string& out) const;

    virtual ::CommandPermissionLevel getCommandPermissionLevel() const;

    virtual int getDeathTime() const;

    virtual bool canBeAffected(uint id) const;

    virtual bool canBeAffectedByArrow(::MobEffectInstance const& effect) const;

    virtual void onEffectRemoved(::MobEffectInstance& effect);

    virtual bool canObstructSpawningAndBlockPlacement() const;

    virtual ::AnimationComponent& getAnimationComponent();

    virtual void openContainerComponent(::Player& player);

    virtual bool swing(::ActorSwingSource swingSource, ::HandSlot handSlot);

    virtual void useItem(::ItemStackBase& item, ::ItemUseMethod itemUseMethod, bool consumeItem);

    virtual void getDebugText(::std::vector<::std::string>& outputInfo);

    virtual float getMapDecorationRotation() const;

    virtual float getPassengerYRotation(::Actor const& passenger) const;

    virtual bool add(::ItemStack& item);

#if !defined(LL_PLAT_A)
    virtual bool drop(::ItemStack const& item, bool randomly);
#endif

#if defined(LL_PLAT_A)
    virtual bool drop(::ItemStack const& item, bool const randomly);
#endif

    virtual ::Interaction getInteraction(::Player& player, ::Vec3 const& location, ::HandSlot handSlot);

    virtual bool canDestroyBlock(::Block const& block) const;

    virtual void setAuxValue(int aux);

    virtual void renderDebugServerState(::IOptionsReader const& options);

    virtual void kill();

    virtual void die(::ActorDamageSource const& source);

    virtual bool shouldDropDeathLoot() const;

    virtual void applySnapshot(
        ::EntityContext const&                                   snapshotEntity,
        ::MovementDataExtractionUtility::SnapshotAccessor const& originalSnapshotEntity
    );

    virtual void onPush(::Actor& source);

    virtual ::std::optional<::BlockPos> getLastDeathPos() const;

    virtual ::std::optional<::DimensionType> getLastDeathDimension() const;

    virtual bool hasDiedBefore() const;

    virtual void doEnterWaterSplashEffect();

    virtual void doExitWaterSplashEffect();

    virtual void doWaterSplashEffect();

    virtual bool _shouldProvideFeedbackOnHandContainerItemSet(::HandSlot handSlot, ::ItemStack const& item) const;

    virtual bool _shouldProvideFeedbackOnArmorSet(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) const;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    virtual void addAdditionalSaveData(::CompoundTag& tag) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Actor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI Actor(::ILevel& level, ::EntityContext& entityContext);

    MCNAPI ::BuiltInActorComponents _addActorBuiltInComponents();

    MCNAPI void _addActorNonBuiltInComponents();

    MCNAPI bool _applyPendingPropertyChanges();

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemActor const* _drop(::ItemStack const& item, bool randomly);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemActor const* _drop(::ItemStack const& item, bool const randomly);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::MobEffectInstance>& _getAllEffectsNonConst();

    MCNAPI ::AnimationComponent& _getAnimationComponent(
        ::std::shared_ptr<::AnimationComponent>& animationComponent,
        ::AnimationComponentGroupType            group
    );

#if defined(LL_PLAT_A)
    MCNAPI void _initAliasProperties();
#endif

    MCNAPI void _initializeMaxAutoStep(float maxAutoStep);

    MCNAPI bool _isDeathLootAllowed() const;

    MCNAPI void _notifyMobEffectsOnHurt(::ActorDamageSource const& source, float damage);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _refreshAABB();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _sendDirtyActorData();

    MCNAPI void _setActorTypeId(::ActorType type);

    MCNAPI void _setDimensionTransitionComponent(::DimensionType fromId, ::DimensionType toId, int portalCooldown);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setHandContainerItem(::ItemStack const& item, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI void _setHeightOffset(float const heightOffset);

    MCNAPI void _setLevelPtr(::ILevel* level);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _setPos(::Vec3 const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void _setPosPrev(::Vec3 const& posPrev);
#endif

    MCNAPI void _setupServerAnimationComponent();

    MCNAPI void _updateComposition(bool reload);

#if defined(LL_PLAT_A)
    MCNAPI void addCategory(::ActorCategory const& category);

    MCNAPI void addDefinitionGroup(::std::string const& name);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addEffect(::MobEffectInstance const& effect);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool addTag(::std::string const& tag);

#if defined(LL_PLAT_A)
    MCNAPI void applyImpulse(::Vec3 const& impulse);
#endif

    MCNAPI void applyOnBornPropertyChanges();

    MCNAPI void buildDebugGroupInfo(::std::string& out) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 buildForward() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void burn(int damage, bool inFire);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canAttack(::Actor const& entity) const;

    MCNAPI bool canBeginOrContinueClimbingLadder() const;

#if defined(LL_PLAT_A)
    MCNAPI bool canCurrentlySwim() const;

    MCNAPI bool canDescendBlockBelowByCrouching() const;

#endif

    MCNAPI bool canMate(::Actor const& partner) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canReceiveMobEffectsFromGameplay() const;

#if defined(LL_PLAT_A)
    MCNAPI bool canSee(::Actor const& target, ::ShapeType obstructionType) const;

    MCNAPI bool canSee(
        ::Actor const&                       target,
        ::SharedTypes::Legacy::ActorLocation targetLocationPart,
        ::ShapeType                          obstructionType
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canSee(::Vec3 const& targetPos, ::ShapeType obstructionType) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool canSeeDaylight() const;

    MCNAPI void celebrateHunt(int duration, bool special);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void checkFallDamage(float ya, bool onGround, bool recheckLiquid);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void chorusFruitTeleport(::Vec3 const& range);

#if defined(LL_PLAT_A)
    MCNAPI void clearFishingHookID();
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool closerThan(::Actor const& e, float distance) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool closerThan(::Actor const& e, float const distance) const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool closerThan(::Actor const& e, float distanceXZ, float distanceY) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool closerThan(::Actor const& e, float const distanceXZ, float const distanceY) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void consumeItem(::ItemActor& itemActor, int count);

    MCNAPI ::UpdateEquipPacket createUpdateEquipPacket(int containerID);

    MCNAPI ::UpdateTradePacket createUpdateTradePacket(int containerID);

    MCNAPI void deregisterTagsFromLevelCache();

    MCNAPI float distanceSqrToBlockPosCenter(::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float distanceTo(::Actor const& e) const;

#if defined(LL_PLAT_A)


#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void dropTowards(::ItemStack const& item, ::Vec3 towards);

#if defined(LL_PLAT_A)
    MCNAPI void enableAutoSendPosRot(bool enable);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void equip(::std::string const& lootTableFilePath);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void equip(::EquipmentTable const& equipmentTable);

    MCNAPI void equipFromEquipmentDefinition();

    MCNAPI float evaluateSeatRotation(::RideableComponent const& rideable, bool useVehicleRenderParams);

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool executeEvent(::std::string const& name, ::VariantParameterList const& list);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void exitVehicle(bool exitFromPassenger, bool actorIsBeingDestroyed, bool wasEjectedByActivatorRail);

    MCNAPI ::FishingHook* fetchFishingHook();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::DistanceSortedActor> fetchNearbyActorsSorted(::Vec3 const& distance);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::DistanceSortedActor> fetchNearbyActorsSorted(
        ::Vec3 const& distance,
        ::ActorType   actorTypeId
    );

#if defined(LL_PLAT_A)

    MCNAPI ::Vec2 const& getAABBDim() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getActiveEffectCount() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionIdentifier const& getActorIdentifier() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::Matrix getActorToWorldTransform(float frameAlpha, bool useActorRotation, ::Vec3 const& offset) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::MobEffectInstance> const& getAllEffects() const;

    MCAPI ::Vec3 getAttachPos(::SharedTypes::Legacy::ActorLocation location, float alpha = 0.0f) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AttributeInstanceConstRef getAttribute(::Attribute const& attribute) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::not_null<::BaseAttributeMap*> getAttributes();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::gsl::not_null<::BaseAttributeMap const*> getAttributes() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos getBlockPosCurrentlyStandingOn(::Actor const* actor) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getBlockTarget() const;

    MCNAPI float getBrightness(float a) const;

    MCNAPI bool getCanPickupItems() const;
#endif

    MCNAPI ::ItemStack const& getCarriedItemInSlotPreferredBy(::ItemStack const& item) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 getCenter(float a) const;

    MCNAPI ::Vec3 getCenteredPosition() const;

    MCNAPI bool getChainedDamageEffects() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getChestSlots() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getCollidableMob() const;
#endif

    MCNAPI float getCurrentSwimAmount() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getDamageNearbyMobs() const;

    MCNAPI ::ActorDefinitionDiffList* getDiffListNonConst();
#endif

    MCAPI ::Dimension& getDimension() const;

#if defined(LL_PLAT_A)
    MCAPI ::DimensionType getDimensionId() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockSource& getDimensionBlockSource() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockSource const& getDimensionBlockSourceConst() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Dimension const& getDimensionConst() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MobEffectInstance const* getEffect(::MobEffect const& effect) const;

#if defined(LL_PLAT_A)
    MCNAPI ::MobEffectInstance const* getEffect(::MobEffectIds effectId) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MobEffectInstance const* getEffect(uint effectId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SynchedActorDataEntityWrapper& getEntityData();

    MCNAPI ::SynchedActorDataEntityWrapper const& getEntityData() const;

    MCNAPI ::StackRefResult<::EntityRegistry> getEntityRegistry();

    MCNAPI ::ActorTerrainInterlockData& getEntityTerrainInterlockData();
#endif

    MCAPI ::ActorType getEntityTypeId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getEquipSlots() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getEquipmentCount() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::EquipmentSlot getEquipmentSlotForItem(
        ::ItemStack const& item
    ) const;

#if defined(LL_PLAT_A)
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Vec3 getEyePos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getFallDistance() const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getFilteredNameTag() const;
#endif

    MCNAPI bool getFirstAvailableSeatPos(::Actor& potentialPassenger, ::Vec3& result) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* getFirstPassenger() const;

#if defined(LL_PLAT_A)
    MCAPI int getHealth() const;

    MCNAPI ::mce::Color const& getHurtColor() const;

    MCNAPI int getHurtDir() const;

    MCNAPI int getHurtTime() const;

    MCNAPI ::ILevel& getILevel();

    MCNAPI ::ILevel const& getILevel() const;

    MCNAPI ::ActorInitializationMethod getInitializationMethod() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Block const* getInsideBlock() const;
#endif

    MCAPI ::Vec3 getInterpolatedPosition(float a = 0.0f) const;

    MCNAPI ::Vec3 getInterpolatedRidingPosition(float a = 0.0f) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec2 getInterpolatedRotation(float a) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getInventorySize() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getIsExperienceDropEnabled() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& getItemInHandSlot(::HandSlot slot) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Mob* getLastHurtByMob();

    MCNAPI ::ActorUniqueID getLastHurtByMobID() const;

    MCNAPI int getLastHurtByMobTime();

    MCNAPI int getLastHurtByMobTimestamp();

    MCNAPI ::Player* getLastHurtByPlayer();

    MCNAPI ::ActorUniqueID getLastHurtByPlayerID() const;

    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getLastHurtCause() const;

    MCNAPI float getLastHurtDamage() const;

    MCNAPI ::Mob* getLastHurtMob();

    MCNAPI int getLastHurtMobTimestamp();

    MCNAPI uint64 getLastHurtTimestamp() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID getLeashHolder() const;

#if defined(LL_PLAT_A)

#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 getLevelTimeStamp() const;

#if defined(LL_PLAT_A)
    MCNAPI int getLimitedLifetimeTicks() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ActorLink> getLinks() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ModelPartLocator const* getLocator(::HashedString const& locatorName);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LootTable* getLootTable();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getMarkVariant() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getMaxAutoStep() const;

#if defined(LL_PLAT_A)
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int64 getMetadataId() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::MolangVariableMap& getMolangVariables();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MutableAttributeWithContext getMutableAttribute(::Attribute const& attribute);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& getNameTag() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getNameTagAsHash() const;

    MCNAPI float getNameplateRenderDistanceMax() const;

#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getOnDeathExperience();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::DynamicProperties& getOrAddDynamicProperties();

    MCAPI ::ActorUniqueID const& getOrCreateUniqueID() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Mob* getOwner() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorUniqueID const getOwnerId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getPassengerIndex(::Actor const& passenger) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CompoundTag> getPersistingTradeOffers();

    MCNAPI int getPersistingTradeRiches();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Player* getPlayerOwner() const;

#if defined(LL_PLAT_A)

    MCNAPI ::Vec3& getPosDeltaNonConst();

    MCNAPI ::Vec3 const& getPosPrev() const;


    MCNAPI float getRadius() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Random& getRandom() const;

    MCNAPI ::Bedrock::Safety::RedactableString getRedactableNameTag() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getRenderLeashHolder();

    MCNAPI ::RenderParams& getRenderParams();
#endif

    MCNAPI float getRidingHeight() const;

#if defined(LL_PLAT_A)

    MCNAPI ::Vec2 const& getRotationPrev() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorRuntimeID getRuntimeID() const;

#if defined(LL_PLAT_A)
    MCNAPI float getScaleFactor(float a) const;

    MCNAPI ::std::string const& getScoreTag() const;

    MCNAPI int getShakeTime() const;

    MCNAPI int getSkinID() const;

    MCNAPI ::SpatialActorNetworkData& getSpatialNetworkData();

    MCNAPI float getSpeedInMetersPerSecond() const;

    MCNAPI ::Vec3 getSpeedVectorInMetersPerSecond() const;

#endif

    MCNAPI int getStrength() const;

#if defined(LL_PLAT_A)
    MCNAPI int getStrengthMax() const;

    MCNAPI int getStructuralIntegrity() const;

    MCNAPI ::SubClientId getSubClientId() const;
#endif

    MCNAPI float getSwimAmount(float a) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> const getTags() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Actor* getTarget() const;

    MCNAPI ::ActorUniqueID getTargetId() const;

    MCNAPI bool getTradeInterest() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MerchantRecipeList* getTradeOffers();

#if defined(LL_PLAT_A)
    MCNAPI ::Player* getTradingPlayer() const;

    MCNAPI bool getUIRendering() const;

    MCNAPI ::ValidMutableAttributeWithContext getValidMutableAttribute(::Attribute const& attribute);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getVariant() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* getVehicle() const;

#if defined(LL_PLAT_A)
    MCNAPI ::VehicleUtils::VehicleRootInfo getVehicleRoot() const;
#endif

    MCNAPI ::ActorRuntimeID getVehicleRuntimeID() const;

    MCAPI ::Vec3 getViewVector(float a = 0.0f) const;

#if defined(LL_PLAT_A)
    MCNAPI float getVerticalSpeedInMetersPerSecond() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Vec2 getViewVector2(float a) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float getYHeadRot() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::InterpolationPair getYHeadRotationsNewOld() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void handleFallDamage(float fallDistance, float multiplier, ::ActorDamageSource source);

    MCNAPI void handleLeftoverFallDamage(float damage, ::ActorDamageSource source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasAnyEffects() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasBeenHurtByMobInLastTicks(int numberOfTicks) const;


    MCNAPI bool hasDefinitionGroup(::std::string const& name) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasDimension() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasEffect(::MobEffect const& effect) const;

    MCNAPI bool hasEffect(::MobEffectIds effectId) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasFamily(::HashedString const& family) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasFilteredNameTag() const;

    MCNAPI bool hasFishingHook() const;

    MCNAPI bool hasLevel() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasPassenger() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasPersistingTrade() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasPlayerPassenger() const;

    MCNAPI bool hasPriorityAmmunition() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasRuntimeID() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasSaddle() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::std::string const& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTags() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasTeleported() const;

    MCNAPI bool hasTotemEquipped() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasType(::ActorType types) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasUniqueID() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void heal(int heal);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ActorHurtResult hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI bool inDownwardFlowingLiquid() const;

    MCNAPI void initParams(::RenderParams& params);

#if defined(LL_PLAT_A)
    MCNAPI void initParams(::VariantParameterList& params);

    MCNAPI void initParams(::VariantParameterListConst& params) const;

    MCNAPI bool intersects(::Vec3 const& pos1, ::Vec3 const& pos2) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool isActorLocationInMaterial(
        ::SharedTypes::Legacy::ActorLocation  actorLocation,
        ::SharedTypes::v1_26_20::MaterialType type
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isActorLocationInMaterial(
        ::SharedTypes::Legacy::ActorLocation const  actorLocation,
        ::SharedTypes::v1_26_20::MaterialType const type
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isAdventure() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isAffectedByWaterBottle() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isAngry() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isAttackableGamemode() const;

    MCNAPI bool isAutonomous() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isBaby() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isBreakingObstruction() const;

    MCNAPI bool isBribed() const;

    MCNAPI bool isCharged() const;

    MCNAPI bool isChested() const;


    MCNAPI bool isClimbing() const;

    MCNAPI bool isControlledByLocalInstance() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isCreative() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isDoorBreaker() const;
#endif
    MCNAPI bool isDoorOpener() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isGlobal() const;

    MCNAPI bool isIgnited() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isImmersedInWater() const;

    MCNAPI bool isInClouds() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isInContactWithWater() const;

    MCNAPI bool isInLava() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInLove() const;

    MCNAPI bool isInPrecipitation() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInRain() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isInScaffolding() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInSnow() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInThunderstorm() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInWater() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInWaterOrRain() const;

#if defined(LL_PLAT_A)
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInsidePortal() const;

    MCNAPI bool isInvertedHealAndHarm() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isJumping() const;

    MCNAPI bool isLayingDown() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isLeashed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isLocalPlayer() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isMovedToLimbo() const;

    MCNAPI bool isMovedToUnloadedChunk() const;


    MCNAPI bool isNameplateDepthTested() const;
#endif

    MCNAPI bool isOrphan() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isOutOfControl() const;

    MCNAPI bool isOverScaffolding() const;
#endif

    MCNAPI bool isOverWater() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPacified() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPassenger(::Actor const& passenger) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPassenger(::ActorUniqueID const& id) const;

    MCNAPI bool isPersistent() const;
#endif

#if defined(LL_PLAT_A)
    MCAPI bool isPlayer() const;

    MCNAPI bool isPlayingDead() const;

    MCNAPI bool isPowered() const;

    MCNAPI bool isRemotePlayer() const;

    MCNAPI bool isRemoved() const;
#endif
    MCNAPI bool isResting() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRiding() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isRiding(::Actor* targetVehicle) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSheared() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isSilent() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isSitting() const;

#if defined(LL_PLAT_A)
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isSpectator() const;

    MCNAPI bool isStanding() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isSurvival() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSwimmer() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isTame() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isTickingEntity() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isUnderLiquid(::SharedTypes::v1_26_20::MaterialType type) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isTrading() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isTrusting() const;
#endif

    MCNAPI bool isUseNewTradeScreen() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isWalker() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isWearingLeatherArmor() const;

    MCNAPI bool isWorldBuilder() const;

    MCNAPI void killed(::Actor& entity);

    MCNAPI void lerpTo(::Vec3 const& pos, ::Vec2 const& rot, float headYaw, int steps);

    MCNAPI void lerpTo(::Vec3 const& pos, ::Vec2 const& rot, int steps);

    MCNAPI void
    loadLinks(::CompoundTag const& entityTag, ::std::vector<::ActorLink>& links, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID const& lovePartnerId() const;

    MCNAPI void markHurt();
#endif

    MCNAPI void migrateUniqueID(::ActorUniqueID id);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void move(::Vec3 const& posDelta);

#if defined(LL_PLAT_A)
    MCNAPI void moveRelative(float xa, float ya, float za, float speed);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void moveTo(::Vec3 const& pos, ::Vec2 const& rot);

#if defined(LL_PLAT_A)
    MCNAPI void onAffectedByWaterBottle();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool onClimbableBlock() const;

    MCNAPI void onEffectUpdated(::MobEffectInstance& effect);

#if defined(LL_PLAT_A)
    MCNAPI void onOrphan();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onSynchedFlagUpdate(::brstd::bitset<131, uint64> const& changedFlags);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::Actor const& rhs) const;

    MCNAPI bool operator==(::Actor const& rhs) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void pickUpItem(::ItemActor& itemActor, int count);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void playSound(
        ::IConstBlockSource const&             region,
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data
    );

#if defined(LL_PLAT_A)
    MCNAPI void playSound(::SharedTypes::Legacy::LevelSoundEvent type, ::Vec3 const& pos, int data);

    MCNAPI void playSynchronizedSound(
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        ::Block const&                         block,
        bool                                   isGlobal,
        ::std::optional<::Vec3> const&         fireAtPosition
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void playSynchronizedSound(
        ::SharedTypes::Legacy::LevelSoundEvent type,
        ::Vec3 const&                          pos,
        int                                    data,
        bool                                   isGlobal,
        ::std::optional<::Vec3> const&
    );

    MCNAPI void playSynchronizedSound(
        ::SoundEventIdentifier const& soundEvent,
        ::Vec3 const&                 pos,
        int                           data,
        bool                          isGlobal,
        ::Player*                     primaryLocalPlayer
    );

#if !defined(LL_PLAT_S)
    MCNAPI void positionAllPassengers();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void positionPassenger(::Actor& passenger);

#if defined(LL_PLAT_A)
    MCNAPI void postGameEvent(::GameEvent const& gameEvent, ::Vec3 const& originPos, ::Block const* affectedBlock);
#endif

    MCNAPI void postSplashGameEvent();

    MCNAPI bool pullInEntity(::Actor& e);

    MCNAPI void pushBackActionEventToActionQueue(::ActionEvent actionEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void pushOutOfBlocks(::Vec3 const& vec);

#if defined(LL_PLAT_A)
    MCNAPI void queueBBUpdateFromDefinition();

    MCNAPI void queueBBUpdateFromValue(::Vec2 const& value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void refreshComponents();
#endif

    MCNAPI void reload();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeAllEffects();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeAllPassengers(bool actorIsBeingDestroyed, bool exitFromPassenger);

#if defined(LL_PLAT_A)
    MCNAPI void removeCategory(::ActorCategory const& category);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void removeEffect(int effectId);

#if defined(LL_PLAT_A)
    MCNAPI void removePersistingTrade();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool removeTag(::std::string const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool save(::CompoundTag& entityTag) const;

#if defined(LL_PLAT_A)
    MCNAPI void savePersistingTrade(::std::unique_ptr<::CompoundTag> offersTag, int riches);

    MCNAPI void serializationSetHealth(int newHealth);

    MCNAPI void setAABB(::AABB const& aabb);

    MCNAPI void setAABBDim(::Vec2 const& dim);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setActorRendererId(::HashedString actorRendererId);

#if defined(LL_PLAT_A)
    MCNAPI void setAutonomous(bool g);
#endif

    MCNAPI void setBaseDefinition(::ActorDefinitionIdentifier const& sourceId, bool clearDefs, bool update);

#if defined(LL_PLAT_A)
    MCNAPI void setBlockTarget(::BlockPos const& target);

    MCNAPI void setBreakingObstruction(bool breaking);

    MCNAPI void setCanFly(bool value);

    MCNAPI void setChainedDamageEffects(bool active);

    MCNAPI void setChanged();

    MCNAPI void setCharged(bool value);

    MCNAPI void setClimbing(bool value);

    MCNAPI void setDancing(bool dancing);
#endif

    MCNAPI void setDead(bool isDead);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDimension(::WeakRef<::Dimension> weakDimension);

#if defined(LL_PLAT_A)
    MCNAPI void setDoorBreaker(bool breaker);

    MCNAPI void setDoorOpener(bool opener);

    MCNAPI void setEnchanted(bool value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setEquipFromPacket(::UpdateEquipPacket const& packet);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setFallDistance(float distance);

#if defined(LL_PLAT_A)
    MCNAPI void setFilteredNameTag(::std::string const& filteredName);

    MCNAPI void setFishingHookID(::ActorUniqueID newUniqueID);

    MCNAPI void setGlobal(bool g);

    MCNAPI void setHurtDir(int hurtDir);

    MCNAPI void setHurtTime(int hurtTime);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setInLove(::Actor* lovePartner);

#if defined(LL_PLAT_A)
    MCNAPI void setInterpolation();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setInvisible(bool value);

#if defined(LL_PLAT_A)
    MCNAPI void setIsExperienceDropEnabled(bool const isExperienceDropEnabled);

    MCNAPI void setItemInHandSlot(::HandSlot slot, ::ItemStack const& item);

    MCNAPI void setJumping(bool jump);

    MCNAPI void setLastHitBB(::Vec3 const& pos, ::Vec3 const& radius);
#endif

    MCNAPI void setLastHurtByMob(::Mob* mob);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setLastHurtByPlayer(::Player* player);

#if defined(LL_PLAT_A)
    MCNAPI void setLastHurtMob(::Mob const& target);

    MCNAPI void setLayingDown(bool value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setLeashHolder(::ActorUniqueID leashHolder);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setLimitedLifetimeTicks(int lifetimeTicks);

#if defined(LL_PLAT_A)
    MCNAPI void setMarkVariant(int value);

    MCNAPI void setMovedToLimbo(bool moveToLimbo);

    MCNAPI void setMovedToUnloadedChunk(bool movedToUnloadedChunk);

    MCNAPI void setMoving(bool value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setNameTag(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void setNameTagVisible(bool visible);

    MCNAPI void setNameplateDepthTested(bool value);

    MCNAPI void setNameplateRenderDistanceMax(float distanceMax);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setOffersFromPacket(::UpdateTradePacket const& packet);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setPersistent();

#if defined(LL_PLAT_A)
    MCNAPI void setPos(::Vec3 const& pos);

    MCNAPI void setPosDelta(::Vec3 const& posDelta);

    MCNAPI void setPosDirectLegacy(::Vec3 const& pos);

    MCNAPI void setPosPrev(::Vec3 const& posPrev);

    MCNAPI void setPrevPosRotSetThisTick(bool value);

    MCNAPI void setPreviousPosRot();
#endif

    MCNAPI void setRedactableNameTag(::Bedrock::Safety::RedactableString const& name);

#if defined(LL_PLAT_A)
    MCNAPI void setResting(bool value);

    MCNAPI void setRotationDirectly(::Vec2 const& rot);

    MCNAPI void setRotationPrev(::Vec2 const& rotation);

    MCNAPI void setRotationPrevX(float rotX);

    MCNAPI void setRotationPrevY(float rotY);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setRotationWrapped(::Vec2 const& rot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setRotationX(float rotX);

    MCNAPI void setRotationY(float rotY);
#endif

    MCNAPI void setRuntimeID(::ActorRuntimeID id);

#if defined(LL_PLAT_A)
    MCNAPI void setSaddle(bool saddled);

    MCNAPI void setScared(bool status);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setScoreTag(::std::string const& score);

#if defined(LL_PLAT_A)
    MCNAPI void setShakeTime(int time);

    MCNAPI void setSkinID(int value);

    MCNAPI void setStatusFlag(::ActorFlags flag, bool value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setStrength(int strength);

    MCNAPI void setStrengthMax(int strength);

#if defined(LL_PLAT_A)
    MCNAPI void setStructuralIntegrity(int damage);

    MCNAPI void setSwimmer(bool swimmer);

    MCNAPI void setTempted(bool tempted);

    MCNAPI void setTradeInterest(bool interested);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setTradingPlayer(::Player* player);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setUIRendering(bool isInUI);
#endif

    MCNAPI void setUniqueID(::ActorUniqueID id);

#if defined(LL_PLAT_A)
    MCNAPI void setUpdateEffects(bool updateEffects);

    MCNAPI void setVariant(int value);

    MCNAPI void setVelocity(::Vec3 const& vel);

    MCNAPI void setWalker(bool isWalker);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setYHeadRot(float yHeadRot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setYHeadRotations(float yHeadRot, float oldYHeadRot);

    MCNAPI bool shouldOrphan(::BlockSource& source);

#if defined(LL_PLAT_A)
    MCNAPI bool shouldRender() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool shouldTick() const;

#if defined(LL_PLAT_A)
    MCNAPI bool shouldUpdateEffects() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemActor* spawnAtLocation(::ItemStack const& item, float yOffs);

    MCNAPI void spawnTrailBubbles();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void stopRiding(bool exitFromPassenger, bool actorIsBeingDestroyed, bool switchingVehicles, bool isBeingTeleported);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void synchronousSetSize(float w, float h);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void teleportPassengersTo(::Vec3 const& pos, int cause, int entityType);

    MCNAPI void thawFreezeEffect();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool tick(::BlockSource& region);

    MCNAPI void transferTickingArea(::Dimension const& toDimension);

    MCNAPI void triggerActorRemovedEvent();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::ItemDescriptor> const* tryGetEquippableSlotAllowedItems(
        int slotNumber
    ) const;

    MCNAPI ::std::optional<int> tryGetEquippableSlotForItem(::ItemDescriptor item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool tryTeleportTo(::Vec3 const& pos, bool landOnBlock, bool avoidLiquid, int cause, int entityType);

#if defined(LL_PLAT_A)
    MCNAPI void updateAnimationComponentOnServer();
#endif

#if !defined(LL_PLAT_C)
    MCNAPI void updateDescription();
#endif

    MCNAPI void updateDimensionChunkMove();

    MCNAPI void updateInsideBlock();

    MCNAPI void updateInvisibilityStatus();

#if defined(LL_PLAT_A)
    MCNAPI void updateMolangVariables(::RenderParams& renderParams);
#endif

    MCNAPI void updateWaterState();

#if defined(LL_PLAT_A)
    MCNAPI bool wasHurt();

    MCNAPI bool wasLastHitByPlayer();
#endif

    MCNAPI void wobble();

#if defined(LL_PLAT_A)
    MCNAPI float getCameraDistance();

    MCNAPI bool getIsOnScreen() const;

    MCNAPI void setCameraDistance(float cameraDistance);

    MCNAPI void setIsOnScreen(bool isOnScreen);

    MCNAPI void setUpdateBonesAndEffects(bool updateBonesAndEffects);

    MCNAPI bool shouldAddEntityToRenderQueue() const;

    MCNAPI bool shouldUpdateBonesAndEffects() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Actor(::Actor const&) = default;

    Actor(::Actor&&) = default;

    ::Actor& operator=(::Actor const&) = default;

    ::Actor& operator=(::Actor&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Actor();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _moveRelative(::Vec3& posDelta, float yRotDegrees, float xa, float ya, float za, float speed);

    MCNAPI static ::Vec3 buildForward(::Vec2 rotation);

    MCNAPI static int getActiveEffectCount(::std::vector<::MobEffectInstance> const& effects);

    MCNAPI static ::BlockPos getBlockPosCurrentlyStandingOn(
        ::Vec3 const&                                      pos,
        ::AABB const&                                      aabb,
        ::IConstBlockSource const&                         region,
        ::optional_ref<::GetCollisionShapeInterface const> other
    );

    MCNAPI static ::BlockPos getBlockPosCurrentlyStandingOn(
        ::Vec3 const&                                      pos,
        ::AABB const&                                      aabb,
        ::IConstBlockSource const&                         region,
        float const                                        ignoreGapBelow,
        ::optional_ref<::GetCollisionShapeInterface const> other
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::BlockPos> getBlocksCurrentlyStandingOn(
        ::AABB const&                                      aabb,
        ::IConstBlockSource const&                         region,
        float                                              ignoreGapBelow,
        ::optional_ref<::GetCollisionShapeInterface const> other
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::BlockPos> getBlocksCurrentlyStandingOn(
        ::AABB const&                                      aabb,
        ::IConstBlockSource const&                         region,
        float const                                        ignoreGapBelow,
        ::optional_ref<::GetCollisionShapeInterface const> other
    );

    MCNAPI static ::Vec3 getCenter(
        float                         a,
        ::AABBShapeComponent const&   aabbShapeComponent,
        ::StateVectorComponent const& stateVectorComponent,
        float                         heightOffset
    );

    MCNAPI static ::MobEffectInstance const*
    getEffect(::std::vector<::MobEffectInstance> const& effects, ::MobEffect const& effect);

    MCNAPI static ::MobEffectInstance const*
    getEffect(::std::vector<::MobEffectInstance> const& effects, uint effectId);

    MCNAPI static ::Vec3 getInterpolatedPosition(float a, ::StateVectorComponent const& stateVectorComponent);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::Vec3 getInterpolatedPosition(
        float                                 a,
        ::StateVectorComponent const&         stateVectorComponent,
        ::DynamicRenderOffsetComponent const* dynamicRenderOffsets
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::AABB getLiquidAABB(::AABB const& aabb, ::SharedTypes::v1_26_20::MaterialType const liquidType);

    MCNAPI static float getLiquidFlowStrength(::SharedTypes::v1_26_20::MaterialType const liquidType);

    MCNAPI static ::Vec3 getViewVector(::Vec2 const& prevRot, ::Vec2 const& rot, float a);

    MCNAPI static ::Vec3 getViewVector(::ActorRotationComponent const& actorRotation, float a);

    MCNAPI static bool isImmobile(::EntityContext const& entity);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static bool isInLiquid(
        ::SharedTypes::v1_26_20::MaterialType liquidType,
        ::IConstBlockSource const&            region,
        ::AABB const&                         mainAABB,
        ::std::vector<::AABB> const&          subAABBs
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool isInLiquid(
        ::SharedTypes::v1_26_20::MaterialType const liquidType,
        ::IConstBlockSource const&                  region,
        ::AABB const&                               mainAABB,
        ::std::vector<::AABB> const&                subAABBs
    );

    MCNAPI static ::Actor const* tryGetFromComponent(::ActorOwnerComponent const& component, bool includeRemoved);

    MCNAPI static ::Actor* tryGetFromComponent(::ActorOwnerComponent& component, bool includeRemoved);

#if defined(LL_PLAT_A)
    MCAPI static ::Actor* tryGetFromEntity(::EntityContext& entity, bool const includeRemoved);
#endif

    MCNAPI static ::Actor const* tryGetFromEntity(::EntityContext const& entity, bool const includeRemoved);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static ::Actor* tryGetFromEntity(::StackRefResult<::EntityContext> entity, bool includeRemoved);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Actor* tryGetFromEntity(::StackRefResult<::EntityContext> entity, bool const includeRemoved);
#endif

    MCNAPI static ::Actor*
    tryGetFromEntity(::StrictEntityContext const& entity, ::EntityRegistry& registry, bool includeRemoved);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext
    );

    MCNAPI void* $constructor(::ILevel& level, ::EntityContext& entityContext);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $outOfWorld();

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadComponents(::ActorInitializationMethod, ::VariantParameterList const&);

    MCNAPI void $_serverInitItemStackIds();

    MCNAPI void $_doInitialMove();

    MCNAPI bool $hasComponent(::HashedString const& name) const;

    MCNAPI void $resetUserPos(::ActorResetRule resetRule);

    MCNAPI ::ActorType $getOwnerEntityType();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $remove();

    MCNAPI ::Vec3 $getFiringPos() const;

    MCNAPI float $getInterpolatedBodyRot(float a) const;

    MCNAPI float $getInterpolatedHeadRot(float a) const;

    MCNAPI float $getInterpolatedBodyYaw(float a) const;

    MCNAPI float $getYawSpeedInDegreesPerSecond() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 $getInterpolatedRidingOffset(float, int const) const;
#endif

    MCNAPI bool $isFireImmune() const;

    MCNAPI void $blockedByShield(::ActorDamageSource const& source, ::Actor& blocker);

    MCNAPI bool $canDisableShield();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $lerpMotion(::Vec3 const& delta);

    MCNAPI ::std::unique_ptr<::Packet> $tryCreateAddActorPacket();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $baseTick();

    MCNAPI void $passengerTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startRiding(::Actor& vehicle, bool forceRiding);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addPassenger(::Actor& passenger);

    MCNAPI ::std::string $getExitTip(::std::string const& kind, ::InputMode mode, ::NewInteractionModel scheme) const;

    MCNAPI ::std::string $getEntityLocNameString() const;

    MCNAPI bool $isInvisible() const;

    MCNAPI bool $canShowNameTag() const;

    MCNAPI ::mce::Color $getNameTagTextColor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getShadowRadius() const;

    MCNAPI ::Vec3 $getHeadLookVector(float a) const;

    MCNAPI bool $canInteractWithOtherEntitiesInGame() const;

    MCNAPI float $getBrightness(float a, ::IConstBlockSource const& region) const;

    MCNAPI void $playerTouch(::Player& player);

    MCNAPI bool $isImmobile() const;

    MCNAPI bool $isSilentObserver() const;

    MCNAPI bool $isSleeping() const;

    MCNAPI void $setSleeping(bool val);

    MCNAPI void $setSneaking(bool value);

    MCNAPI bool $isBlocking() const;

    MCNAPI bool $isDamageBlocked(::ActorDamageSource const& source) const;

    MCNAPI bool $isAlive() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isOnFire() const;

    MCNAPI bool $isSurfaceMob() const;

    MCNAPI bool $isTargetable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setTarget(::Actor* entity);

    MCNAPI bool $isValidTarget(::Actor* attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorHurtResult $attack(
        ::Actor&                                       target,
        ::SharedTypes::Legacy::ActorDamageCause const& cause
    );

    MCNAPI void $performRangedAttack(::Actor& target, float);

#if !defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID ownerId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setOwner(::ActorUniqueID const ownerId);
#endif

    MCNAPI void $setSitting(bool value);

    MCNAPI void $onTame();

    MCNAPI void $onFailedTame();

    MCNAPI void $setStanding(bool value);

    MCNAPI bool $canPowerJump() const;

    MCNAPI bool $isEnchanted() const;

    MCNAPI void $playAmbientSound();

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent $getAmbientSound() const;

    MCNAPI bool $isInvulnerableTo(::ActorDamageSource const& source) const;

    MCNAPI ::SharedTypes::Legacy::ActorDamageCause $getBlockDamageCause(::Block const& block) const;

    MCNAPI ::ActorHurtResult $doFireHurt(int amount);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onLightningHit();

    MCNAPI void $feed(int itemId);

    MCNAPI void $handleEntityEvent(::ActorEvent eventId, int data);

    MCNAPI ::HashedString const& $getActorRendererId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $despawn();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

    MCNAPI ::ArmorMaterialType $getArmorMaterialTypeInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    MCNAPI int $getArmorTextureIndexInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    MCNAPI float $getArmorColorInSlot(::SharedTypes::Legacy::ArmorSlot slot, int channelRGBA) const;

    MCNAPI void $setEquippedSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setCarriedItem(::ItemStack const& item);

    MCNAPI ::ItemStack const& $getCarriedItem() const;

    MCNAPI void $setOffhandSlot(::ItemStack const& item);

    MCNAPI ::ItemStack const& $getEquippedTotem() const;

    MCNAPI bool $consumeTotem();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $load(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI ::HashedString const& $queryEntityRenderer() const;

    MCNAPI ::ActorUniqueID $getSourceUniqueID() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::AABB $getLiquidAABB(::SharedTypes::v1_26_20::MaterialType liquidType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::AABB $getLiquidAABB(::SharedTypes::v1_26_20::MaterialType const liquidType) const;
#endif

    MCNAPI void $handleInsidePortal(::BlockPos const& portalPos);

    MCNAPI bool $canChangeDimensionsUsingPortal() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $changeDimension(::DimensionType toId);

    MCNAPI void $changeDimension(::ChangeDimensionPacket const& packet);

    MCNAPI ::ActorUniqueID $getControllingPlayer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    float $causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    MCNAPI void $onSynchedDataUpdate(int dataId);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canAddPassenger(::Actor& passenger) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canPickupItem(::ItemStack const& item) const;

    MCNAPI bool $canBePulledIntoVehicle() const;

    MCNAPI bool $inCaravan() const;

    MCNAPI void $sendMotionPacketIfNeeded();

    MCNAPI bool $canSynchronizeNewEntity() const;

    MCNAPI void $startSwimming();

    MCNAPI void $stopSwimming();

    MCNAPI void $buildDebugInfo(::std::string& out) const;

    MCNAPI ::CommandPermissionLevel $getCommandPermissionLevel() const;

    MCNAPI int $getDeathTime() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeAffected(uint id) const;

    MCNAPI bool $canBeAffectedByArrow(::MobEffectInstance const& effect) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onEffectRemoved(::MobEffectInstance& effect);

    MCNAPI bool $canObstructSpawningAndBlockPlacement() const;

    MCNAPI ::AnimationComponent& $getAnimationComponent();

    MCNAPI void $openContainerComponent(::Player& player);

    MCNAPI bool $swing(::ActorSwingSource swingSource, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $useItem(::ItemStackBase& item, ::ItemUseMethod itemUseMethod, bool consumeItem);

    MCNAPI void $getDebugText(::std::vector<::std::string>& outputInfo);

    MCNAPI float $getMapDecorationRotation() const;

    MCNAPI float $getPassengerYRotation(::Actor const& passenger) const;

    MCNAPI bool $add(::ItemStack& item);

#if !defined(LL_PLAT_A)
    MCAPI bool $drop(::ItemStack const& item, bool randomly);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $drop(::ItemStack const& item, bool const randomly);
#endif

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::Interaction $getInteraction(::Player& player, ::Vec3 const& location, ::HandSlot handSlot);

    MCNAPI bool $canDestroyBlock(::Block const& block) const;

    MCNAPI void $setAuxValue(int aux);

    MCNAPI void $renderDebugServerState(::IOptionsReader const& options);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $kill();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $die(::ActorDamageSource const& source);

    MCNAPI bool $shouldDropDeathLoot() const;

    MCNAPI void $applySnapshot(
        ::EntityContext const&                                   snapshotEntity,
        ::MovementDataExtractionUtility::SnapshotAccessor const& originalSnapshotEntity
    );

    MCNAPI void $onPush(::Actor& source);

    MCNAPI ::std::optional<::BlockPos> $getLastDeathPos() const;

    MCNAPI ::std::optional<::DimensionType> $getLastDeathDimension() const;

    MCNAPI bool $hasDiedBefore() const;

    MCNAPI void $doEnterWaterSplashEffect();

    MCNAPI void $doExitWaterSplashEffect();

    MCNAPI void $doWaterSplashEffect();

    MCNAPI bool $_shouldProvideFeedbackOnHandContainerItemSet(::HandSlot handSlot, ::ItemStack const& item) const;

    MCNAPI bool $_shouldProvideFeedbackOnArmorSet(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ActorHurtResult $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& tag) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
