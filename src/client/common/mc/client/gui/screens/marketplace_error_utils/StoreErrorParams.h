#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/store/StoreErrorCodes.h"

namespace MarketplaceErrorUtils {

struct StoreErrorParams {
public:
    // member variables
    // NOLINTBEGIN
    bool              isMarketplaceDisabled;
    ::StoreErrorCodes marketplaceDisabledErrorCode;
    ::std::string     marketplaceDisabledErrorText;
    bool              doesServicesManagerHaveErrorStatus;
    ::std::string     servicesManagerErrorStatusCode;
    bool              canAccessStoreScreen;
    bool              isNetworkAvailable;
    bool              requiresNetworkOutageMessaging;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StoreErrorParams();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace MarketplaceErrorUtils
