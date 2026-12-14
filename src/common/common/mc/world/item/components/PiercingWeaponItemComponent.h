#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class SemVersion;
namespace SharedTypes::v1_21_90 { struct PiercingWeaponItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class PiercingWeaponItemComponent : public ::NetworkedItemComponent<::PiercingWeaponItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::FloatRange                  mReach;
    ::std::optional<::SharedTypes::FloatRange> mCreativeReach;
    float                                      mHitboxMargin;
    ::Bedrock::PubSub::Subscription            mOnUseAsAttackSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~PiercingWeaponItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PiercingWeaponItemComponent();

    MCNAPI explicit PiercingWeaponItemComponent(::SharedTypes::v1_21_90::PiercingWeaponItemComponent const& data);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PiercingWeaponItemComponent() = default;

    explicit PiercingWeaponItemComponent(::SharedTypes::v1_21_90::PiercingWeaponItemComponent const& data);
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

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_21_90::PiercingWeaponItemComponent const& data);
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
