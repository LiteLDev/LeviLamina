#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CatalogContentType {

// functions
// NOLINTBEGIN
MCNAPI bool doesContentTypeUseClientVersionFilter(::std::string const& contentType);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& ACHIEVEMENT_KEYWORD();

MCNAPI ::std::vector<::std::string> const& AllPurchasableOfferSearchContentTypes();

MCNAPI ::std::string const& BundleOffer();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& CoinBundleOffer();
#endif

MCNAPI ::std::vector<::std::string> const& DefaultDurableSearchContentTypes();

MCNAPI ::std::string const& DefaultMarketplacePassSearchTag();

MCNAPI ::std::string const& DefaultRealmsSearchTag();

MCNAPI ::std::string const& DressingRoomQueryManifest();

MCNAPI ::std::string const& DurableOffer();

MCNAPI ::std::string const& EduContent();

MCNAPI ::std::string const& EduContentDemo();

MCNAPI ::std::string const& FEATURED_KEYWORD();

MCNAPI ::std::string const& MARKETPLACEPASS_KEYWORD();

MCNAPI ::std::string const& MinecoinOffer();

MCNAPI ::std::string const& OfferCollectionQuery();

MCNAPI ::std::string const& PersonaDurable();

MCNAPI ::std::string const& QueryManifest();

MCNAPI ::std::string const& RAYTRACING_ENABLED_KEYWORD();

MCNAPI ::std::string const& REALMSPLUS_KEYWORD();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& RealmsCoinOffer();
#endif

MCNAPI ::std::string const& RealmsOffer();

MCNAPI ::std::string const& ResourcePackTreatment();

MCNAPI ::std::string const& RestrictionTag();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& SalesOffer();

MCNAPI ::std::vector<::std::string> const& SearchContentTypes();
#endif

MCNAPI ::std::string const& SkinPickerManifest();

MCNAPI ::std::string const& ThirdPartyOffer();

MCNAPI ::std::string const& ThirdPartyServer();

MCNAPI ::std::string const& WorldSeed();
// NOLINTEND

} // namespace CatalogContentType
