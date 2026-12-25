#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseGameVersion;
class BlockSource;
class CompoundTag;
class Container;
class ItemDescriptor;
#if !defined(LL_PLAT_S)
class ItemInstance;
#endif
class ItemStack;
class ItemStackBase;
class Level;
class Mob;
class Player;
class Vec3;
namespace Bedrock::Safety { class RedactableString; }
namespace mce { class Color; }
struct ResolvedItemIconInfo;
// clang-format on

class HumanoidArmorItem : public ::Item {
public:
    // HumanoidArmorItem inner types declare
    // clang-format off
    class ArmorMaterial;
    // clang-format on

    // HumanoidArmorItem inner types define
    enum class Tier : LL_PLATVAL_CA(int, uint){
        TIER_LEATHER   = 0,
        TIER_CHAIN     = 1,
        TIER_IRON      = 2,
        TIER_DIAMOND   = 3,
        TIER_GOLD      = 4,
        TIER_ELYTRA    = 5,
        TIER_TURTLE    = 6,
        TIER_NETHERITE = 7,
        TIER_COPPER    = 8,
    };

    class ArmorMaterial {
    public:
        // member variables
        // NOLINTBEGIN
        int   mDurabilityMultiplier;
        int   mSlotProtections[4];
        int   mToughnessValue;
        int   mEnchantmentValue;
        float mKnockbackResistance;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ArmorMaterial(int, int, int, int, int, int, int, float);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ArmorMaterial();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ArmorSlot const    mSlot;
    int const                                 mDefense;
    int const                                 mModelIndex;
    ::HumanoidArmorItem::ArmorMaterial const& mArmorType;
    bool                                      mCurrentVersionAllowsTrim;
    // NOLINTEND

public:
    HumanoidArmorItem(
        std::string const&                   nameId,
        short                                id,
        SharedTypes::Legacy::ArmorSlot const slot,
        int const                            defense,
        int const                            modelIndex,
        ArmorMaterial const&                 armorType,
        bool                                 allowTrim
    )
    : Item(nameId, id),
      mSlot(slot),
      mDefense(defense),
      mModelIndex(modelIndex),
      mArmorType(armorType),
      mCurrentVersionAllowsTrim(allowTrim) {}

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isHumanoidArmor() const /*override*/;

    virtual bool isValidRepairItem(
        ::ItemStackBase const&   source,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const /*override*/;

    virtual int getEnchantSlot() const /*override*/;

    virtual int getEnchantValue() const /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual int getToughnessValue() const /*override*/;

    virtual float getKnockbackResistanceValue() const /*override*/;

    virtual bool hasCustomColor(::CompoundTag const* userData) const /*override*/;

    virtual ::mce::Color getColor(::CompoundTag const* userData, ::ItemDescriptor const&) const /*override*/;

    virtual void clearColor(::ItemStackBase& instance) const /*override*/;

    virtual void setColor(::ItemStackBase& item, ::mce::Color const& color) const /*override*/;

    virtual bool isDyeable() const /*override*/;

    virtual bool isTrimAllowed() const /*override*/;

    virtual ::SharedTypes::Legacy::ActorLocation getEquipLocation() const /*override*/;

    virtual ::SharedTypes::Legacy::LevelSoundEvent getEquipSound() const /*override*/;

    virtual int getDamageChance(int unbreaking) const /*override*/;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar) const
        /*override*/;

#if !defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    virtual void hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const /*override*/;

    virtual ::ResolvedItemIconInfo
    getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const /*override*/;

    virtual ::ItemStack& use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const /*override*/;

    virtual int buildIdAux(short auxValue, ::CompoundTag const* userData) const /*override*/;

    virtual ~HumanoidArmorItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HumanoidArmorItem(
        ::std::string const&                      name,
        short                                     id,
        ::HumanoidArmorItem::ArmorMaterial const& armorType,
        int                                       icon,
        ::SharedTypes::Legacy::ArmorSlot          slot,
        bool                                      currentVersionAllowsTrim
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemInstance getTierItem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HumanoidArmorItem(
        ::std::string const&                      name,
        short                                     id,
        ::HumanoidArmorItem::ArmorMaterial const& armorType,
        int                                       icon,
        ::SharedTypes::Legacy::ArmorSlot          slot,
        bool                                      currentVersionAllowsTrim
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HumanoidArmorItem& operator=(HumanoidArmorItem const&);
    HumanoidArmorItem();
    HumanoidArmorItem(HumanoidArmorItem const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void ResetDefaultLeatherColor();

    MCNAPI static void SetDefaultLeatherColor(int newDefaultLeatherColor);

    MCNAPI static bool isDamageable(::ItemDescriptor const& item);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& CHAIN();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& COPPER();

    MCNAPI static ::mce::Color& DEFAULT_LEATHER_COLOR();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& DIAMOND();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& ELYTRA();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& GOLD();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& IRON();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& LEATHER();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& NETHERITE();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HumanoidArmorItem::ArmorMaterial const& TURTLE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                      name,
        short                                     id,
        ::HumanoidArmorItem::ArmorMaterial const& armorType,
        int                                       icon,
        ::SharedTypes::Legacy::ArmorSlot          slot,
        bool                                      currentVersionAllowsTrim
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isHumanoidArmor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $isValidRepairItem(
        ::ItemStackBase const&   source,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getEnchantSlot() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getEnchantValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getArmorValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getToughnessValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) float $getKnockbackResistanceValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasCustomColor(::CompoundTag const* userData) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color $getColor(::CompoundTag const* userData, ::ItemDescriptor const&) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $clearColor(::ItemStackBase& instance) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setColor(::ItemStackBase& item, ::mce::Color const& color) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDyeable() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isTrimAllowed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::ActorLocation $getEquipLocation() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::LevelSoundEvent $getEquipSound() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getDamageChance(int unbreaking) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar) const;

#if !defined(LL_PLAT_A)
    MCFOLD void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $hurtActor(::ItemStack& item, ::Actor& actor, ::Mob& attacker) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ResolvedItemIconInfo $getIconInfo(
        ::ItemStackBase const& item,
        int                    newAnimationFrame,
        bool                   inInventoryPane
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack& $use(::ItemStack& item, ::Player& player, ::HandSlot handSlot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $buildIdAux(short auxValue, ::CompoundTag const* userData) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
