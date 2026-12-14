#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/providers/MarketplaceContentOffersProvider.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IStoreCatalogRepository;
class MarketplaceServicesManager;
class ServicesManager;
class StoreCatalogItem;
// clang-format on

#if defined(LL_PLAT_C)
class FeaturedCreatorsOffersProvider : public ::ll::UntypedStorage<8, 408>
#else
class alignas(16) FeaturedCreatorsOffersProvider : public ::ll::UntypedStorage<2, 322>
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    bool const mVibrantVisualsSupported;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::function<bool(::StoreCatalogItem const&)> _getFilterFunction() /*override*/;

    virtual ~FeaturedCreatorsOffersProvider() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeaturedCreatorsOffersProvider(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::MarketplaceServicesManager&                            marketplaceServicesManager
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeaturedCreatorsOffersProvider();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IStoreCatalogRepository> storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager>             dateManager,
        bool                                                     vibrantVisualsSupported,
        ::ServicesManager&                                       servicesManager,
        ::MarketplaceServicesManager&                            marketplaceServicesManager
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::function<bool(::StoreCatalogItem const&)> $_getFilterFunction();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
