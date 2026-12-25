#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/server/commands/edu/SubscriptionType.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsEntitlementManager; }
// clang-format on

namespace OreUI {

class RealmsAvailableEntitlementQuery : public ::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsEntitlementManager> mRealmsEntitlementManager;
    ::OreUI::Property<bool, bool>                                     mHasAvailableRealmsCoreEntitlement;
    ::OreUI::Property<bool, bool>                                     mHasAvailableRealmsPlusEntitlement;
    ::OreUI::Property<bool, bool>                                     mHasAvailableRealmsProEntitlement;
    ::OreUI::Property<::SubscriptionType, ::SubscriptionType>         mNextUnusedRealmsEntitlement;
    ::Bedrock::PubSub::Subscription                                   mEntitlementsChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsAvailableEntitlementQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsAvailableEntitlementQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _onEntitlementsChanged();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsAvailableEntitlementQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[53]> NAME();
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
