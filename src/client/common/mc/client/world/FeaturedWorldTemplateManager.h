#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IEntitlementManager;
class IMarketplaceContentOffersProvider;
class IStoreCatalogRepository;
class MarketplaceServicesManager;
class ServicesManager;
namespace World { struct MarketplaceWorldTemplateData; }
// clang-format on

namespace World {

class FeaturedWorldTemplateManager : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                     mIsDirty;
    ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> mStoreCatalogRepository;
    ::std::shared_ptr<::IMarketplaceContentOffersProvider>   mSuggestedContentOffersProvider;
    ::Bedrock::PubSub::Subscription                          mOfferPurchaseSuccessSubscription;
    ::std::vector<::World::MarketplaceWorldTemplateData>     mFeaturedWorldTemplateList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FeaturedWorldTemplateManager() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeaturedWorldTemplateManager(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::MarketplaceServicesManager&                            marketplaceServicesManager
    );

    MCNAPI ::std::vector<::World::MarketplaceWorldTemplateData> const _getTemplates() const;

    MCNAPI void _onOfferPurchased(::std::string const& productId);

#if defined(LL_PLAT_C)
    MCNAPI void _prepareOffers();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool areSuggestedOffersLoaded() const;

    MCNAPI ::std::vector<::World::MarketplaceWorldTemplateData> const& getFeaturedWorldTemplateList() const;

    MCNAPI ::std::string getSeeMorePageId() const;

    MCNAPI ::std::optional<::std::string> getSuggestedOffersTitle() const;

    MCNAPI bool isDirty() const;

    MCNAPI void refreshOffers();
#endif

    MCNAPI void update(double);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FeaturedWorldTemplateManager(
        ::std::shared_ptr<::IMarketplaceContentOffersProvider>,
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository>,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeaturedWorldTemplateManager();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[11]> UPSELL_QUERY_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::MarketplaceServicesManager&                            marketplaceServicesManager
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
