#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IEntitlementManager;
#endif
class PackManifest;
struct StoreContentSources;
// clang-format on

namespace InstalledStoreContent {

// functions
// NOLINTBEGIN
MCNAPI void forEachInstalledMarketplaceContent(
    ::std::function<void(::PackManifest const&)> callback,
    ::StoreContentSources const&                 sources
);

#if defined(LL_PLAT_A)
MCNAPI void forEachOwnedAndInstalledMarketplaceContent(
    ::std::function<void(::PackManifest const&)> callback,
    ::StoreContentSources const&                 sources,
    ::IEntitlementManager const&                 entitlementManager
);
#endif
// NOLINTEND

} // namespace InstalledStoreContent
