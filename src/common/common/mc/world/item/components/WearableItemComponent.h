#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ActorLocation.h"
#endif
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockSource;
class CerealSchemaUpgradeSet;
#endif
class ComponentItem;
#if defined(LL_PLAT_A)
class Container;
#endif
class HashedString;
class SemVersion;
#if defined(LL_PLAT_A)
class Vec3;
#endif
namespace SharedTypes::v1_21_90 { struct WearableItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class WearableItemComponent : public ::NetworkedItemComponent<::WearableItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::EquipmentSlot mEquipmentSlot;
    int                                  mProtection;
    bool                                 mHidesPlayerLocation;
    ::Bedrock::PubSub::Subscription      mOnUseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~WearableItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WearableItemComponent(::SharedTypes::Legacy::EquipmentSlot slot, int protection, bool hidesPlayerLocation);

    MCNAPI explicit WearableItemComponent(::SharedTypes::v1_21_90::WearableItemComponent component);

    MCNAPI bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos) const;

    MCNAPI int getArmorValue() const;

    MCNAPI ::SharedTypes::Legacy::ActorLocation getEquipLocation() const;

    MCNAPI ::SharedTypes::Legacy::EquipmentSlot getSlot() const;

    MCNAPI bool hidesPlayerLocation() const;

    MCNAPI bool isHumanoidArmor() const;

    MCNAPI bool shouldForceAllowOffHand() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WearableItemComponent() = default;

#if !defined(LL_PLAT_A)
    WearableItemComponent(::SharedTypes::Legacy::EquipmentSlot slot, int protection, bool hidesPlayerLocation);

    explicit WearableItemComponent(::SharedTypes::v1_21_90::WearableItemComponent component);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

    MCNAPI static ::HashedString const& getIdentifier();

#if defined(LL_PLAT_A)
    MCNAPI static void registerVersionUpgrades(::CerealSchemaUpgradeSet& schemaUpgrades);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::Legacy::EquipmentSlot slot, int protection, bool hidesPlayerLocation);

    MCNAPI void* $constructor(::SharedTypes::v1_21_90::WearableItemComponent component);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
