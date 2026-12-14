#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/ItemComponent.h"

// auto generated forward declare list
// clang-format off
class AllowOffHandItemComponent;
class ArmorItemComponent;
class BundleInteractionItemComponent;
class CanDestroyInCreativeItemComponent;
class CompostableItemComponent;
class CompoundTag;
class CooldownItemComponent;
class DamageItemComponent;
class DiggerItemComponent;
class DisplayNameItemComponent;
class DurabilityItemComponent;
class DyeableItemComponent;
class EnchantableItemComponent;
class EntityPlacerItemComponent;
class FireResistantItemComponent;
class FoodItemComponent;
class FuelItemComponent;
class GlintItemComponent;
class HandEquippedItemComponent;
class HoverTextColorItemComponent;
class IconItemComponent;
class KineticWeaponItemComponent;
class LiquidClippedItemComponent;
class MaxStackSizeItemComponent;
class PiercingWeaponItemComponent;
class PlanterItemComponent;
class ProjectileItemComponent;
class RarityItemComponent;
class RecordItemComponent;
class RenderOffsetsItemComponent;
class RepairableItemComponent;
class ShooterItemComponent;
class ShouldDespawnItemComponent;
class StackedByDataItemComponent;
class StorageItemComponent;
class StorageWeightLimitItemComponent;
class StorageWeightModifierItemComponent;
class SwingDurationItemComponent;
class SwingSoundsItemComponent;
class TagsItemComponent;
class ThrowableItemComponent;
class UseAnimationItemComponent;
class UseModifiersItemComponent;
class WearableItemComponent;
namespace cereal { struct ReflectionCtx; }
// clang-format on

template <typename T0>
class NetworkedItemComponent {};

template <>
class NetworkedItemComponent<::AllowOffHandItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<AllowOffHandItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::AllowOffHandItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::ArmorItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<ArmorItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::ArmorItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::BundleInteractionItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<BundleInteractionItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::BundleInteractionItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::CanDestroyInCreativeItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<CanDestroyInCreativeItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::CanDestroyInCreativeItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::CompostableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<CompostableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::CompostableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::CooldownItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<CooldownItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::CooldownItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::DamageItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<DamageItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::DamageItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::DiggerItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<DiggerItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::DiggerItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::DisplayNameItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<DisplayNameItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::DisplayNameItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::DurabilityItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<DurabilityItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::DurabilityItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::DyeableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<DyeableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::DyeableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::EnchantableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<EnchantableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::EnchantableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::EntityPlacerItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<EntityPlacerItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::EntityPlacerItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::FireResistantItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<FireResistantItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::FireResistantItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::FoodItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<FoodItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::FoodItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::FuelItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<FuelItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::FuelItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::GlintItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<GlintItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::GlintItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::HandEquippedItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<HandEquippedItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::HandEquippedItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::HoverTextColorItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<HoverTextColorItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::HoverTextColorItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::IconItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<IconItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::IconItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::KineticWeaponItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<KineticWeaponItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::KineticWeaponItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::LiquidClippedItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<LiquidClippedItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::LiquidClippedItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::MaxStackSizeItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<MaxStackSizeItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::MaxStackSizeItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::PiercingWeaponItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<PiercingWeaponItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::PiercingWeaponItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::PlanterItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<PlanterItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::PlanterItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::ProjectileItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<ProjectileItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::ProjectileItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::RarityItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<RarityItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::RarityItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::RecordItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<RecordItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::RecordItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::RenderOffsetsItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<RenderOffsetsItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::RenderOffsetsItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::RepairableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<RepairableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::RepairableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::ShooterItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<ShooterItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::ShooterItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::ShouldDespawnItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<ShouldDespawnItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::ShouldDespawnItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::StackedByDataItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<StackedByDataItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::StackedByDataItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::StorageItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<StorageItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::StorageItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::StorageWeightLimitItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<StorageWeightLimitItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::StorageWeightLimitItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::StorageWeightModifierItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<StorageWeightModifierItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::StorageWeightModifierItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::SwingDurationItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<SwingDurationItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::SwingDurationItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::SwingSoundsItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<SwingSoundsItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::SwingSoundsItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::TagsItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<TagsItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::TagsItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::ThrowableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<ThrowableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::ThrowableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::UseAnimationItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<UseAnimationItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::UseAnimationItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::UseModifiersItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<UseModifiersItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::UseModifiersItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};

template <>
class NetworkedItemComponent<::WearableItemComponent> : public ::ItemComponent {
public:
    // NetworkedItemComponent<WearableItemComponent> inner types define
#if !defined(LL_PLAT_A)
    using Base = ::NetworkedItemComponent<::WearableItemComponent>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isNetworkComponent() const /*override*/;

    virtual ::std::unique_ptr<::CompoundTag> buildNetworkTag(::cereal::ReflectionCtx const& ctx) const /*override*/;

    virtual bool initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx) /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isNetworkComponent() const;

    MCNAPI ::std::unique_ptr<::CompoundTag> $buildNetworkTag(::cereal::ReflectionCtx const& ctx) const;

    MCNAPI bool $initializeFromNetwork(::CompoundTag const& tag, ::cereal::ReflectionCtx const& ctx);
    // NOLINTEND
};
