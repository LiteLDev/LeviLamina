#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/IPremiumCachePackEntitlementValidator.h"

// auto generated forward declare list
// clang-format off
class IEntitlement;
// clang-format on

class PremiumPurchasableCachePackEntitlementValidator : public ::IPremiumCachePackEntitlementValidator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isEntitlementValid(::IEntitlement const& entitlement) const /*override*/;

    virtual ~PremiumPurchasableCachePackEntitlementValidator() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isEntitlementValid(::IEntitlement const& entitlement) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
