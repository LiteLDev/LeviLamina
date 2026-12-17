#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/DownloadableTemplateManagerBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IContentAcquisition;
class IEntitlementManager;
class IMarketplaceContentOffersProvider;
class IStoreCatalogRepository;
class IWorldTemplateManager;
class MarketplaceServicesManager;
class ServicesManager;
namespace World { struct MarketplaceWorldTemplateData; }
// clang-format on

namespace World {

class MarketplacePassWorldTemplateManager : public ::World::DownloadableTemplateManagerBase {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                     mIsDirty;
    ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> mStoreCatalogRepository;
    ::std::shared_ptr<::IMarketplaceContentOffersProvider>   mSuggestedContentOffersProvider;
    ::Bedrock::PubSub::Subscription                          mOfferPurchaseSuccessSubscription;
    ::Bedrock::PubSub::Subscription                          mTemplateManagerModificationSubscription;
    ::std::vector<::World::MarketplaceWorldTemplateData>     mMarketplacePassWorldTemplateList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MarketplacePassWorldTemplateManager() /*override*/;

    virtual void _templateDownloadedCallback(::std::string const& templateId, bool success) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MarketplacePassWorldTemplateManager(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager>   worldTemplateManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::IContentAcquisition&                                   contentAquisition,
        ::MarketplaceServicesManager&                            marketplaceServicesManager
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::World::MarketplaceWorldTemplateData> _getTemplates();
#endif

    MCNAPI void _localWorldUpdateCallback(::std::pair<::std::string, bool> const& updatedTemplateData);

    MCNAPI void _onOfferPurchased(::std::string const& productId);

#if defined(LL_PLAT_C)
    MCNAPI void _prepareOffers();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool areSuggestedOffersLoaded() const;

    MCNAPI ::std::vector<::World::MarketplaceWorldTemplateData> const& getMarketplacePassWorldTemplateList() const;

    MCNAPI ::std::string getSeeMorePageId() const;

    MCNAPI ::std::optional<::std::string> getSuggestedOffersTitle() const;

    MCNAPI bool isDirty() const;
#endif

    MCNAPI void isTemplateOwnedThroughPassOnly(::std::string const& templateId, ::std::function<void(bool)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void refreshOffers();
#endif

    MCNAPI void update(double);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MarketplacePassWorldTemplateManager(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository>,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager>,
        ::IContentAcquisition&,
        ::std::shared_ptr<::IMarketplaceContentOffersProvider>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplacePassWorldTemplateManager();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> MARKETPLACE_PASS_TEMPLATES_TITLE();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> MARKETPLACE_PASS_TEMPLATES_TITLE();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> REALMS_PLUS_QUERY_NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[17]> REALMS_PLUS_QUERY_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>     entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager>   worldTemplateManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::IContentAcquisition&                                   contentAquisition,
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_templateDownloadedCallback(::std::string const& templateId, bool success);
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
