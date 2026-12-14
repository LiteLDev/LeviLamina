#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/services/requests/catalog/InventoryFilter.h"
#endif
#include "mc/client/services/requests/catalog/SortBy.h"

namespace catalog {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::catalog::SortBy getSortByFromString(::std::string const& sortByStr);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::catalog::SortBy getSortByFromString(::std::string const& sortByStr);

MCNAPI ::std::string getInventoryFilterAsString(::catalog::InventoryFilter const& inventoryFilterToConvert);
#endif
// NOLINTEND

} // namespace catalog
