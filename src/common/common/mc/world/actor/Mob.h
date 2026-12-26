#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorEvent.h"
#include "mc/world/actor/ActorInitializationMethod.h"
#include "mc/world/actor/ActorSwingSource.h"
#include "mc/world/actor/ArmorMaterialType.h"
#include "mc/world/actor/BuiltInMobComponents.h"
#include "mc/world/actor/MobSpawnMethod.h"
#include "mc/world/actor/TravelType.h"
#include "mc/world/item/ClockSpriteCalculator.h"
#include "mc/world/item/CompassSpriteCalculator.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class AABB;
class ActorDamageSource;
class ActorDefinitionGroup;
class ActorHurtResult;
class BaseAttributeMap;
class Block;
class BodyControl;
class CompoundTag;
class DataLoadHelper;
class EntityContext;
class HashedString;
class ILevel;
class IOptionsReader;
class ItemStack;
class ListTag;
class Player;
class SaveContext;
#if !defined(LL_PLAT_S)
class SynchedActorDataWriter;
#endif
class Vec3;
namespace mce { class UUID; }
struct ActorDefinitionIdentifier;
struct CalculateAttackDamageSettings;
#if defined(LL_PLAT_A)
struct Description;
#endif
struct DimensionType;
struct HurtEffectsSettings;
struct HurtParameters;
#if !defined(LL_PLAT_S)
struct InterpolationPair;
#endif
struct JumpPreventionResult;
struct KnockbackParameters;
struct LegacyGoalDefinition;
struct VariantParameterList;
// clang-format on

class Mob : public ::Actor {
public:
    LLAPI void refreshInventory();

    LLAPI static ::Mob* tryGetFromEntity(::EntityContext& entity, bool includeRemoved);

#ifndef LL_PLAT_A
    LLNDAPI ItemStack const& getItemSlot(::SharedTypes::Legacy::EquipmentSlot slot) const;
#endif

public:
    // member variables
    // NOLINTBEGIN
    float                       mHurtDir;
    float                       mOTilt;
    float                       mTilt;
    ::CompassSpriteCalculator   mCompassSpriteCalc;
    ::CompassSpriteCalculator   mRecoveryCompassSpriteCalc;
    ::ClockSpriteCalculator     mClockSpriteCalc;
    float                       mAttackAnim;
    int                         mSwingTime;
    ::BuiltInMobComponents      mBuiltInMobComponents;
    float                       mMovementComponentCurrentSpeed;
    ::std::optional<::HandSlot> mSwingingHand;
    bool                        mSurfaceMob;
    bool                        mNaturallySpawned;
    bool                        mWantsToBeJockey;
    bool                        mHasBoundOrigin;
    ::MobSpawnMethod            mSpawnMethod;
    bool                        mCreateAiOnReload;
    ::ActorUniqueID             mCaravanHead;
    ::ActorUniqueID             mCaravanTail;
    float                       mOAttackAnim;
    ::BlockPos                  mBoundOrigin;
    ::ActorUniqueID             mTargetCaptainId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual void reloadHardcodedClient(::ActorInitializationMethod method) /*override*/;

    virtual void reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params) /*override*/;

    virtual ~Mob() /*override*/;

    virtual void knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters);

    virtual void kill() /*override*/;

    virtual void die(::ActorDamageSource const& source) /*override*/;

    virtual bool shouldDropDeathLoot() const /*override*/;

    virtual void spawnAnim();

    virtual bool isAlive() const /*override*/;

    virtual bool isSleeping() const /*override*/;

    virtual void setSleeping(bool val) /*override*/;

    virtual bool isBlocking() const /*override*/;

    virtual void setSprinting(bool shouldSprint);

    virtual bool canBePulledIntoVehicle() const /*override*/;

    virtual float getSpeed() const;

    virtual void setSpeed(float speed);

    virtual float getYawSpeedInDegreesPerSecond() const /*override*/;

    virtual void normalTick() /*override*/;

    virtual void baseTick() /*override*/;

    virtual void hurtEffects(::ActorDamageSource const& source, float damage, ::HurtEffectsSettings const& settings);

    virtual void damageCarriedItemOnAttack(::Actor& target, float damageDealtToTarget);

    virtual ::ActorHurtResult doFireHurt(int amount) /*override*/;

    virtual void aiStep();

    virtual void pushActors();

    virtual bool checkSpawnRules(bool fromSpawner);

    virtual bool checkSpawnObstruction() const;

    virtual void addPassenger(::Actor& newPassenger) /*override*/;

    virtual bool startRiding(::Actor& vehicle, bool forceRiding) /*override*/;

    virtual void handleEntityEvent(::ActorEvent id, int data) /*override*/;

    virtual int getItemUseDuration() const;

    virtual float getItemUseStartupProgress() const;

    virtual float getItemUseIntervalProgress() const;

    virtual bool swing(::ActorSwingSource swingSource, ::HandSlot handSlot) /*override*/;

    virtual float getMaxHeadXRot();

    virtual bool isImmobile() const /*override*/;

    virtual void blockedByShield(::ActorDamageSource const& source, ::Actor& blocker) /*override*/;

    virtual void setTarget(::Actor* target) /*override*/;

    virtual ::ActorHurtResult
    attack(::Actor& target, ::SharedTypes::Legacy::ActorDamageCause const& cause) /*override*/;

    virtual bool isAlliedTo(::Mob* other);

    virtual ::ActorHurtResult doHurtTarget(::Actor* target, ::SharedTypes::Legacy::ActorDamageCause const& cause);

    virtual ::SharedTypes::Legacy::ActorDamageCause getBlockDamageCause(::Block const& block) const /*override*/;

    virtual bool inCaravan() const /*override*/;

    virtual int getArmorValue() const;

#if !defined(LL_PLAT_A)
    virtual void hurtArmorSlots(::ActorDamageSource const& source, int damage, ::std::bitset<5> hurtSlots);
#endif

#if defined(LL_PLAT_A)
    virtual void hurtArmorSlots(::ActorDamageSource const& source, int damage, ::std::bitset<5> const hurtSlots);
#endif

    virtual void setDamagedArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

#if !defined(LL_PLAT_A)
    virtual void sendArmorDamage(::std::bitset<5> damagedSlots);
#endif

#if defined(LL_PLAT_A)
    virtual void sendArmorDamage(::std::bitset<5> const damagedSlots);
#endif

#if !defined(LL_PLAT_A)
    virtual void sendArmor(::std::bitset<5> armorSlots);
#endif

#if defined(LL_PLAT_A)
    virtual void sendArmor(::std::bitset<5> const armorSlots);
#endif

    virtual ::ArmorMaterialType getArmorMaterialTypeInSlot(::SharedTypes::Legacy::ArmorSlot slot) const /*override*/;

    virtual int getArmorTextureIndexInSlot(::SharedTypes::Legacy::ArmorSlot slot) const /*override*/;

    virtual float getArmorColorInSlot(::SharedTypes::Legacy::ArmorSlot slot, int channelRGBA) const /*override*/;

    virtual ::std::vector<::ItemStack const*> getAllHandEquipment() const;

    virtual ::std::vector<::ItemStack const*> getAllEquipment() const;

    virtual int getDeathTime() const /*override*/;

    virtual void dropEquipmentOnDeath(::ActorDamageSource const& source);

    virtual void dropEquipmentOnDeath();

    virtual void clearVanishEnchantedItemsOnDeath();

    virtual void sendInventory(bool shouldSelectSlot);

    virtual void buildDebugInfo(::std::string& out) const /*override*/;

    virtual float getInterpolatedBodyRot(float a) const /*override*/;

    virtual float getInterpolatedHeadRot(float a) const /*override*/;

    virtual float getInterpolatedBodyYaw(float a) const /*override*/;

    virtual bool isSurfaceMob() const /*override*/;

    virtual float getDamageAfterEnchantReduction(::ActorDamageSource const& source, float damage) const;

    virtual bool createAIGoals();

    virtual void onBorn(::Actor&, ::Actor&);

    virtual bool setItemSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    virtual void setTransitioningSitting(bool value);

    virtual bool hasComponent(::HashedString const& name) const /*override*/;

    virtual bool canChangeDimensionsUsingPortal() const /*override*/;

    virtual void teleportTo(
        ::Vec3 const& pos,
        bool          shouldStopRiding,
        int           cause,
        int           sourceEntityType,
        bool          keepVelocity
    ) /*override*/;

    virtual float _getWalkTargetValue(::BlockPos const& pos);

    virtual bool canExistWhenDisallowMob() const;

    virtual bool canPowerJump() const /*override*/;

    virtual void setEquippedSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item) /*override*/;

    virtual void renderDebugServerState(::IOptionsReader const& options) /*override*/;

    virtual void addAdditionalSaveData(::CompoundTag& entityTag) const /*override*/;

    virtual void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual ::std::unique_ptr<::BodyControl> initBodyControl();

    virtual float causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source) /*override*/;

    virtual void outOfWorld() /*override*/;

    virtual ::ActorHurtResult
    _hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters) /*override*/;

    virtual void newServerAiStep();

    virtual void _doInitialMove() /*override*/;

    virtual ::AABB _getAdjustedAABBForSpawnCheck(::AABB const& aabb, ::Vec3 const& mobPos) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    Mob(::ActorDefinitionGroup*            definitions,
        ::ActorDefinitionIdentifier const& definitionName,
        ::EntityContext&                   entityContext);

    MCNAPI Mob(::ILevel& level, ::EntityContext& entityContext);

    MCNAPI ::BuiltInMobComponents _addBuiltInMobComponents();

#if !defined(LL_PLAT_A)
    MCNAPI void _doSoulSpeedParticleEffect();
#endif

    MCNAPI void _doSprintParticleEffect();

    MCNAPI bool _initHardCodedComponents(bool isClientSide);

    MCNAPI void _initialize(::EntityContext& entityContext, bool isClientSide);

    MCNAPI bool _isDoingMaceSmashAttack() const;

#if defined(LL_PLAT_A)
    MCNAPI void _logMobComponentInitializationError(
        ::std::string const& typeName,
        ::std::string const& existingName,
        char const*          descriptionJsonName
    );
#endif

    MCNAPI void _processSoulSpeed();

#if !defined(LL_PLAT_A)
    MCNAPI void _updateSprintingState();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addSpeedModifier(::mce::UUID const& attributeID, ::std::string const& attributeName, float speedModifier);

    MCNAPI float calcMoveRelativeSpeed(::TravelType travelType);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float calculateAttackDamage(::Actor const& target, ::CalculateAttackDamageSettings const& settings) const;

#if defined(LL_PLAT_A)
    MCNAPI bool checkForPostHitDamageImmunity(float damageDifference, ::ActorDamageSource const& source);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<float> checkTotemDeathProtection(
        ::ActorDamageSource const& killingDamage
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clearMainHandSlot();

    MCNAPI void containerChanged(int iSlot);

    MCNAPI void createAI(::std::vector<::LegacyGoalDefinition> goals);

    MCNAPI void dropContainer();

    MCNAPI void emitJumpPreventedEvent(::BlockPos const& pos);

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<int> getAllArmorID() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getArmorCoverPercentage() const;
#endif

    MCNAPI int getArmorTypeHash();

#if defined(LL_PLAT_A)
    MCNAPI float getAttackAnim(::HandSlot handSlot, float a) const;

    MCNAPI int getBaseSwingDuration(::HandSlot handSlot) const;

    MCNAPI ::BlockPos getBoundOrigin() const;

    MCNAPI ::ActorUniqueID getCaravanHead() const;
#endif

    MCNAPI int getCarriedItemKnockbackBonus() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float getDamageAfterArmorReduction(::ActorDamageSource const& source, float damage) const;

    MCNAPI float getDamageAfterDamageSensorComponentAdjustments(::ActorDamageSource const& source, float damage);

#if defined(LL_PLAT_A)
    MCNAPI float getDamageAfterPostHitDamageImmunityReduction(::ActorDamageSource const& source, float damage) const;

    MCNAPI float getDamageAfterResistanceEffect(::ActorDamageSource const& source, float damage) const;

    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getDamageCause() const;

    MCNAPI int getEatCounter() const;

    MCNAPI float getExpectedFallDamage(float distance, float multiplier) const;

    MCNAPI int getGlidingTicks() const;

    MCNAPI int getItemIconAnimationFrame(::ItemStack const& item);

    MCNAPI ::ItemStack const& getItemSlot(::SharedTypes::Legacy::EquipmentSlot slot) const;
#endif

    MCNAPI float getJumpEffectAmplifierValue();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getJumpMultiplier();

    MCNAPI ::JumpPreventionResult getJumpPrevention();

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getModifiedSwingDuration(::HandSlot handSlot) const;

#if defined(LL_PLAT_A)
    MCNAPI float getMovementComponentCurrentSpeed() const;
#endif

    MCNAPI int getNoActionTime() const;

#if !defined(LL_PLAT_S)
    MCNAPI float getPassengerLockedBodyRot() const;

    MCNAPI float getPassengerRotLimit() const;
#endif

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent getSpawnSound() const;

#if !defined(LL_PLAT_S)
    MCNAPI float getSwimSpeedMultiplier() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getTargetCaptain() const;
#endif

    MCNAPI int getToughnessValue() const;

    MCNAPI ::TravelType getTravelType();

    LL_PLATVAL_CA(MCAPI, MCNAPI) float getYBodyRotation() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::InterpolationPair getYBodyRotationsNewOld() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasBoundOrigin() const;

    MCNAPI bool hasCaravanTail() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void hurtArmor(::ActorDamageSource const& source, int damage);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isAbleToMove() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEating() const;

    MCNAPI bool isGliding() const;

    MCNAPI bool isLayingEgg() const;

    MCNAPI bool isPregnant() const;

    MCNAPI bool isSprinting() const;
#endif

    MCNAPI bool isTransitioningSitting() const;

    MCNAPI void joinCaravan(::Mob* head);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void jumpFromGround();

    MCNAPI void leaveCaravan();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void lookAt(::Actor* lookAt, float yMax, float xMax);

    MCNAPI void onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension);

#if defined(LL_PLAT_A)
    MCNAPI void removeSpeedModifier(::mce::UUID const& attributeID);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetAttributes();

    MCNAPI void resetNoActionTime();

    MCNAPI ::std::unique_ptr<::ListTag> saveOffhand(::SaveContext const& saveContext) const;

#if defined(LL_PLAT_A)
    MCNAPI void sendArmorDamageSlot(::SharedTypes::Legacy::ArmorSlot slot);

    MCNAPI void sendArmorSlot(::SharedTypes::Legacy::ArmorSlot slot);

    MCNAPI void setDeathTime(int ticks);

    MCNAPI void setEatCounter(int value);

    MCNAPI void setEating(bool value);

    MCNAPI void setIsLayingEgg(bool layingEgg);

    MCNAPI void setIsPregnant(bool pregnant);
#endif

    MCNAPI void setJumpTicks(int ticks);

#if defined(LL_PLAT_A)
    MCNAPI void setMovementComponentCurrentSpeed(float movementComponentCurrentSpeed);

    MCNAPI void setNaturallySpawned(bool naturallySpawned);

    MCNAPI void setSpawnMethod(::MobSpawnMethod const method);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setSpeedModifier(float speed);

#if defined(LL_PLAT_A)
    MCNAPI void setSurfaceMob(bool isSurfaceMob);

    MCNAPI void setTargetCaptain(::ActorUniqueID id);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setYBodyRotation(float rotation);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setYBodyRotations(float rotation, float oldRotation);

    MCNAPI bool shouldApplyWaterGravity();

    MCNAPI void snapToYBodyRot(float yBodyRot);

#if defined(LL_PLAT_A)
    MCNAPI void snapToYHeadRot(float yHeadRot);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void tickMobEffectsVisuals();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void tryProcessSoulSpeed();

    MCNAPI void tryUpdateAI();

    MCNAPI void updateAttackAnim();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateEquipment();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void updateGlidingDurability();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Mob();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static char const* _getDescriptionJsonName(::Description const* description);
#endif

    MCNAPI static void _registerMobAttributes(::BaseAttributeMap& attributes);

#if !defined(LL_PLAT_S)
    MCNAPI static void setSprinting(::BaseAttributeMap& attributes, ::SynchedActorDataWriter data, bool shouldSprint);
#endif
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initializeComponents(::ActorInitializationMethod method, ::VariantParameterList const& params);

    MCNAPI void $reloadHardcodedClient(::ActorInitializationMethod method);

    MCNAPI void $reloadHardcoded(::ActorInitializationMethod method, ::VariantParameterList const& params);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $knockback(::Actor* source, float damage, float xd, float zd, ::KnockbackParameters const& parameters);

    MCNAPI void $kill();

    MCAPI void $die(::ActorDamageSource const& source);

    MCNAPI bool $shouldDropDeathLoot() const;

    MCNAPI void $spawnAnim();

    MCNAPI bool $isAlive() const;

    MCNAPI bool $isSleeping() const;

    MCNAPI void $setSleeping(bool val);

    MCNAPI bool $isBlocking() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setSprinting(bool shouldSprint);

    MCNAPI bool $canBePulledIntoVehicle() const;

    MCNAPI float $getSpeed() const;

    MCNAPI void $setSpeed(float speed);

    MCNAPI float $getYawSpeedInDegreesPerSecond() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $normalTick();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $baseTick();

    MCNAPI void $hurtEffects(::ActorDamageSource const& source, float damage, ::HurtEffectsSettings const& settings);

    MCNAPI void $damageCarriedItemOnAttack(::Actor& target, float damageDealtToTarget);

    MCNAPI ::ActorHurtResult $doFireHurt(int amount);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $aiStep();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $pushActors();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnRules(bool fromSpawner);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkSpawnObstruction() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addPassenger(::Actor& newPassenger);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $startRiding(::Actor& vehicle, bool forceRiding);

    MCNAPI void $handleEntityEvent(::ActorEvent id, int data);

    MCNAPI int $getItemUseDuration() const;

    MCNAPI float $getItemUseStartupProgress() const;

    MCNAPI float $getItemUseIntervalProgress() const;

    MCAPI bool $swing(::ActorSwingSource swingSource, ::HandSlot handSlot);

    MCNAPI float $getMaxHeadXRot();

    MCNAPI bool $isImmobile() const;

    MCNAPI void $blockedByShield(::ActorDamageSource const& source, ::Actor& blocker);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setTarget(::Actor* target);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorHurtResult $attack(
        ::Actor&                                       target,
        ::SharedTypes::Legacy::ActorDamageCause const& cause
    );

    MCNAPI bool $isAlliedTo(::Mob* other);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorHurtResult $doHurtTarget(
        ::Actor*                                       target,
        ::SharedTypes::Legacy::ActorDamageCause const& cause
    );

    MCNAPI ::SharedTypes::Legacy::ActorDamageCause $getBlockDamageCause(::Block const& block) const;

    MCNAPI bool $inCaravan() const;

    MCNAPI int $getArmorValue() const;

#if !defined(LL_PLAT_A)
    MCAPI void $hurtArmorSlots(::ActorDamageSource const& source, int damage, ::std::bitset<5> hurtSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $hurtArmorSlots(::ActorDamageSource const& source, int damage, ::std::bitset<5> const hurtSlots);
#endif

    MCNAPI void $setDamagedArmor(::SharedTypes::Legacy::ArmorSlot slot, ::ItemStack const& item);

#if !defined(LL_PLAT_A)
    MCNAPI void $sendArmorDamage(::std::bitset<5> damagedSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $sendArmorDamage(::std::bitset<5> const damagedSlots);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $sendArmor(::std::bitset<5> armorSlots);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $sendArmor(::std::bitset<5> const armorSlots);
#endif

    MCNAPI ::ArmorMaterialType $getArmorMaterialTypeInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    MCNAPI int $getArmorTextureIndexInSlot(::SharedTypes::Legacy::ArmorSlot slot) const;

    MCNAPI float $getArmorColorInSlot(::SharedTypes::Legacy::ArmorSlot slot, int channelRGBA) const;

    MCNAPI ::std::vector<::ItemStack const*> $getAllHandEquipment() const;

    MCNAPI ::std::vector<::ItemStack const*> $getAllEquipment() const;

    MCNAPI int $getDeathTime() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $dropEquipmentOnDeath(::ActorDamageSource const& source);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $dropEquipmentOnDeath();

    MCNAPI void $clearVanishEnchantedItemsOnDeath();

    MCNAPI void $sendInventory(bool shouldSelectSlot);

    MCNAPI void $buildDebugInfo(::std::string& out) const;

    MCNAPI float $getInterpolatedBodyRot(float a) const;

    MCNAPI float $getInterpolatedHeadRot(float a) const;

    MCNAPI float $getInterpolatedBodyYaw(float a) const;

    MCNAPI bool $isSurfaceMob() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float $getDamageAfterEnchantReduction(::ActorDamageSource const& source, float damage) const;

    MCNAPI bool $createAIGoals();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $onBorn(::Actor&, ::Actor&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $setItemSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    MCNAPI void $setTransitioningSitting(bool value);

    MCNAPI bool $hasComponent(::HashedString const& name) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canChangeDimensionsUsingPortal() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $teleportTo(::Vec3 const& pos, bool shouldStopRiding, int cause, int sourceEntityType, bool keepVelocity);

    MCNAPI float $_getWalkTargetValue(::BlockPos const& pos);

    MCNAPI bool $canExistWhenDisallowMob() const;

    MCNAPI bool $canPowerJump() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $setEquippedSlot(::SharedTypes::Legacy::EquipmentSlot slot, ::ItemStack const& item);

    MCNAPI void $renderDebugServerState(::IOptionsReader const& options);

    MCNAPI void $addAdditionalSaveData(::CompoundTag& entityTag) const;

    MCNAPI void $readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI ::std::unique_ptr<::BodyControl> $initBodyControl();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    float $causeFallDamageToActor(float distance, float multiplier, ::ActorDamageSource source);

    MCNAPI void $outOfWorld();

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ActorHurtResult $_hurt(::ActorDamageSource const& source, float damage, ::HurtParameters const& hurtParameters);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $newServerAiStep();

    MCNAPI void $_doInitialMove();

    MCNAPI ::AABB $_getAdjustedAABBForSpawnCheck(::AABB const& aabb, ::Vec3 const& mobPos) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
