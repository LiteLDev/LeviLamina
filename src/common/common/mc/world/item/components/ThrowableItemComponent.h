#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class ItemStack;
class Player;
class ProjectileItemComponent;
class SemVersion;
namespace SharedTypes::v1_20_50 { struct ThrowableItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ThrowableItemComponent : public ::NetworkedItemComponent<::ThrowableItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    bool                            mDoSwing;
    float                           mMinDrawDuration;
    float                           mDrawDuration;
    float                           mLaunchPowerScale;
    float                           mMaxLaunchPower;
    bool                            mScalePowerByDrawDuration;
    bool                            mTriggerActorUseItemEvent;
    ::Bedrock::PubSub::Subscription mOnUseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~ThrowableItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ThrowableItemComponent(bool doSwing);

    MCNAPI explicit ThrowableItemComponent(::SharedTypes::v1_20_50::ThrowableItemComponent component);
#endif

    MCNAPI void _doThrow(
        ::ItemStack&                     item,
        ::Player&                        player,
        ::ProjectileItemComponent const& projectileComponent,
        float                            power,
        ::HandSlot                       handSlot
    ) const;

    MCNAPI bool releaseUsing(::ItemStack& item, ::Player* player, int durationLeft, ::HandSlot handSlot) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ThrowableItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit ThrowableItemComponent(bool doSwing);

    explicit ThrowableItemComponent(::SharedTypes::v1_20_50::ThrowableItemComponent component);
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
    MCNAPI void* $constructor(bool doSwing);

    MCNAPI void* $constructor(::SharedTypes::v1_20_50::ThrowableItemComponent component);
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
    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);

    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
