#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/Tick.h"

class IDataInput;

// auto generated inclusion list
#include "mc/common/WeakPtr.h"
#include "mc/deps/shared_types/item/ItemCooldownType.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockActor;
class BlockPalette;
class BlockSource;
class BlockType;
class CompoundTag;
class ContainerComponent;
class DynamicProperties;
class HashedString;
class IDataOutput;
class Item;
class ItemDescriptor;
class ItemEnchants;
class ItemInstance;
class ItemStack;
class Level;
class NetworkItemStackDescriptor;
class Player;
class RecipeIngredient;
class RenderParams;
class SaveContext;
class Vec3;
struct ItemTag;
namespace Bedrock::Safety { class RedactableString; }
namespace Json { class Value; }
namespace mce { class Color; }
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
    LLNDAPI std::string getTypeName() const;
    LLNDAPI std::string getDescriptionName() const;
    LLNDAPI bool        isEnchanted() const;
    LLAPI bool          removeEnchants() const;
    LLAPI void          deserializeComponents(IDataInput& input);
    LLAPI bool          operator==(ItemStackBase const& other) const;
    LLNDAPI short       getId() const;
    LLNDAPI short       getAuxValue() const;
    LLAPI void          setDamageValue(short newDamage);
#if !defined(LL_PLAT_A)
    inline void add(int count) { set(mCount + count); }
    inline void remove(int count) { set(mCount - count); }
#endif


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

#if !defined(LL_PLAT_A)
public:
    LLAPI ItemStackBase();
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackBase();

    virtual void reinit(::Item const& item, int count, int auxValue) = 0;

    virtual void reinit(::Block const& block, int count) = 0;

    virtual void reinit(::std::string_view name, int count, int auxValue) = 0;

    virtual void setNull(::std::optional<::std::string> reason);

    virtual explicit operator bool() const;

    virtual ::std::string toString() const;

    virtual ::std::string toDebugString() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackBase();
#endif

    MCNAPI explicit ItemStackBase(::RecipeIngredient const& ingredient);

    MCNAPI ItemStackBase(::ItemStackBase const& rhs);

    MCAPI ItemStackBase(::Block const& block, int count = 1, ::CompoundTag const* _userData = nullptr);

    MCNAPI ItemStackBase(::Item const& item, int count = 1, int auxValue = 0, ::CompoundTag const* _userData = nullptr);

    MCAPI
    ItemStackBase(::std::string_view name, int count = 1, int auxValue = 0, ::CompoundTag const* _userData = nullptr);

    MCNAPI void _addCustomUserDataCommon(::std::unique_ptr<::CompoundTag>&& tag);

    MCNAPI void _checkForItemWorldCompatibility();

    MCNAPI void _cloneComponents(::ItemStackBase const& other);

    MCNAPI ::std::string _getHoverFormattingPrefix() const;

#ifdef LL_PLAT_C
    MCNAPI bool _hasFullOrPartialTag(::HashedString const& string) const;
#endif

    MCNAPI bool _isInstance(::std::string_view itemName) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _loadItem(::CompoundTag const& compoundTag);

    MCNAPI void _setChargedItem(::ItemInstance const& item);

#ifdef LL_PLAT_C
    MCNAPI bool _setItem(int id, bool doRemap);
#endif

#ifdef LL_PLAT_S
    MCAPI bool _setItem(int id, bool doRemap);
#endif

    MCAPI void _updateCompareHashes();

#if defined(LL_PLAT_A)
    MCNAPI void add(int inCount);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool addComponents(::Json::Value const& root, ::std::string& errorMsg);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addCustomUserData(::ContainerComponent const& containerComponent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addCustomUserData(::BlockActor& blockEntity, ::BlockSource& region);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clearCustomLore();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemEnchants constructItemEnchantsFromUserData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::ArmorSlot getArmorSlot() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getBaseRepairCost() const;

#ifdef LL_PLAT_C
    MCAPI ::Block const* getBlockForRendering() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color getColor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getCustomLore() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) short getDamageValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDescriptionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemDescriptor getDescriptor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::DynamicProperties> getDynamicProperties() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::std::variant<double, float, bool, ::std::string, ::Vec3>>
    getDynamicProperty(::std::string const& key, ::std::string const& collectionName) const;

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString getFormattedHovertext(
        ::Level& level,
        bool     showCategory
    ) const;
#endif

#ifdef LL_PLAT_C
    MCAPI ::std::string getHoverName() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getIdAux() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uchar getMaxStackSize() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getName() const;

#ifdef LL_PLAT_C
    MCNAPI ::std::unique_ptr<::CompoundTag> getNetworkUserData() const;
#endif

    MCNAPI float getPickupPopPercentage() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getRawNameId() const;

    MCNAPI ::Bedrock::Safety::RedactableString getRedactedCustomName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString getRedactedHoverName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Safety::RedactableString getRedactedName() const;

    MCNAPI bool hasChargedItem() const;

#ifdef LL_PLAT_C
    MCNAPI bool hasComponent(::std::string const& name) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasSameAuxValue(::ItemStackBase const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasSameUserData(::ItemStackBase const& other) const;

#ifdef LL_PLAT_C
    MCAPI bool hasTag(::ItemTag const& string) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hurtAndBreak(int deltaDamage, ::Actor* owner);

    MCNAPI void init(::BlockType const& block, int count);

#ifdef LL_PLAT_C
    MCNAPI void init(int id, int count_, int aux_, bool doRemap);
#endif

    MCNAPI void init(::Item const& item, int count, int auxValue, ::CompoundTag const* userData, bool doRemap);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isArmorItem() const;

#ifdef LL_PLAT_C
    MCAPI bool isAttachableEquipment() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isDamageableItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isDamaged() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isEnchantingBook() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isFullStack() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isHorseArmorItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isHumanoidWearableItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isInstance(::HashedString const& itemName, bool useItemLookup) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isNull() const;

    MCNAPI bool
    isOneOfBlockInstances(::std::vector<::std::reference_wrapper<::HashedString const>> const& blockTypeIds) const;

#ifdef LL_PLAT_C
    MCNAPI bool
    isOneOfBlockInstances(::std::initializer_list<::std::reference_wrapper<::HashedString const>> blocks) const;
#endif

    MCNAPI bool isOneOfInstances(
        ::std::initializer_list<::std::reference_wrapper<::HashedString const>> items,
        bool                                                                    useItemLookup
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPotionItem() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isStackable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isStackable(::ItemStackBase const& other) const;

#ifdef LL_PLAT_C
    MCNAPI bool isTransparentAttachable() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool matchesEitherWearableCase(::CompoundTag const* userData) const;

    MCAPI bool matchesItem(::ItemStackBase const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackBase& operator=(::ItemStackBase const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void remove(int inCount);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetHoverName();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool sameItem(::ItemStackBase const& other, ::ItemStackBase::ComparisonOptions const& options) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> save(::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void saveEnchantsToUserData(::ItemEnchants const& enchant);

#ifdef LL_PLAT_S
    MCNAPI bool sendEventTriggered(::std::string const& event, ::RenderParams const& params);
#endif

    MCNAPI void serializeComponents(::IDataOutput& output) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void set(int inCount);

    MCNAPI void setChargedItem(::ItemInstance const& instance, bool isSwapping);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCustomLore(::std::vector<::std::string> const& lore);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setCustomName(::Bedrock::Safety::RedactableString const& name);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setDynamicProperty(
        ::std::string const&                                              key,
        ::std::variant<double, float, bool, ::std::string, ::Vec3> const& value,
        ::std::string const&                                              collectionName
    );

    MCNAPI void setJustBrewed(bool justBrewed);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setRepairCost(int cost);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setUnbreakable(bool isUnbreakable);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setUserData(::std::unique_ptr<::CompoundTag> tag);

    MCNAPI bool shouldVanish() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void startCooldown(::Player& player, ::SharedTypes::ItemCooldownType type) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCAPI static bool
    _loadBlocksForCanPlaceOnCanDestroy(::std::vector<::BlockType const*>& blockList, ::std::string const& blockName);

#ifdef LL_PLAT_C
    MCNAPI static void loadItemStacksFromDescriptor(
        ::std::vector<::ItemStack>&                        outItems,
        ::std::vector<::NetworkItemStackDescriptor> const& descriptors,
        ::BlockPalette&                                    blockPalette,
        bool                                               isClientSide
    );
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
#ifdef LL_PLAT_C
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::RecipeIngredient const& ingredient);

    MCNAPI void* $constructor(::ItemStackBase const& rhs);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Block const& block, int count, ::CompoundTag const* _userData);

    MCNAPI void* $constructor(::Item const& item, int count, int auxValue, ::CompoundTag const* _userData);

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
