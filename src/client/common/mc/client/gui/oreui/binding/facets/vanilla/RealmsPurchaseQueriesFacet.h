#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/LegacyRealmsPurchaseFailureReason.h"
#include "mc/client/realms/LegacyRealmsPurchaseState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class LegacyRealmsPurchase; }
// clang-format on

namespace OreUI {

class RealmsPurchaseQueriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsPurchaseQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::LegacyRealmsPurchase> mRealmsPurchase;
    bool                                              mPurchaseDisabledDueToStoreVersion;
    ::Realms::LegacyRealmsPurchaseState               mState;
    ::Realms::LegacyRealmsPurchaseFailureReason       mFailureReason;
    ::Bedrock::PubSub::Subscription                   mStateChangedSubscription;
    bool                                              mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPurchaseQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsPurchaseQueriesFacet(
        ::std::shared_ptr<::Realms::LegacyRealmsPurchase> realmsPurchase,
        int                                               expectedStoreVersion
    );

    MCNAPI ::Realms::LegacyRealmsPurchaseFailureReason getFailureReason() const;

    MCNAPI ::Realms::LegacyRealmsPurchaseState getState() const;

    MCNAPI bool isPurchaseDisabledDueToStoreVersion() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPurchaseQueriesFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::Realms::LegacyRealmsPurchase> realmsPurchase, int expectedStoreVersion);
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
