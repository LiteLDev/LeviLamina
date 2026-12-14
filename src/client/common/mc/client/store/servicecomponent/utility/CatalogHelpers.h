#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IStoreCatalogItem;
#if defined(LL_PLAT_A)
class StoreVisualStyle;
#endif
// clang-format on

namespace CatalogHelpers {

// functions
// NOLINTBEGIN
MCNAPI bool isOfferMarkdownVisble(::IStoreCatalogItem const& catalogItem);

#if defined(LL_PLAT_A)
MCNAPI int getCurrentPaginationIndex(::StoreVisualStyle const& visualStyle);

MCNAPI bool isCsbIconVisibleInSalesBanner(::IStoreCatalogItem const& catalogItem);
#endif
// NOLINTEND

} // namespace CatalogHelpers
