#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/deps/shared_types/item/ItemCooldownType.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/deps/shared_types/legacy/item/UseAnimation.h"
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/world/interactions/mining/MineBlockItemEffectType.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/InHandUpdateType.h"
#include "mc/world/item/ItemAcquisitionMethod.h"
#include "mc/world/item/ItemColor.h"
#include "mc/world/item/ItemCommandVisibility.h"
#include "mc/world/item/ItemTransformType.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/item/Rarity.h"
#include "mc/world/item/registry/ItemVersion.h"
#include "mc/world/level/block/BlockShape.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockSource;
class BlockType;
class CameraItemComponentLegacy;
class CompoundTag;
class Container;
class Experiments;
class FoodItemComponentLegacy;
#if defined(LL_PLAT_A)
class ICameraItemComponent;
#endif
class IDataInput;
class IDataOutput;
class IFoodItemComponent;
class ILevel;
class InteractionResult;
class ItemComponent;
class ItemDescriptor;
class ItemInstance;
class ItemStack;
class ItemStackBase;
class Level;
class Matrix;
class Mob;
class Player;
class ReadOnlyBinaryStream;
class RenderParams;
class SeedItemComponentLegacy;
class SemVersion;
class SemVersionConstant;
class Vec3;
namespace Bedrock::Safety { class RedactableString; }
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
namespace mce { class Color; }
struct ActorDefinitionIdentifier;
struct Brightness;
struct CommandName;
struct ItemIconInfo;
struct ItemTag;
struct ItemTintStrategy;
struct ItemUsedOnEventContext;
struct LegacyEventItemComponentData;
#if defined(LL_PLAT_A)
struct NewBlockID;
#endif
struct ResolvedItemIconInfo;
struct SoundEventIdentifier;
// clang-format on

class Item {
public:
    // Item inner types define
    enum class OffhandAllowed : uchar {
        Default = 0,
        Yes     = 1,
        No      = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ItemVersion                                   mItemParseVersion;
    ::std::string                                   mTextureAtlasFile;
    int                                             mFrameCount;
    bool                                            mAnimatesInToolbar;
    bool                                            mIsMirroredArt;
    ::SharedTypes::Legacy::UseAnimation             mUseAnim;
    ::std::string                                   mHoverTextColorFormat;
    int                                             mIconFrame;
    int                                             mAtlasFrame;
    int                                             mAtlasTotalFrames;
    ::std::string                                   mIconName;
    ::std::string                                   mAtlasName;
    uchar                                           mMaxStackSize;
    short                                           mId;
    ::std::string                                   mDescriptionId;
    ::HashedString                                  mRawNameId;
    ::std::string                                   mNamespace;
    ::HashedString                                  mFullName;
    short                                           mMaxDamage;
    bool                                            mIsGlint              : 1;
    bool                                            mHandEquipped         : 1;
    bool                                            mIsStackedByData      : 1;
    bool                                            mRequiresWorldBuilder : 1;
    bool                                            mExplodable           : 1;
    bool                                            mFireResistant        : 1;
    bool                                            mShouldDespawn        : 1;
    bool                                            mIgnoresPermissions   : 1;
    int                                             mMaxUseDuration;
    ::BaseGameVersion                               mMinRequiredBaseGameVersion;
    ::BlockType const*                              mBlockType;
    ::SharedTypes::CreativeItemCategory             mCreativeCategory;
    ::Item*                                         mCraftingRemainingItem;
    ::std::string                                   mCreativeGroup;
    float                                           mFurnaceBurnIntervalModifier;
    float                                           mFurnaceXPmultiplier;
    ::ItemCommandVisibility                         mIsHiddenInCommands;
    ::Rarity                                        mBaseRarity;
    ::Interactions::Mining::MineBlockItemEffectType mMineBlockType;
    ::std::unique_ptr<::FoodItemComponentLegacy>    mFoodComponentLegacy;
    ::std::unique_ptr<::SeedItemComponentLegacy>    mSeedComponent;
    ::std::unique_ptr<::CameraItemComponentLegacy>  mCameraComponentLegacy;
    ::std::vector<::std::function<void()>>          mOnResetBAICallbacks;
    ::std::vector<::ItemTag>                        mTags;
    ::Item::OffhandAllowed                          mAllowOffhand : 2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Item();

    virtual void initServer(
        ::SharedTypes::v1_26_50::ItemDocument&&         data,
        ::SemVersion const&                             documentVersion,
        ::Experiments const&                            experiments,
        ::std::optional<::LegacyEventItemComponentData> legacyEventData
    );

    virtual void tearDown();

    virtual ::Item& setDescriptionId(::std::string const& description);

    virtual ::std::string const& getDescriptionId() const;

    virtual int getMaxUseDuration(::ItemStack const* instance) const;

    virtual ::BlockType const* getBlockTypeForRendering() const;

    virtual bool isMusicDisk() const;

    virtual void
    executeEvent(::ItemStackBase& item, ::std::string const& name, ::HandSlot handSlot, ::RenderParams& params) const;

    virtual bool isComponentBased() const;

    virtual bool isHumanoidArmor() const;

    virtual bool isBlockPlanterItem() const;

    virtual bool isBucket() const;

    virtual bool isCandle() const;

    virtual bool isDamageable() const;

    virtual bool isDyeable() const;

    virtual bool isDye() const;

    virtual ::ItemColor getItemColor() const;

    virtual bool isFertilizer() const;

    virtual bool isFood() const;

    virtual bool isThrowable() const;

    virtual bool isUseable() const;

    virtual bool isTrimAllowed() const;

    virtual bool isBodyArmor() const;

    virtual ::ItemComponent* getComponent(::HashedString const& id) const;

    virtual ::IFoodItemComponent* getFood() const;

    virtual ::Item& setMaxDamage(int maxDamage);

    virtual ::Item& setMaxUseDuration(int maxUseDuration);

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag() const;

    virtual void initializeFromNetwork(::CompoundTag const& tag);

    virtual ::std::vector<::std::string> validateFromNetwork(::CompoundTag const& tag);

    virtual ::BlockShape getBlockShape() const;

    virtual bool canBeDepleted() const;

    virtual bool canDestroySpecial(::Block const& block) const;

    virtual int getLevelDataForAuxValue(int auxValue) const;

    virtual bool isStackedByData() const;

    virtual short getMaxDamage() const;

    virtual int getAttackDamage() const;

    virtual float getAttackDamageBonus(::Actor const& attacker) const;

    virtual bool isHandEquipped() const;

    virtual bool isGlint(::ItemStackBase const& stack) const;

    virtual bool isPattern() const;

    virtual int getPatternIndex() const;

    virtual ::Rarity getBaseRarity() const;

    virtual ::Rarity getRarity(::ItemStackBase const& stack) const;

    virtual uint getSwingDuration() const;

    virtual bool showsDurabilityInCreative() const;

    virtual bool isWearableThroughLootTable(::CompoundTag const* userData) const;

    virtual bool canDestroyInCreative() const;

    virtual bool isDestructive(int auxValue) const;

    virtual bool isLiquidClipItem() const;

    virtual bool shouldInteractionWithBlockBypassLiquid(::Block const& block) const;

    virtual bool requiresInteract() const;

    virtual ::std::string getHoverTextColor(::ItemStackBase const& stack) const;

    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;

    virtual bool isValidRepairItem(
        ::ItemStackBase const&   source,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const;

    virtual int getEnchantSlot() const;

    virtual int getEnchantValue() const;

    virtual int getArmorValue() const;

    virtual int getToughnessValue() const;

    virtual float getKnockbackResistanceValue() const;

    virtual ::std::optional<::SoundEventIdentifier> getAttackMissSound() const;

    virtual ::std::optional<::SoundEventIdentifier> getAttackHitSound() const;

    virtual ::std::optional<::SoundEventIdentifier> getAttackCriticalHitSound() const;

    virtual ::SharedTypes::Legacy::LevelSoundEvent getBreakSound() const;

    virtual ::SharedTypes::Legacy::LevelSoundEvent getEquipSound() const;

    virtual bool isComplex() const;

    virtual bool isValidAuxValue(int value) const;

    virtual int getDamageChance(int unbreaking) const;

    virtual float getViewDamping() const;

    virtual bool uniqueAuxValues() const;

    virtual bool isActorPlacerItem() const;

    virtual ::ItemTintStrategy getTintStrategy() const;

    virtual ::mce::Color getColor(::CompoundTag const* userData, ::ItemDescriptor const& instance) const;

    virtual bool hasCustomColor(::ItemStackBase const& instance) const;

    virtual bool hasCustomColor(::CompoundTag const* userData) const;

    virtual void clearColor(::ItemStackBase& item) const;

    virtual void setColor(::ItemStackBase& item, ::mce::Color const& color) const;

    virtual ::ActorDefinitionIdentifier getActorIdentifier(::ItemStack const&) const;

    virtual int buildIdAux(short auxValue, ::CompoundTag const* userData) const;

    virtual bool canUseOnSimTick() const;

    virtual ::ItemStack& use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const;

    virtual bool canUseAsAttack() const;

    virtual ::ItemStack&
    useAsAttack(::ItemStack& item, ::Player& player, ::Vec3 const& aimDirection, ::HandSlot handSlot) const;

    virtual ::Actor* createProjectileActor(
        ::BlockSource&     region,
        ::ItemStack const& stack,
        ::Vec3 const&      pos,
        ::Vec3 const&      aimDirection
    ) const;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    virtual ::ItemUseMethod useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const;

    virtual void releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const;

    virtual float getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const;

    virtual void hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    virtual void hitActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    virtual void hitBlock(::ItemStack& item, ::Block const& block, ::BlockPos const& blockPos, ::Mob& attacker) const;

    virtual ::std::string buildDescriptionName(::ItemStackBase const& stack) const;

    virtual ::Bedrock::Safety::RedactableString const buildRedactedDescriptionName(::ItemStackBase const& stack) const;

    virtual ::std::string
    buildDescriptionId(::ItemDescriptor const& itemDescriptor, ::CompoundTag const* userData) const;

    virtual ::Bedrock::Safety::RedactableString getRedactedCustomName(::ItemStackBase const& stack) const;

    virtual bool hasCustomHoverName(::ItemStackBase const& stack) const;

    virtual ::std::string buildEffectDescriptionName(::ItemStackBase const& stack, bool playerIsCreative) const;

    virtual void
    readUserData(::ItemStackBase& stack, ::IDataInput& input, ::ReadOnlyBinaryStream& underlyingStream) const;

    virtual void writeUserData(::ItemStackBase const& stack, ::IDataOutput& output) const;

    virtual uchar getMaxStackSize(::ItemDescriptor const&) const;

    virtual bool inventoryTick(::ItemStack& item, ::Level& level, ::Actor& owner, int slot, bool selected) const;

    virtual void refreshedInContainer(::ItemStackBase const& stack, ::Level& level) const;

    virtual ::HashedString const& getCooldownCategory() const;

    virtual int getCooldownDuration() const;

    virtual ::SharedTypes::ItemCooldownType getCooldownType() const;

    virtual void fixupCommon(::ItemStackBase& stack) const;

    virtual void fixupCommon(::ItemStackBase& stack, ::ILevel& level) const;

#if !defined(LL_PLAT_A)
    virtual ::InHandUpdateType getInHandUpdateType(
        ::Player const&,
        ::ItemStack const& oldItem,
        ::ItemStack const& newItem,
        bool,
        bool slotChanged
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual ::InHandUpdateType getInHandUpdateType(
        ::Player const&,
        ::ItemStack const& oldItem,
        ::ItemStack const& newItem,
        bool const,
        bool const slotChanged
    ) const;
#endif

    virtual bool validFishInteraction(int) const;

    virtual void enchantProjectile(::ItemStackBase const& weapon, ::Actor& projectile) const;

    virtual ::SharedTypes::Legacy::ActorLocation getEquipLocation() const;

    virtual bool shouldEmitInUseGameEvents() const;

    virtual bool useInterruptedByAttacking() const;

    virtual bool hasSameRelevantUserData(::ItemStackBase const& stack, ::ItemStackBase const& other) const;

    virtual void initClient(
        ::SharedTypes::v1_26_50::ItemDocument&& data,
        ::SemVersion const&,
        ::Experiments const&,
        ::std::optional<::ItemIconInfo> (*iconFactory)(::std::string const&, int)
    );

    virtual ::Item& setIconInfo(::std::string const& name, int index);

    virtual ::ResolvedItemIconInfo
    getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const;

    virtual ::std::string getInteractText(::Player const& player) const;

    virtual int
    getAnimationFrameFor(::Mob* holder, bool asItemEntity, ::ItemStack const* item, bool shouldAnimate) const;

    virtual bool isEmissive(int auxValue) const;

    virtual ::Brightness getLightEmission(int data) const;

    virtual bool canBeCharged() const;

    virtual void playSoundIncrementally(::ItemStack const& item, ::Mob& mob) const;

    virtual float getFurnaceXPmultiplier(::ItemStackBase const& instance) const;

    virtual ::Matrix getItemTransform(::ItemTransformType type, float normalizedUnitScale) const;

    virtual bool
    calculatePlacePos(::ItemStackBase const& instance, ::Actor const& entity, uchar& face, ::BlockPos& pos) const;

    virtual ::std::string _getHoverTextDescription() const;

    virtual bool
    _checkUseOnPermissions(::Actor& entity, ::ItemStackBase& item, uchar const& face, ::BlockPos const& pos) const;

    virtual bool
    _calculatePlacePos(::ItemStackBase const& instance, ::Actor const& entity, uchar& face, ::BlockPos& pos) const;

    virtual bool _shouldAutoCalculatePlacePos() const;

    virtual ::InteractionResult _useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) Item(::std::string const& nameId, short id);

#if !defined(LL_PLAT_A)
    MCNAPI bool
    _dispenseHoneycombItem(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos) const;
#endif

    MCNAPI void _helpChangeInventoryItemInPlace(
        ::Actor&                actor,
        ::ItemStack&            startingItem,
        ::ItemStack&            replacementItem,
        ::ItemAcquisitionMethod acquisitionMethod
    ) const;

    MCNAPI ::CoordinatorResult _sendTryPlaceBlockEvent(
        ::Block const&       block,
        ::BlockSource const& region,
        ::Actor const&       actor,
        ::BlockPos const&    pos,
        uchar                face,
        ::Vec3 const&        clickPos
    ) const;

    MCNAPI void addOnResetBAICallback(::std::function<void()> callback);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& addTag(::HashedString const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& addTag(::ItemTag const& tag);

#if defined(LL_PLAT_A)
    MCNAPI ::Item& addTags(::std::initializer_list<::std::reference_wrapper<::ItemTag const>> tags);

    MCNAPI bool allowOffhand() const;

    MCNAPI ::ItemDescriptor buildDescriptor(short auxValue, ::CompoundTag const*) const;

    MCNAPI bool canBeUsedInCommands(::BaseGameVersion const& baseGameVersion) const;

    MCNAPI bool canUseSeed(::Actor& entity, ::BlockPos pos, uchar face) const;
#endif

    MCNAPI void clearTags();

#if defined(LL_PLAT_A)
    MCNAPI float destroySpeedBonus(::ItemStackBase const& inst) const;

    MCNAPI void executeOnResetBAICallbacks() const;

    MCNAPI void finishRegistration(::Experiments const& experiments);

    MCNAPI void fixupOnLoad(::ItemStackBase& stack) const;

    MCNAPI void fixupOnLoad(::ItemStackBase& stack, ::ILevel& level) const;

    MCNAPI ::BlockType const* getBlockType() const;

    MCNAPI ::ICameraItemComponent* getCamera() const;
#endif

    MCNAPI ::std::vector<::CommandName> getCommandNames() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::CreativeItemCategory getCreativeCategory() const;

    MCNAPI ::std::string const& getCreativeGroup() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI short getDamageValue(::CompoundTag const* userData) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getFrameCount() const;

    MCNAPI ::std::string const& getFullItemName() const;

    MCNAPI ::HashedString const& getFullNameHash() const;

    MCNAPI float getFurnaceBurnIntervalMultipler() const;

    MCNAPI short getId() const;

    MCNAPI ::Interactions::Mining::MineBlockItemEffectType getMineBlockType() const;

    MCNAPI ::std::string const& getNamespace() const;

    MCNAPI ::HashedString const& getRawNameHash() const;

    MCNAPI ::std::string const& getRawNameId() const;

    MCNAPI ::HashedString const& getRendererId() const;

    MCNAPI ::BaseGameVersion const& getRequiredBaseGameVersion() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSerializedName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::UseAnimation getUseAnimation() const;

    MCNAPI bool hasDamageValue(::CompoundTag const* userData) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::HashedString const& tag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::ItemTag const& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasTag(uint64 const& tag) const;

    MCNAPI bool isAnimatedInToolbar() const;

    MCNAPI bool isCamera() const;

    MCNAPI bool isCommandOnly() const;

    MCNAPI bool isElytra() const;

    MCNAPI bool isExplodable() const;

    MCNAPI bool isFireResistant() const;

    MCNAPI bool isMirroredArt() const;

    MCNAPI bool isNameTag() const;

    MCNAPI bool isSeed() const;

    MCNAPI bool operator==(::Item const& rhs) const;

    MCNAPI void reloadIcon();

    MCNAPI void removeDamageValue(::ItemStackBase& stack) const;

    MCNAPI void resetId(short id);

    MCNAPI ::Item& setAllowOffhand(bool offhand);

    MCNAPI ::Item& setBaseRarity(::Rarity baseRarity);

    MCNAPI ::Item& setCategory(::SharedTypes::CreativeItemCategory creativeCategory);

    MCNAPI ::Item& setCreativeGroup(::std::string const& group);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDamageValue(::ItemStackBase& stack, short newDamage) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Item& setExplodable(bool boom);

    MCNAPI ::Item& setFireResistant(bool resistant);

    MCNAPI ::Item& setFurnaceBurnIntervalMultiplier(float multiplier);

    MCNAPI ::Item& setFurnaceXPmultiplier(float multiplier);

    MCNAPI ::Item& setHandEquipped();

    MCNAPI ::Item& setHoverTextColorFormat(::std::string_view hoverTextColorFormat);

    MCNAPI ::Item& setIsGlint(bool glint);

    MCNAPI ::Item& setIsMirroredArt(bool val);

    MCNAPI ::Item& setMaxStackSize(uchar max);

    MCNAPI ::Item& setMinRequiredBaseGameVersion(::BaseGameVersion const& baseGameVersion);

    MCNAPI ::Item& setRequiresWorldBuilder(bool value);

    MCNAPI ::Item& setShouldDespawn(bool despawn);

    MCNAPI ::Item& setStackedByData(bool isStackedByData);

    MCNAPI ::Item& setUseAnimation(::SharedTypes::Legacy::UseAnimation anim);

    MCNAPI bool shouldDespawn() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void updateCustomBlockEntityTag(::BlockSource& region, ::ItemStackBase& instance, ::BlockPos const& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult useOn(
        ::ItemStack&             item,
        ::Actor&                 entity,
        ::BlockPos const&        pos,
        uchar                    face,
        ::HandSlot               handSlot,
        ::Vec3 const&            clickPos,
        ::ItemUsedOnEventContext itemUsedOnEventContext
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Item(::Item const&) = default;

    Item(::Item&&) = default;

    ::Item& operator=(::Item const&) = default;

    ::Item& operator=(::Item&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Item();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isElytra(::ItemDescriptor const& itemDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI static bool isElytraBroken(int value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isFlyEnabled(::ItemInstance const& item);

#if defined(LL_PLAT_A)
    MCNAPI static bool isSameTypeAndItem(::ItemStackBase const& firstItem, ::ItemStackBase const& secondItem);

    MCNAPI static ::NewBlockID toBlockId(short itemId);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& DATA_DRIVEN_NEXT_VERSION();

    MCNAPI static ::SemVersionConstant const& DATA_DRIVEN_VERSION();

    MCNAPI static ::std::string const& ICON_DESCRIPTION_PREFIX();

    MCNAPI static ::std::string const& TAG_DAMAGE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& nameId, short id);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initServer(
        ::SharedTypes::v1_26_50::ItemDocument&&         data,
        ::SemVersion const&                             documentVersion,
        ::Experiments const&                            experiments,
        ::std::optional<::LegacyEventItemComponentData> legacyEventData
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $tearDown();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& $setDescriptionId(::std::string const& description);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const& $getDescriptionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getMaxUseDuration(::ItemStack const* instance) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockType const* $getBlockTypeForRendering() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isMusicDisk() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $executeEvent(
        ::ItemStackBase&     item,
        ::std::string const& name,
        ::HandSlot           handSlot,
        ::RenderParams&      params
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isComponentBased() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isHumanoidArmor() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isBlockPlanterItem() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isBucket() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isCandle() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDamageable() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isDyeable() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isDye() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ItemColor $getItemColor() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isFertilizer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isFood() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isThrowable() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isUseable() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isTrimAllowed() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isBodyArmor() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ItemComponent* $getComponent(::HashedString const& id) const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)::IFoodItemComponent* $getFood() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& $setMaxDamage(int maxDamage);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item& $setMaxUseDuration(int maxUseDuration);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> $buildNetworkTag() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $initializeFromNetwork(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::std::string> $validateFromNetwork(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BlockShape $getBlockShape() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canBeDepleted() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canDestroySpecial(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getLevelDataForAuxValue(int auxValue) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isStackedByData() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) short $getMaxDamage() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getAttackDamage() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getAttackDamageBonus(::Actor const& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isHandEquipped() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isGlint(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isPattern() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getPatternIndex() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Rarity $getBaseRarity() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Rarity $getRarity(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uint $getSwingDuration() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $showsDurabilityInCreative() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isWearableThroughLootTable(::CompoundTag const* userData) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canDestroyInCreative() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isDestructive(int auxValue) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isLiquidClipItem() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldInteractionWithBlockBypassLiquid(::Block const& block) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $requiresInteract() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getHoverTextColor(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $isValidRepairItem(
        ::ItemStackBase const&   source,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getEnchantSlot() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getEnchantValue() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getArmorValue() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getToughnessValue() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getKnockbackResistanceValue() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackMissSound() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackHitSound() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::SoundEventIdentifier> $getAttackCriticalHitSound() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SharedTypes::Legacy::LevelSoundEvent $getBreakSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::LevelSoundEvent $getEquipSound() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isComplex() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isValidAuxValue(int value) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getDamageChance(int unbreaking) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getViewDamping() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $uniqueAuxValues() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isActorPlacerItem() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ItemTintStrategy $getTintStrategy() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::mce::Color $getColor(
        ::CompoundTag const*    userData,
        ::ItemDescriptor const& instance
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $hasCustomColor(::ItemStackBase const& instance) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $hasCustomColor(::CompoundTag const* userData) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $clearColor(::ItemStackBase& item) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setColor(::ItemStackBase& item, ::mce::Color const& color) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionIdentifier $getActorIdentifier(::ItemStack const&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $buildIdAux(short auxValue, ::CompoundTag const* userData) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canUseOnSimTick() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canUseAsAttack() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $useAsAttack(
        ::ItemStack&  item,
        ::Player&     player,
        ::Vec3 const& aimDirection,
        ::HandSlot    handSlot
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Actor* $createProjectileActor(
        ::BlockSource&     region,
        ::ItemStack const& stack,
        ::Vec3 const&      pos,
        ::Vec3 const&      aimDirection
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::ItemUseMethod $useTimeDepleted(::ItemStack& inoutInstance, ::Level* level, ::Player* player) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) float $getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $hitActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $hitBlock(::ItemStack& item, ::Block const& block, ::BlockPos const& blockPos, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $buildDescriptionName(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString const $buildRedactedDescriptionName(
        ::ItemStackBase const& stack
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $buildDescriptionId(
        ::ItemDescriptor const& itemDescriptor,
        ::CompoundTag const*    userData
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString $getRedactedCustomName(
        ::ItemStackBase const& stack
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasCustomHoverName(::ItemStackBase const& stack) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $buildEffectDescriptionName(
        ::ItemStackBase const& stack,
        bool                   playerIsCreative
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $readUserData(::ItemStackBase& stack, ::IDataInput& input, ::ReadOnlyBinaryStream& underlyingStream) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $writeUserData(::ItemStackBase const& stack, ::IDataOutput& output) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) uchar $getMaxStackSize(::ItemDescriptor const&) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $inventoryTick(::ItemStack& item, ::Level& level, ::Actor& owner, int slot, bool selected) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $refreshedInContainer(::ItemStackBase const& stack, ::Level& level) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString const& $getCooldownCategory() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getCooldownDuration() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SharedTypes::ItemCooldownType $getCooldownType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $fixupCommon(::ItemStackBase& stack) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $fixupCommon(::ItemStackBase& stack, ::ILevel& level) const;

#if !defined(LL_PLAT_A)
    MCAPI ::InHandUpdateType $getInHandUpdateType(
        ::Player const&,
        ::ItemStack const& oldItem,
        ::ItemStack const& newItem,
        bool,
        bool slotChanged
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::InHandUpdateType $getInHandUpdateType(
        ::Player const&,
        ::ItemStack const& oldItem,
        ::ItemStack const& newItem,
        bool const,
        bool const slotChanged
    ) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $validFishInteraction(int) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $enchantProjectile(::ItemStackBase const& weapon, ::Actor& projectile) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SharedTypes::Legacy::ActorLocation $getEquipLocation() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $shouldEmitInUseGameEvents() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $useInterruptedByAttacking() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $hasSameRelevantUserData(::ItemStackBase const& stack, ::ItemStackBase const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $initClient(
        ::SharedTypes::v1_26_50::ItemDocument&& data,
        ::SemVersion const&,
        ::Experiments const&,
        ::std::optional<::ItemIconInfo> (*iconFactory)(::std::string const&, int)
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Item& $setIconInfo(::std::string const& name, int index);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ResolvedItemIconInfo $getIconInfo(
        ::ItemStackBase const& item,
        int                    newAnimationFrame,
        bool                   inInventoryPane
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $getInteractText(::Player const& player) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    int $getAnimationFrameFor(::Mob* holder, bool asItemEntity, ::ItemStack const* item, bool shouldAnimate) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isEmissive(int auxValue) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Brightness $getLightEmission(int data) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canBeCharged() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $playSoundIncrementally(::ItemStack const& item, ::Mob& mob) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getFurnaceXPmultiplier(::ItemStackBase const& instance) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Matrix $getItemTransform(::ItemTransformType type, float normalizedUnitScale) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $calculatePlacePos(::ItemStackBase const& instance, ::Actor const& entity, uchar& face, ::BlockPos& pos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $_getHoverTextDescription() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $_checkUseOnPermissions(
        ::Actor&          entity,
        ::ItemStackBase&  item,
        uchar const&      face,
        ::BlockPos const& pos
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    bool $_calculatePlacePos(
        ::ItemStackBase const& instance,
        ::Actor const&         entity,
        uchar&                 face,
        ::BlockPos&            pos
    ) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $_shouldAutoCalculatePlacePos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InteractionResult $_useOn(
        ::ItemStack&  instance,
        ::Actor&      entity,
        ::BlockPos    pos,
        uchar         face,
        ::HandSlot    handSlot,
        ::Vec3 const& clickPos
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
