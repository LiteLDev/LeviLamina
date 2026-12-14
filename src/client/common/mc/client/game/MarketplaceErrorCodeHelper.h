#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/StoreErrorCodes.h"

// auto generated forward declare list
// clang-format off
class IAppPlatform;
class ServicesManager;
namespace Social { class IUserManager; }
#if defined(LL_PLAT_A)
namespace Social { class User; }
#endif
// clang-format on

namespace MarketplaceErrorCodeHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::pair<::StoreErrorCodes, ::std::string> const getMarketplaceDisabledReasonWithErrorCode(
    ::IAppPlatform const&         appPlatform,
    ::ServicesManager const&      servicesManager,
    ::Social::IUserManager const& userManager
);

MCNAPI bool
isPlayFabEnvironmentMismatch(::ServicesManager const& servicesManager, ::Social::IUserManager const& userManager);

MCNAPI bool isUserMinecraftBanned(::Social::IUserManager const& userManager);

#if defined(LL_PLAT_A)
MCNAPI bool isUserLoggedInToPlayFab(::std::shared_ptr<::Social::User> primaryUser);
#endif
// NOLINTEND

} // namespace MarketplaceErrorCodeHelper
