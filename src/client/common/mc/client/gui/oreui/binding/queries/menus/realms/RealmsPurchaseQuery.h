#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseFailureReason.h"
#include "mc/client/realms/domains/commerce/RealmsPurchaseState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsPurchase; }
// clang-format on

namespace OreUI {

class RealmsPurchaseQuery : public ::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Realms::RealmsPurchase>                                       mRealmsPurchase;
    ::Bedrock::PubSub::Subscription                                                 mStateChangedSubscription;
    ::OreUI::Property<::Realms::RealmsPurchaseState, ::Realms::RealmsPurchaseState> mState;
    ::OreUI::Property<::Realms::RealmsPurchaseFailureReason, ::Realms::RealmsPurchaseFailureReason> mFailureReason;
    ::OreUI::Property<bool, bool> mPurchaseDisabledDueToStoreVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPurchaseQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsPurchaseQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPurchaseQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[49]> NAME();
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
