#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/WeakPtr.h"
#include "mc/deps/shared_types/item/ItemCooldownType.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/item/UseAnimation.h"
#endif
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class BaseGameVersion;
#endif
class Block;
class BlockActor;
#if !defined(LL_PLAT_S)
class BlockPalette;
#endif
class BlockSource;
class BlockType;
#if defined(LL_PLAT_A)
class ComponentItem;
#endif
class CompoundTag;
class ContainerComponent;
class DynamicProperties;
class HashedString;
#if defined(LL_PLAT_A)
class IDataInput;
#endif
class IDataOutput;
#if defined(LL_PLAT_A)
class ILevel;
#endif
class Item;
#if defined(LL_PLAT_A)
class ItemComponent;
#endif
class ItemDescriptor;
class ItemEnchants;
class ItemInstance;
#if !defined(LL_PLAT_S)
class ItemStack;
class Level;
class NetworkItemStackDescriptor;
#endif
class Player;
class RecipeIngredient;
#if defined(LL_PLAT_S)
class RenderParams;
#endif
class SaveContext;
class Vec3;
namespace Bedrock::Safety { class RedactableString; }
namespace Json { class Value; }
namespace mce { class Color; }
#if !defined(LL_PLAT_S)
struct ItemTag;
#endif
#if defined(LL_PLAT_A)
struct ResolvedItemIconInfo;
struct SoundEventIdentifier;
#endif
// clang-format on

class ItemStackBase {
public:
    // ItemStackBase inner types declare
    // clang-format off
    struct ComparisonOptions;
    // clang-format on

    // ItemStackBase inner types define
    struct ComparisonOptions {
    public:
        // member variables
        // NOLINTBEGIN
        bool mCompareAux;
        bool mCompareRelevantUserData;
        bool mCompareDamage;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WeakPtr<::Item>                       mItem;
    ::std::unique_ptr<::CompoundTag>        mUserData;
    ::Block const*                          mBlock;
    short                                   mAuxValue;
    uchar                                   mCount;
    bool                                    mValid_DeprecatedSeeComment;
    bool                                    mShowPickUp;
    bool                                    mWasPickedUp;
    ::std::chrono::steady_clock::time_point mPickupTime;
    ::std::vector<::BlockType const*>       mCanPlaceOn;
    uint64                                  mCanPlaceOnHash;
    ::std::vector<::BlockType const*>       mCanDestroy;
    uint64                                  mCanDestroyHash;
    ::Tick                                  mBlockingTick;
    ::std::unique_ptr<::ItemInstance>       mChargedItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackBase();

    virtual void reinit(::Item const& item, int count, int auxValue) = 0;

    virtual void reinit(::Block const& block, int count) = 0;

#if !defined(LL_PLAT_A)
    virtual void reinit(::std::string_view name, int count, int auxValue) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void reinit(::std::string_view const name, int count, int auxValue) = 0;
#endif

    virtual void setNull(::std::optional<::std::string> reason);

    virtual operator bool() const;

    virtual ::std::string toString() const;

    virtual ::std::string toDebugString() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ItemStackBase();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemStackBase(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI ItemStackBase(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI ItemStackBase(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI ItemStackBase(::ItemStackBase&& rhs);
#endif

    MCNAPI explicit ItemStackBase(::RecipeIngredient const& ingredient);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemStackBase(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI void _addCustomUserDataCommon(::std::unique_ptr<::CompoundTag>&& tag);

    MCNAPI void _checkForItemWorldCompatibility();

#if !defined(LL_PLAT_A)
    MCNAPI void _cloneComponents(::ItemStackBase const& other);
#endif

    MCNAPI ::std::string _getHoverFormattingPrefix() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool _hasFullOrPartialTag(::HashedString const& string) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _isInstance(::std::string_view itemName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _isInstance(::std::string_view const itemName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _loadItem(::CompoundTag const& compoundTag);

    MCNAPI void _setChargedItem(::ItemInstance const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _setItem(int id, bool doRemap);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _updateCompareHashes();

#if !defined(LL_PLAT_A)
    MCNAPI void add(int inCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void add(int const inCount);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool addComponents(::Json::Value const& root, ::std::string& errorMsg);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addCustomUserData(::BlockActor& blockEntity, ::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addCustomUserData(::ContainerComponent const& containerComponent);

#if defined(LL_PLAT_A)
    MCNAPI bool canBeCharged() const;

    MCNAPI bool canDestroy(::Block const* block) const;

    MCNAPI bool canDestroySpecial(::Block const& block) const;

    MCNAPI bool canPlaceOn(::Block const* block) const;

    MCNAPI bool clearAllDynamicProperties(::std::string const& collection);

    MCNAPI void clearChargedItem();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clearCustomLore();

#if defined(LL_PLAT_A)
    MCNAPI bool componentsMatch(::ItemStackBase const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemEnchants constructItemEnchantsFromUserData() const;

#if defined(LL_PLAT_A)
    MCNAPI void deserializeComponents(::IDataInput& input);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::ArmorSlot getArmorSlot() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackCriticalHitSound() const;

    MCNAPI int getAttackDamage() const;

    MCNAPI float getAttackDamageBonus(::Actor const& attacker) const;

    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackHitSound() const;

    MCNAPI ::std::optional<::SoundEventIdentifier> getAttackMissSound() const;

    MCNAPI short getAuxValue() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getBaseRepairCost() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Block const* getBlock() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const* getBlockForRendering() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockType const* getBlockType() const;

    MCNAPI ::BlockType const* getBlockTypeForRendering() const;

    MCNAPI ::Tick const& getBlockingTick() const;

    MCNAPI ::std::vector<::BlockType const*> const& getCanDestroy() const;

    MCNAPI ::std::vector<::BlockType const*> const& getCanPlaceOn() const;

    MCNAPI ::ItemInstance const& getChargedItem() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color getColor() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ItemComponent const* getComponent(::HashedString const& id) const;

    MCNAPI ::ComponentItem const* getComponentItem() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getCustomLore() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short getDamageValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDescriptionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemDescriptor getDescriptor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DynamicProperties> getDynamicProperties() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::
        optional<::std::variant<double, float, bool, ::std::string, ::Vec3>> getDynamicProperty(
            ::std::string const& key,
            ::std::string const& collectionName
        ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getEffectName(bool const playerIsCreative) const;

    MCNAPI int getEnchantSlot() const;

    MCNAPI int getEnchantValue() const;
#endif

#if defined(LL_PLAT_C)
    MCAPI ::Bedrock::Safety::RedactableString getFormattedHovertext(::Level& level, bool showCategory) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Safety::RedactableString getFormattedHovertext(::Level& level, bool const showCategory) const;

    MCNAPI ::HashedString const& getFullNameHash() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getHoverName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ResolvedItemIconInfo getIconInfo(int newAnimationFrame, bool inInventoryPane) const;

    MCNAPI short getId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getIdAux() const;

#if defined(LL_PLAT_A)
    MCNAPI int getIdAuxEnchanted() const;

    MCNAPI bool getIsValidPickupTime() const;

    MCNAPI ::Item const* getItem() const;

    MCNAPI short getMaxDamage() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar getMaxStackSize() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getName() const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::CompoundTag> getNetworkUserData() const;
#endif

    MCNAPI float getPickupPopPercentage() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::chrono::steady_clock::time_point getPickupTime() const;

    MCNAPI ::HashedString const& getRawNameHash() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getRawNameId() const;

    MCNAPI ::Bedrock::Safety::RedactableString getRedactedCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString getRedactedHoverName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString getRedactedName() const;

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getRendererId() const;

    MCNAPI ::BaseGameVersion const& getRequiredBaseGameVersion() const;

    MCNAPI uint getSwingDuration() const;

    MCNAPI ::SharedTypes::Legacy::UseAnimation getUseAnimation() const;

    MCNAPI ::CompoundTag* getUserData();

    MCNAPI ::CompoundTag const* getUserData() const;

    MCNAPI bool getWasPickedUp() const;
#endif

    MCNAPI bool hasChargedItem() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool hasComponent(::std::string const& name) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasCompoundTextUserData() const;

    MCNAPI bool hasContainerData() const;

    MCNAPI bool hasCooldown() const;

    MCNAPI bool hasCustomHoverName() const;

    MCNAPI bool hasDamageValue() const;

    MCNAPI bool hasDurability() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasSameAuxValue(::ItemStackBase const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasSameUserData(::ItemStackBase const& other) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasTag(::ItemTag const& string) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasTag(uint64 const& hash) const;

    MCNAPI bool hasUserData() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hurtAndBreak(int deltaDamage, ::Actor* owner);

    MCNAPI void init(::BlockType const& block, int count);

    MCNAPI void init(::Item const& item, int count, int auxValue, ::CompoundTag const* userData, bool doRemap);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void init(int id, int count_, int aux_, bool doRemap);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isArmorItem() const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isAttachableEquipment() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isBlock() const;

    MCNAPI bool isBlockInstance(::HashedString const& blockName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isDamageableItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isDamaged() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isEnchanted() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isEnchantingBook() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isExplodable() const;

    MCNAPI bool isFireResistant() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isFullStack() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isGlint() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isHorseArmorItem() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isHumanoidArmorItem() const;

    MCNAPI bool isHumanoidWearableBlockItem() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isHumanoidWearableItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInstance(::HashedString const& itemName, bool useItemLookup) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isLiquidClipItem() const;

    MCNAPI bool isMusicDiscItem() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isNull() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isOffhandItem() const;

    MCNAPI bool isOnCooldown(::Player& player, ::SharedTypes::ItemCooldownType type) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool
    isOneOfBlockInstances(::std::initializer_list<::std::reference_wrapper<::HashedString const>> blocks) const;
#endif

    MCNAPI bool
    isOneOfBlockInstances(::std::vector<::std::reference_wrapper<::HashedString const>> const& blockTypeIds) const;

    MCNAPI bool isOneOfInstances(
        ::std::initializer_list<::std::reference_wrapper<::HashedString const>> items,
        bool                                                                    useItemLookup
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isPattern() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPotionItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isStackable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isStackable(::ItemStackBase const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isStackedByData() const;

    MCNAPI bool isThrowable() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isTransparentAttachable() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isUnbreakable() const;

    MCNAPI bool isUseable() const;

    MCNAPI bool isValidAuxValue(int value) const;

    MCNAPI void load(::CompoundTag const& compoundTag);

    MCNAPI void load(::CompoundTag const& compoundTag, ::ILevel& level);

    MCNAPI bool matches(::ItemStackBase const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool matchesEitherWearableCase(::CompoundTag const* userData) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool matchesItem(::ItemStackBase const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CompoundTag> moveUserData();

    MCNAPI bool operator!=(::ItemStackBase const& rhs) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackBase& operator=(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ItemStackBase const& rhs) const;

    MCNAPI void refreshedInContainer(::Level& level) const;
#endif

#if defined(LL_PLAT_S)
    MCAPI void remove(int inCount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void remove(int inCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void remove(int const inCount);

    MCNAPI void removeDamageValue();

    MCNAPI bool removeDynamicProperty(::std::string const& key, ::std::string const& collectionName);

    MCNAPI void removeEnchants();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetHoverName();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool sameItem(::ItemStackBase const& other, ::ItemStackBase::ComparisonOptions const& options) const;

#if defined(LL_PLAT_A)
    MCNAPI bool sameItemAndAux(::ItemStackBase const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> save(::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void saveEnchantsToUserData(::ItemEnchants const& enchant);

#if defined(LL_PLAT_S)
    MCNAPI bool sendEventTriggered(::std::string const& event, ::RenderParams const& params);
#endif

    MCNAPI void serializeComponents(::IDataOutput& output) const;

#if !defined(LL_PLAT_A)
    MCAPI void set(int inCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void set(int const inCount);

    MCNAPI void setAuxValue(short value);

    MCNAPI void setBlock(::Block const* block);

    MCNAPI void setBlockingTick(::Tick blockingTick);

    MCNAPI bool setCanDestroy(::std::vector<::std::string> const& blockIds);

    MCNAPI bool setCanPlaceOn(::std::vector<::std::string> const& blockIds);
#endif

    MCNAPI void setChargedItem(::ItemInstance const& instance, bool isSwapping);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCustomLore(::std::vector<::std::string> const& lore);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCustomName(::Bedrock::Safety::RedactableString const& name);

#if !defined(LL_PLAT_C)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDamageValue(short newDamage);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setDynamicProperty(
        ::std::string const&                                              key,
        ::std::variant<double, float, bool, ::std::string, ::Vec3> const& value,
        ::std::string const&                                              collectionName
    );

    MCNAPI void setJustBrewed(bool justBrewed);

#if defined(LL_PLAT_A)
    MCNAPI void setPickupTime();

    MCNAPI void setPickupTime(::std::chrono::steady_clock::time_point newPickupTime);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setRepairCost(int cost);

#if defined(LL_PLAT_A)
    MCNAPI void setShowPickUp(bool show);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setUnbreakable(bool isUnbreakable);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setUserData(::std::unique_ptr<::CompoundTag> tag);

#if defined(LL_PLAT_A)
    MCNAPI void setWasPickedUp(bool wasPickedUp);

    MCNAPI bool shouldInteractionWithBlockBypassLiquid(::Block const& block) const;
#endif

    MCNAPI bool shouldVanish() const;

#if defined(LL_PLAT_A)
    MCNAPI bool showPickUp() const;

    MCNAPI bool showsDurabilityInCreative() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void startCooldown(::Player& player, ::SharedTypes::ItemCooldownType type) const;

#if defined(LL_PLAT_A)
    MCNAPI bool wasJustBrewed() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ItemStackBase() = default;
#endif

#if !defined(LL_PLAT_A)
    ItemStackBase(::ItemStackBase&& rhs) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static bool _loadBlocksForCanPlaceOnCanDestroy(
        ::std::vector<::BlockType const*>& blockList,
        ::std::string const&               blockName
    );

#if !defined(LL_PLAT_S)
    MCNAPI static void loadItemStacksFromDescriptor(
        ::std::vector<::ItemStack>&                        outItems,
        ::std::vector<::NetworkItemStackDescriptor> const& descriptors,
        ::BlockPalette&                                    blockPalette,
        bool                                               isClientSide
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int retrieveAuxValFromIDAux(int idAux);

    MCNAPI static bool retrieveEnchantFromIDAux(int idAux);

    MCNAPI static short retrieveIDFromIDAux(int idAux);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ItemStackBase::ComparisonOptions const& COMPARISONOPTIONS_AUXANDRELEVANTUSERDATA();

    MCNAPI static ::ItemStackBase::ComparisonOptions const& COMPARISONOPTIONS_RELEVANTUSERDATA();

    MCNAPI static ::std::string const& TAG_CAN_DESTROY();

    MCNAPI static ::std::string const& TAG_CAN_PLACE_ON();

    MCNAPI static ::std::string const& TAG_CHARGED_ITEM();

    MCNAPI static ::std::string const& TAG_DISPLAY();

    MCNAPI static ::std::string const& TAG_DISPLAY_FILTERED_NAME();

    MCNAPI static ::std::string const& TAG_DISPLAY_NAME();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& TAG_ENCHANTS();

    MCNAPI static ::std::string const& TAG_LORE();

    MCNAPI static ::std::string const& TAG_REPAIR_COST();

    MCNAPI static ::std::string const& TAG_STORE_CAN_DESTROY();

    MCNAPI static ::std::string const& TAG_STORE_CAN_PLACE_ON();

    MCNAPI static ::std::string const& TAG_UNBREAKABLE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackBase&& rhs);
#endif

    MCNAPI void* $constructor(::RecipeIngredient const& ingredient);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::string_view name, int count, int auxValue, ::CompoundTag const* _userData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setNull(::std::optional<::std::string> reason);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toDebugString() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
