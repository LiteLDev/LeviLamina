#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/item/ItemUseMethod.h"
#include "mc/world/item/components/IFoodItemComponent.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ComponentItem;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class Item;
class ItemStack;
class Level;
class Player;
class SemVersion;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace SharedTypes::v1_20_50 { struct FoodItemComponent; }
namespace cereal { struct ReflectionCtx; }
struct ItemOnUseResult;
// clang-format on

class FoodItemComponent : public ::NetworkedItemComponent<::FoodItemComponent>, public ::IFoodItemComponent {
public:
    // FoodItemComponent inner types define
#if !defined(LL_PLAT_A)
    using ConsumeSignature = void(::ItemStack const&, ::ItemStack&, ::Actor&);
#endif

public:
    // member variables
    // NOLINTBEGIN
    int              mNutrition;
    float            mSaturationModifier;
    ::ItemDescriptor mUsingConvertsTo;
    bool             mCanAlwaysEat;
    ::std::unique_ptr<::Bedrock::PubSub::Publisher<
        void(::ItemStack const&, ::ItemStack&, ::Actor&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>>
                                    mOnConsumePublisher;
    ::Bedrock::PubSub::Subscription mOnUseTimeDepletedSubscription;
    ::Bedrock::PubSub::Subscription mOnUseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FoodItemComponent() /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual int getNutrition() const /*override*/;

    virtual float getSaturationModifier() const /*override*/;

    virtual bool canAlwaysEat() const /*override*/;

    virtual ::Item const* eatItem(::ItemStack& instance, ::Actor& actor, ::Level& level) /*override*/;

    virtual void
    use(::ItemOnUseResult& result, ::ItemStack& instance, ::Player& player, ::HandSlot handSlot) /*override*/;

    virtual ::Item const* useTimeDepleted(
        ::ItemUseMethod&   itemUseMethod,
        ::ItemStack const& initialInstance,
        ::ItemStack&       instance,
        ::Player&          player,
        ::Level&           level
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit FoodItemComponent(::SharedTypes::v1_20_50::FoodItemComponent component);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemDescriptor getUsingConvertsToItemDescriptor() const;

    MCNAPI ::Bedrock::PubSub::Connector<void(::ItemStack const&, ::ItemStack&, ::Actor&)>& onConsume();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FoodItemComponent() = default;

    FoodItemComponent(::FoodItemComponent&&) = default;

#if defined(LL_PLAT_A)
    explicit FoodItemComponent(::SharedTypes::v1_20_50::FoodItemComponent component);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FoodItemComponent& operator=(FoodItemComponent const&);
    FoodItemComponent(FoodItemComponent const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::FoodItemComponent component);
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

    MCNAPI int $getNutrition() const;

    MCNAPI float $getSaturationModifier() const;

    MCNAPI bool $canAlwaysEat() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item const* $eatItem(::ItemStack& instance, ::Actor& actor, ::Level& level);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $use(::ItemOnUseResult& result, ::ItemStack& instance, ::Player& player, ::HandSlot handSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Item const* $useTimeDepleted(
        ::ItemUseMethod&   itemUseMethod,
        ::ItemStack const& initialInstance,
        ::ItemStack&       instance,
        ::Player&          player,
        ::Level&           level
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIFoodItemComponent();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForNetworkedItemComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::FoodItemComponent, $eatItem, ::Item const*(::ItemStack&, ::Actor&, ::Level&), ::IFoodItemComponent);
LL_VIRTUAL_THIS_BASE(::FoodItemComponent, $use, void(::ItemOnUseResult&, ::ItemStack&, ::Player&, ::HandSlot), ::IFoodItemComponent);
LL_VIRTUAL_THIS_BASE(::FoodItemComponent, $useTimeDepleted, ::Item const*(::ItemUseMethod&, ::ItemStack const&, ::ItemStack&, ::Player&, ::Level&), ::IFoodItemComponent);
#endif
// clang-format on
// NOLINTEND
