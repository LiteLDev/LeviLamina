#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/store/iap/transactions/TransactionStatus.h"
#include "mc/deps/core/http/Status.h"

class MarketplacePassPurchaseErrorScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::TransactionStatus     mTransactionStatus;
    ::Bedrock::Http::Status mResponseStatus;
    ::std::string           mCorrelationID;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MarketplacePassPurchaseErrorScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplacePassPurchaseErrorScreenController();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
