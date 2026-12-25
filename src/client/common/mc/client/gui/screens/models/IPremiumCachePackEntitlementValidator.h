#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IEntitlement;
// clang-format on

class IPremiumCachePackEntitlementValidator {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPremiumCachePackEntitlementValidator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IPremiumCachePackEntitlementValidator();
#endif

    virtual bool isEntitlementValid(::IEntitlement const& entitlement) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
