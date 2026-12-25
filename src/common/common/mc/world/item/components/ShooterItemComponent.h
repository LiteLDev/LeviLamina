#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/item/ItemDescriptor.h"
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
class SemVersion;
namespace Bedrock::PubSub { class Subscription; }
namespace SharedTypes::v1_20_50 { struct ShooterItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ShooterItemComponent : public ::NetworkedItemComponent<::ShooterItemComponent> {
public:
    // ShooterItemComponent inner types declare
    // clang-format off
    class DrawDuration;
    struct ShooterAmmunitionEntry;
    // clang-format on

    // ShooterItemComponent inner types define
    class DrawDuration : public ::ll::IndirectReturn<DrawDuration> {
    public:
        // member variables
        // NOLINTBEGIN
        float mDuration;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DrawDuration() = default;

        explicit DrawDuration(float);
        // NOLINTEND
    };

    struct ShooterAmmunitionEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemDescriptor itemDesc;
        bool             useOffhand;
        bool             searchInventory;
        bool             useInCreative;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ShooterItemComponent::ShooterAmmunitionEntry> mAmmunition;
    ::ShooterItemComponent::DrawDuration                          mDrawDuration;
    bool                                                          mScalePowerByDrawDuration;
    bool                                                          mChargeOnDraw;
    ::Bedrock::PubSub::Subscription                               mOnUseTimeDepletedSubscription;
    ::Bedrock::PubSub::Subscription                               mOnUseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShooterItemComponent() /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual bool checkComponentDataForContentErrors() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShooterItemComponent();
#endif

    MCNAPI explicit ShooterItemComponent(::SharedTypes::v1_20_50::ShooterItemComponent const& component);

#if !defined(LL_PLAT_A)
    MCAPI int _getAmmunition(::Player const* player, ::ItemStack& ammo, bool& fromOffhand) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _shootProjectiles(::ItemStack& shooterStack, ::Player* player, int durationLeft) const;

    MCNAPI bool releaseUsing(::ItemStack& item, ::Player* player, int durationLeft) const;

#if defined(LL_PLAT_A)
    MCNAPI void _consumeAmmunition(
        ::Player*          player,
        ::ItemStack const& ammunition,
        int                slotIndex,
        bool               infiniteAmmo,
        bool               fromOffhand
    ) const;

    MCNAPI int _getAmmunition(::Player const* player, bool, ::ItemStack& ammo, bool& fromOffhand) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ShooterItemComponent() = default;
#endif

    ShooterItemComponent(::ShooterItemComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ShooterItemComponent& operator=(ShooterItemComponent const&);
    ShooterItemComponent(ShooterItemComponent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static void _consumeAmmunition(
        ::Player*          player,
        ::ItemStack const& ammunition,
        int                slotIndex,
        bool               infiniteAmmo,
        bool               fromOffhand
    );
#endif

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
#endif

    MCNAPI void* $constructor(::SharedTypes::v1_20_50::ShooterItemComponent const& component);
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

    MCNAPI bool $checkComponentDataForContentErrors() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
