#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/PurchaseGameError.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/store/iap/TrialUpgradePurchaseTier.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class TrialManager;
// clang-format on

namespace OreUI {

class TrialModeFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::TrialModeFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::TrialManager> mTrialManager;
    ::std::optional<::OreUI::PurchaseGameError>   mPurchaseGameError;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~TrialModeFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit TrialModeFacet(::Bedrock::NotNullNonOwnerPtr<::TrialManager> trialManager);

    MCNAPI ::std::optional<::OreUI::PurchaseGameError> const& getPurchaseGameError() const;

    MCNAPI void purchaseGame(::TrialUpgradePurchaseTier tier);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrialModeFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[18]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::TrialManager> trialManager);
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
