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
    MCNAPI ~StoreErrorParams();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace MarketplaceErrorUtils
