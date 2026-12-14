#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/store/StoreErrorCodes.h"
#endif

namespace MarketplaceErrorUtils {

struct StoreErrorResult {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::StoreErrorCodes storeErrorCode;
    ::std::string     errorCode;
    ::std::string     errorText;
    uint              httpStatusCode;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~StoreErrorResult();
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
