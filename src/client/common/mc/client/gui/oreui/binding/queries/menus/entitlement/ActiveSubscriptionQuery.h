#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ISubscriptionStateManager;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ActiveSubscriptionQuery : public ::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ISubscriptionStateManager>  mSubscriptionStateManager;
    ::OreUI::Property<bool, bool>                   mHasActiveSubscription;
    ::OreUI::Property<::std::string, ::std::string> mId;
    ::OreUI::Property<::std::string, ::std::string> mExpirationDate;
    ::OreUI::Property<::std::string, ::std::string> mSku;
    ::OreUI::Property<::std::string, ::std::string> mStoreId;
    ::OreUI::Property<::std::string, ::std::string> mLocalizedMarketplaceDisplayString;
    ::Bedrock::PubSub::Subscription                 mSubscriptionDataChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveSubscriptionQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActiveSubscriptionQuery(::OreUI::GameDependencies const& game, ::std::string friendlyId);

    MCNAPI void _refresh(::std::string const& friendlyId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveSubscriptionQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string friendlyId);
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
