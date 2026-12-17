#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class LegacyRealmsPurchase; }
namespace Realms { class LegacyRealmsPurchaseReconciler; }
// clang-format on

namespace OreUI {

class RealmsPurchaseCommandsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsPurchaseCommandsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::LegacyRealmsPurchaseReconciler> mRealmsPurchaseReconciler;
    ::std::shared_ptr<::Realms::LegacyRealmsPurchase>           mRealmsPurchase;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPurchaseCommandsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsPurchaseCommandsFacet(
        ::std::shared_ptr<::Realms::LegacyRealmsPurchase>           realmsPurchase,
        ::std::shared_ptr<::Realms::LegacyRealmsPurchaseReconciler> realmsPurchaseReconciler
    );

    MCNAPI void fulfillPriorRealmsPurchase(::std::string const& xuid);

    MCNAPI void prepareAppStoreForReconciliation(::std::string const& xuid);

    MCNAPI void prepareAppStoreForTrialPurchases(::std::string const& xuid, ::std::string const& worldName);

    MCNAPI void purchaseTrial(::std::string const& xuid, ::std::string const& worldName);

    MCNAPI void resetPurchase();

    MCNAPI void resetReconciler();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPurchaseCommandsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::LegacyRealmsPurchase>           realmsPurchase,
        ::std::shared_ptr<::Realms::LegacyRealmsPurchaseReconciler> realmsPurchaseReconciler
    );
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
