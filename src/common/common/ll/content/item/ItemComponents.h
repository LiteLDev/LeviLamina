#pragma once

#include "ll/api/base/Meta.h"

#include "ll/content/EngineComponent.h"

#include "mc/deps/shared_types/v1_20_50/item/AllowOffHandItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/CanDestroyInCreativeItemComponent.h"
#include "mc/deps/shared_types/v1_20_50/item/CooldownItemComponent.h"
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
#include "mc/deps/shared_types/v1_21_10/item/DamageAbsorptionItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/BundleInteractionItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/DyeableItemComponent.h"
#include "mc/deps/shared_types/v1_21_30/item/RarityItemComponent.h"
#include "mc/deps/shared_types/v1_21_50/item/CompostableItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageWeightLimitItemComponent.h"
#include "mc/deps/shared_types/v1_21_60/item/StorageWeightModifierItemComponent.h"
#include "mc/deps/shared_types/v1_21_80/item/IconItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/FireResistantItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/KineticWeaponItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/PiercingWeaponItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/SwingDurationItemComponent.h"
#include "mc/deps/shared_types/v1_21_90/item/WearableItemComponent.h"
#include "mc/deps/shared_types/v1_26_0/item/DamageItemComponent.h"
#include "mc/deps/shared_types/v1_26_0/item/PlanterItemComponent.h"
#include "mc/deps/shared_types/v1_26_50/item/DurabilitySensorItemComponent.h"
#include "mc/deps/shared_types/v1_26_50/item/SwingSoundsItemComponent.h"
#include "mc/deps/shared_types/v1_26_50/item/UseModifiersItemComponent.h"

namespace ll::content {

namespace item_components {

using AllowOffHand          = ::SharedTypes::v1_20_50::AllowOffHandItemComponent;
using BlockPlacer           = ::SharedTypes::v1_26_0::PlanterItemComponent;
using BundleInteraction     = ::SharedTypes::v1_21_30::BundleInteractionItemComponent;
using CanDestroyInCreative  = ::SharedTypes::v1_20_50::CanDestroyInCreativeItemComponent;
using Compostable           = ::SharedTypes::v1_21_50::CompostableItemComponent;
using Cooldown              = ::SharedTypes::v1_20_50::CooldownItemComponent;
using Damage                = ::SharedTypes::v1_26_0::DamageItemComponent;
using DamageAbsorption      = ::SharedTypes::v1_21_10::DamageAbsorptionItemComponent;
using Digger                = ::SharedTypes::v1_20_50::DiggerItemComponent;
using DisplayName           = ::SharedTypes::v1_20_50::DisplayNameItemComponent;
using Durability            = ::SharedTypes::v1_20_50::DurabilityItemComponent;
using DurabilitySensor      = ::SharedTypes::v1_26_50::DurabilitySensorItemComponent;
using Dyeable               = ::SharedTypes::v1_21_30::DyeableItemComponent;
using Enchantable           = ::SharedTypes::v1_20_50::EnchantableItemComponent;
using EntityPlacer          = ::SharedTypes::v1_20_50::EntityPlacerItemComponent;
using FireResistant         = ::SharedTypes::v1_21_90::FireResistantItemComponent;
using Food                  = ::SharedTypes::v1_20_50::FoodItemComponent;
using Fuel                  = ::SharedTypes::v1_20_50::FuelItemComponent;
using Glint                 = ::SharedTypes::v1_20_50::GlintItemComponent;
using HandEquipped          = ::SharedTypes::v1_20_50::HandEquippedItemComponent;
using HoverTextColor        = ::SharedTypes::v1_20_50::HoverTextColorItemComponent;
using Icon                  = ::SharedTypes::v1_21_80::IconItemComponent;
using InteractButton        = ::SharedTypes::v1_20_50::InteractButtonItemComponent;
using KineticWeapon         = ::SharedTypes::v1_21_90::KineticWeaponItemComponent;
using LiquidClipped         = ::SharedTypes::v1_20_50::LiquidClippedItemComponent;
using MaxStackSize          = ::SharedTypes::v1_20_50::MaxStackSizeItemComponent;
using PiercingWeapon        = ::SharedTypes::v1_21_90::PiercingWeaponItemComponent;
using Projectile            = ::SharedTypes::v1_20_50::ProjectileItemComponent;
using Rarity                = ::SharedTypes::v1_21_30::RarityItemComponent;
using Record                = ::SharedTypes::v1_20_50::RecordItemComponent;
using Repairable            = ::SharedTypes::v1_20_50::RepairableItemComponent;
using Shooter               = ::SharedTypes::v1_20_50::ShooterItemComponent;
using ShouldDespawn         = ::SharedTypes::v1_20_50::ShouldDespawnItemComponent;
using StackedByData         = ::SharedTypes::v1_20_50::StackedByDataItemComponent;
using StorageItem           = ::SharedTypes::v1_21_60::StorageItemComponent;
using StorageWeightLimit    = ::SharedTypes::v1_21_60::StorageWeightLimitItemComponent;
using StorageWeightModifier = ::SharedTypes::v1_21_60::StorageWeightModifierItemComponent;
using SwingDuration         = ::SharedTypes::v1_21_90::SwingDurationItemComponent;
using SwingSounds           = ::SharedTypes::v1_26_50::SwingSoundsItemComponent;
using Tags                  = ::SharedTypes::v1_20_50::TagsItemComponent;
using Throwable             = ::SharedTypes::v1_20_50::ThrowableItemComponent;
using UseAnimation          = ::SharedTypes::v1_20_50::UseAnimationItemComponent;
using UseModifiers          = ::SharedTypes::v1_26_50::UseModifiersItemComponent;
using Wearable              = ::SharedTypes::v1_21_90::WearableItemComponent;

} // namespace item_components

using ItemComponentTypes = meta::TypeList<
    item_components::AllowOffHand,
    item_components::BlockPlacer,
    item_components::BundleInteraction,
    item_components::CanDestroyInCreative,
    item_components::Compostable,
    item_components::Cooldown,
    item_components::Damage,
    item_components::DamageAbsorption,
    item_components::Digger,
    item_components::DisplayName,
    item_components::Durability,
    item_components::DurabilitySensor,
    item_components::Dyeable,
    item_components::Enchantable,
    item_components::EntityPlacer,
    item_components::FireResistant,
    item_components::Food,
    item_components::Fuel,
    item_components::Glint,
    item_components::HandEquipped,
    item_components::HoverTextColor,
    item_components::Icon,
    item_components::InteractButton,
    item_components::KineticWeapon,
    item_components::LiquidClipped,
    item_components::MaxStackSize,
    item_components::PiercingWeapon,
    item_components::Projectile,
    item_components::Rarity,
    item_components::Record,
    item_components::Repairable,
    item_components::Shooter,
    item_components::ShouldDespawn,
    item_components::StackedByData,
    item_components::StorageItem,
    item_components::StorageWeightLimit,
    item_components::StorageWeightModifier,
    item_components::SwingDuration,
    item_components::SwingSounds,
    item_components::Tags,
    item_components::Throwable,
    item_components::UseAnimation,
    item_components::UseModifiers,
    item_components::Wearable>;

using ItemEngineComponent = EngineComponent<ItemComponentTypes>;

} // namespace ll::content
