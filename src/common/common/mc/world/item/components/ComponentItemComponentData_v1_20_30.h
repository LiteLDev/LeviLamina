#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/AllowOffHandItemComponent.h"
#include "mc/world/item/components/CanDestroyInCreativeItemComponent.h"
#include "mc/world/item/components/ChargeableItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/CooldownItemComponent.h"
#include "mc/world/item/components/DamageItemComponent.h"
#include "mc/world/item/components/DiggerItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/DisplayNameItemComponent.h"
#include "mc/world/item/components/DurabilityItemComponent.h"
#include "mc/world/item/components/EnchantableItemComponent.h"
#include "mc/world/item/components/EntityPlacerItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/FoodItemComponentData_v1_20_30.h"
#include "mc/world/item/components/FuelItemComponent.h"
#include "mc/world/item/components/GlintItemComponent.h"
#include "mc/world/item/components/HandEquippedItemComponent.h"
#include "mc/world/item/components/HoverTextColorItemComponent.h"
#include "mc/world/item/components/IconItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/InteractButtonItemComponent.h"
#include "mc/world/item/components/LiquidClippedItemComponent.h"
#include "mc/world/item/components/MaxStackSizeItemComponent.h"
#include "mc/world/item/components/OnUseItemComponent.h"
#include "mc/world/item/components/OnUseOnItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/PlanterItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/ProjectileItemComponent.h"
#include "mc/world/item/components/RecordItemComponent.h"
#include "mc/world/item/components/RenderOffsetsItemComponent.h"
#include "mc/world/item/components/RepairableItemComponent.h"
#include "mc/world/item/components/ShooterItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/ShouldDespawnItemComponent.h"
#include "mc/world/item/components/StackedByDataItemComponent.h"
#include "mc/world/item/components/ThrowableItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/UseAnimationItemComponent.h"
#include "mc/world/item/components/UseModifiersItemComponentLegacyFactoryData.h"
#include "mc/world/item/components/WeaponItemComponent.h"
#include "mc/world/item/components/WearableItemComponentLegacyFactoryData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct ComponentItemComponentData_v1_20_30 {
public:
    // ComponentItemComponentData_v1_20_30 inner types define
#if !defined(LL_PLAT_A)
    using CerealDefaultValueOptOut = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ChargeableItemComponentLegacyFactoryData>   chargeableItemComponent;
    ::std::optional<::CooldownItemComponent>                      cooldownItemComponent;
    ::std::optional<::DurabilityItemComponent>                    durabilityItemComponent;
    ::std::optional<::DiggerItemComponentLegacyFactoryData>       diggerItemComponent;
    ::std::optional<::DisplayNameItemComponent>                   displayNameItemComponent;
    ::std::optional<::EntityPlacerItemComponentLegacyFactoryData> entityPlacerItemComponent;
    ::std::optional<::FoodItemComponentData_v1_20_30>             foodItemComponent;
    ::std::optional<::FuelItemComponent>                          fuelItemComponent;
    ::std::optional<::IconItemComponentLegacyFactoryData>         iconItemComponent;
    ::std::optional<::OnUseItemComponent>                         onUseItemComponent;
    ::std::optional<::OnUseOnItemComponentLegacyFactoryData>      onUseOnItemComponent;
    ::std::optional<::PlanterItemComponentLegacyFactoryData>      planterItemComponent;
    ::std::optional<::ProjectileItemComponent>                    projectileItemComponent;
    ::std::optional<::RenderOffsetsItemComponent>                 renderOffsetsItemComponent;
    ::std::optional<::RepairableItemComponent>                    repairableItemComponent;
    ::std::optional<::ShooterItemComponentLegacyFactoryData>      shooterItemComponent;
    ::std::optional<::ThrowableItemComponentLegacyFactoryData>    throwableItemComponent;
    ::std::optional<::WeaponItemComponent>                        weaponItemComponent;
    ::std::optional<::WearableItemComponentLegacyFactoryData>     wearableItemComponent;
    ::std::optional<::RecordItemComponent>                        recordItemComponent;
    ::std::optional<::MaxStackSizeItemComponent>                  maxStackSizeItemComponent;
    ::std::optional<::CanDestroyInCreativeItemComponent>          canDestroyInCreativeItemComponent;
    ::std::optional<::HoverTextColorItemComponent>                hoverTextColorItemComponent;
    ::std::optional<::UseModifiersItemComponentLegacyFactoryData> useModifiersItemComponent;
    ::std::optional<::StackedByDataItemComponent>                 stackedByDataItemComponent;
    ::std::optional<::GlintItemComponent>                         glintItemComponent;
    ::std::optional<::HandEquippedItemComponent>                  handEquippedItemComponent;
    ::std::optional<::ShouldDespawnItemComponent>                 shouldDespawnItemComponent;
    ::std::optional<::DamageItemComponent>                        damageItemComponent;
    ::std::optional<::AllowOffHandItemComponent>                  allowOffHandItemComponent;
    ::std::optional<::LiquidClippedItemComponent>                 liquidClippedItemComponent;
    ::std::optional<::UseAnimationItemComponent>                  useAnimationItemComponent;
    ::std::optional<::EnchantableItemComponent>                   enchantableItemComponent;
    ::std::optional<::InteractButtonItemComponent>                interactButtonItemComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ComponentItemComponentData_v1_20_30(::ComponentItemComponentData_v1_20_30 const&);

    MCNAPI ~ComponentItemComponentData_v1_20_30();

    MCNAPI ::ComponentItemComponentData_v1_20_30& operator=(::ComponentItemComponentData_v1_20_30 const&);

    MCNAPI ::ComponentItemComponentData_v1_20_30& operator=(::ComponentItemComponentData_v1_20_30&&);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ComponentItemComponentData_v1_20_30 const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
