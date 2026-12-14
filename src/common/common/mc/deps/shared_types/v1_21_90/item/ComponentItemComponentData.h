#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_50/item/AllowOffHandItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/CanDestroyInCreativeItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/CooldownItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/DamageItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/DiggerItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/DisplayNameItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/DurabilityItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/EnchantableItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/EntityPlacerItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/FoodItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/FuelItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/GlintItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/HandEquippedItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/HoverTextColorItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/InteractButtonItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/LiquidClippedItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/MaxStackSizeItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/ProjectileItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/RecordItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/RepairableItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/ShooterItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/ShouldDespawnItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/StackedByDataItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/TagsItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/ThrowableItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/UseAnimationItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/UseModifiersItemComponent.h"
#include "mc/deps/shared_types/v1_21_10/item/DamageAbsorptionItemComponent.h"
#include "mc/deps/shared_types/v1_21_10/item/DurabilitySensorItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/BundleInteractionItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/DyeableItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/RarityItemComponent.h"
#include "mc/deps/shared_types/v1_21_40/item/PlanterItemComponent.h"
#include "mc/deps/shared_types/v1_21_50/item/CompostableItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/CustomComponentsItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageWeightLimitItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageWeightModifierItemComponent.h"
#include "mc/deps/shared_types/v1_21_80/item/IconItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/FireResistantItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/KineticWeaponItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/PiercingWeaponItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/SwingDurationItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/SwingSoundsItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/WearableItemComponent.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
namespace cereal { class SerializerContext; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_90 {

struct ComponentItemComponentData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_50::GlintItemComponent>                 glintItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::HandEquippedItemComponent>          handEquippedItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::ShouldDespawnItemComponent>         shouldDespawnItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::StackedByDataItemComponent>         stackedByDataItemComponent;
    ::std::optional<::SharedTypes::v1_21_50::CompostableItemComponent>           compostableItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::LiquidClippedItemComponent>         liquidClippedItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::UseAnimationItemComponent>          useAnimationItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::AllowOffHandItemComponent>          allowOffHandItemComponent;
    ::std::optional<::SharedTypes::v1_21_30::BundleInteractionItemComponent>     bundleInteractionItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::CanDestroyInCreativeItemComponent>  canDestroyInCreativeItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::CooldownItemComponent>              cooldownItemComponent;
    ::std::optional<::SharedTypes::v1_21_10::DamageAbsorptionItemComponent>      damageAbsorptionItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::DiggerItemComponent>                diggerItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::DisplayNameItemComponent>           displayNameItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::DurabilityItemComponent>            durabilityItemComponent;
    ::std::optional<::SharedTypes::v1_21_10::DurabilitySensorItemComponent>      durabilitySensorItemComponent;
    ::std::optional<::SharedTypes::v1_21_30::DyeableItemComponent>               dyeableItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::DamageItemComponent>                damageItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::EnchantableItemComponent>           enchantableItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::EntityPlacerItemComponent>          entityPlacerItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::FoodItemComponent>                  foodItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::FuelItemComponent>                  fuelItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::HoverTextColorItemComponent>        hoverTextColorItemComponent;
    ::std::optional<::SharedTypes::v1_21_80::IconItemComponent>                  iconItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::InteractButtonItemComponent>        interactButtonItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::KineticWeaponItemComponent>         kineticWeaponItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::MaxStackSizeItemComponent>          maxStackSizeItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::PiercingWeaponItemComponent>        piercingWeaponItemComponent;
    ::std::optional<::SharedTypes::v1_21_40::PlanterItemComponent>               planterItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::ProjectileItemComponent>            projectileItemComponent;
    ::std::optional<::SharedTypes::v1_21_30::RarityItemComponent>                rarityItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::RecordItemComponent>                recordItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::RepairableItemComponent>            repairableItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::ShooterItemComponent>               shooterItemComponent;
    ::std::optional<::SharedTypes::v1_21_60::StorageItemComponent>               storageItemComponent;
    ::std::optional<::SharedTypes::v1_21_60::StorageWeightLimitItemComponent>    storageWeightLimitItemComponent;
    ::std::optional<::SharedTypes::v1_21_60::StorageWeightModifierItemComponent> storageWeightModifierItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::TagsItemComponent>                  tagsItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::ThrowableItemComponent>             throwableItemComponent;
    ::std::optional<::SharedTypes::v1_20_50::UseModifiersItemComponent>          useModifiersItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::WearableItemComponent>              wearableItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::FireResistantItemComponent>         fireResistantItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::SwingDurationItemComponent>         swingDurationItemComponent;
    ::std::optional<::SharedTypes::v1_21_90::SwingSoundsItemComponent>           swingSoundsItemComponent;
    ::std::optional<::SharedTypes::v1_21_60::CustomComponentsItemComponent>      customComponentsItemComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ComponentItemComponentData(::SharedTypes::v1_21_90::ComponentItemComponentData const&);

    MCNAPI ~ComponentItemComponentData();

    MCNAPI ::std::shared_ptr<::cereal::DynamicValue>
    getCustomComponent(::cereal::SerializerContext const& context) const;

    MCNAPI ::SharedTypes::v1_21_90::ComponentItemComponentData&
    operator=(::SharedTypes::v1_21_90::ComponentItemComponentData const&);

    MCNAPI ::SharedTypes::v1_21_90::ComponentItemComponentData&
    operator=(::SharedTypes::v1_21_90::ComponentItemComponentData&&);

    MCNAPI bool operator==(::SharedTypes::v1_21_90::ComponentItemComponentData const&) const;

    MCNAPI void
    setCustomComponent(::std::shared_ptr<::cereal::DynamicValue> data, ::cereal::SerializerContext const& context);

#if defined(LL_PLAT_A)
    MCNAPI ComponentItemComponentData(::SharedTypes::v1_21_90::ComponentItemComponentData&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_90::ComponentItemComponentData const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_90::ComponentItemComponentData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_90
