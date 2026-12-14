#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/SeeMoreRouteData.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/MarketplaceWorldTemplateDataBindings.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/binding/facets/vanilla/data/RatingDataBindings.h"
#endif
#include "mc/client/gui/oreui/interface/IFacet.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/services/requests/catalog/reviews/RatingData.h"
#include "mc/client/store/StoreCatalogCategory.h"
#include "mc/client/world/MarketplaceWorldTemplateData.h"
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class MarketplaceServicesManager;
namespace OreUI { class IResourceAllowList; }
namespace World { class MarketplacePassWorldTemplateManager; }
// clang-format on

namespace OreUI {

class MarketplacePassWorldTemplateListFacet
: public ::OreUI::FacetBase_DEPRECATED<::OreUI::MarketplacePassWorldTemplateListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::World::MarketplacePassWorldTemplateManager&                mMarketplacePassWorldTemplateManager;
    ::MarketplaceServicesManager&                                mMarketplaceServicesManager;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager>                 mDateManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>   mResourceAllowList;
    ::std::vector<::OreUI::MarketplaceWorldTemplateDataBindings> mMarketplacePassWorldTemplates;
    ::std::optional<::OreUI::SeeMoreRouteData>                   mSeeMoreRouteData;
    ::std::vector<::OreUI::MarketplaceWorldTemplateDataBindings> mPrevMarketplacePassWorldTemplates;
    ::std::optional<::OreUI::SeeMoreRouteData>                   mPrevSeeMoreRouteData;
    ::ll::UntypedStorage<4, 12>                                  mRefreshTask;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~MarketplacePassWorldTemplateListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MarketplacePassWorldTemplateListFacet(
        ::World::MarketplacePassWorldTemplateManager&              marketplacePassWorldTemplateManager,
        ::MarketplaceServicesManager&                              marketplaceServicesManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>               dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ::std::vector<::OreUI::MarketplaceWorldTemplateDataBindings> _getMarketplacePassWorldTemplates() const;

    MCNAPI ::OreUI::SeeMoreRouteData _getSeeMoreRouteData() const;

#if defined(LL_PLAT_A)
    MCNAPI void _initWorldTemplates();
#endif

    MCNAPI void _updateBindings(
        ::std::vector<::OreUI::MarketplaceWorldTemplateDataBindings>&& templateBindings,
        ::OreUI::SeeMoreRouteData&&                                    seeMoreRouteData
    );

    MCNAPI void clearRefreshTaskState();

    MCNAPI ::std::vector<::OreUI::MarketplaceWorldTemplateDataBindings> const& getMarketplacePassWorldTemplates() const;

    MCNAPI ::OreUI::FacetTaskState getRefreshTaskState() const;

    MCNAPI ::std::optional<::OreUI::SeeMoreRouteData> const& getSeeMoreRouteData() const;

    MCNAPI void refreshOffers();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplacePassWorldTemplateListFacet& operator=(MarketplacePassWorldTemplateListFacet const&);
    MarketplacePassWorldTemplateListFacet();
    MarketplacePassWorldTemplateListFacet(MarketplacePassWorldTemplateListFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[41]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::World::MarketplacePassWorldTemplateManager&              marketplacePassWorldTemplateManager,
        ::MarketplaceServicesManager&                              marketplaceServicesManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>               dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
