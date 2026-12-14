#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/SeeMoreRouteData.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class SuggestedContentOffersProvider;
// clang-format on

namespace OreUI {

class MarketplaceSuggestionsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::MarketplaceSuggestionsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SuggestedContentOffersProvider> mOffersProvider;
    ::std::optional<::OreUI::SeeMoreRouteData>          mSeeMoreRouteData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~MarketplaceSuggestionsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MarketplaceSuggestionsFacet(::std::shared_ptr<::SuggestedContentOffersProvider> offersProvider);

    MCNAPI ::std::optional<::OreUI::SeeMoreRouteData> const& getSeeMoreRouteData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplaceSuggestionsFacet();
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
    MCNAPI void* $constructor(::std::shared_ptr<::SuggestedContentOffersProvider> offersProvider);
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
