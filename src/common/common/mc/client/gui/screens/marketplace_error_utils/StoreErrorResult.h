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
#if defined(LL_PLAT_C)
    MCNAPI StoreErrorResult(::MarketplaceErrorUtils::StoreErrorResult const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~StoreErrorResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    StoreErrorResult& operator=(StoreErrorResult const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::MarketplaceErrorUtils::StoreErrorResult const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace MarketplaceErrorUtils
