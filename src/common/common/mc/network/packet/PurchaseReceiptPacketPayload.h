#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PurchaseReceiptPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string> mPurchaseReceipts;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PurchaseReceiptPacketPayload(::std::string const& receipt);

    MCNAPI ~PurchaseReceiptPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PurchaseReceiptPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit PurchaseReceiptPacketPayload(::std::string const& receipt);
#endif

    explicit PurchaseReceiptPacketPayload(::std::vector<::std::string>);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& receipt);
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
