#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/RealmsSubscriptionsState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsSubscriptions; }
namespace Realms { struct RealmsSubscriptionInfo; }
// clang-format on

namespace OreUI {

class RealmsSubscriptionsDataFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsSubscriptionsDataFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsSubscriptions> mRealmsSubscriptions;
    ::Realms::RealmsSubscriptionsState               mState;
    bool                                             mCanBuyPlusRealm;
    bool                                             mCanBuyCoreRealm;
    ::std::string                                    mClientStoreId;
    bool                                             mIsDirty;
    ::std::vector<::Realms::RealmsSubscriptionInfo>  mRealmsSubscriptionInfo;
    ::Bedrock::PubSub::Subscription                  mStateChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsSubscriptionsDataFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsSubscriptionsDataFacet(::std::shared_ptr<::Realms::RealmsSubscriptions> realmsSubscriptions);

    MCNAPI bool getCanBuyCoreRealm() const;

    MCNAPI bool getCanBuyPlusRealm() const;

    MCNAPI ::std::string const& getClientStoreId() const;

    MCNAPI ::std::vector<::Realms::RealmsSubscriptionInfo> const& getRealmsSubscriptionInfo() const;

    MCNAPI ::Realms::RealmsSubscriptionsState getState() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsSubscriptionsDataFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::RealmsSubscriptions> realmsSubscriptions);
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
