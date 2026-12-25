#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/entitlement/SubscriptionInfo.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ISubscriptionStateManager;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class EntitlementServicesQuery : public ::OreUI::QueryBase<::OreUI::EntitlementServicesQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ISubscriptionStateManager> mSubscriptionStateManager;
    ::OreUI::Property<bool, bool>                  mHasAvailableRealmsTrial;
    ::OreUI::Property<bool, bool>                  mHasAvailableMarketplacePassTrial;
    ::std::optional<::OreUI::SubscriptionInfo>     mNextAvailableRealmsCoreOffer;
    ::std::optional<::OreUI::SubscriptionInfo>     mNextAvailableRealmsPlusOffer;
    ::Bedrock::PubSub::Subscription                mSubscriptionDataChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EntitlementServicesQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EntitlementServicesQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _onSubscriptionDataChanged();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntitlementServicesQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[39]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
