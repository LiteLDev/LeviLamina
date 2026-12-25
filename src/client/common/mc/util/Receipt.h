#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/services/requests/payment/ReceiptFulfillment.h"

// auto generated forward declare list
// clang-format off
struct PurchaseInfo;
// clang-format on

namespace Util::Receipt {

// functions
// NOLINTBEGIN
MCNAPI bool parseReceipt_Amazon(::std::string const& receipt, ::std::string& userId, ::std::string& receiptId);

MCNAPI bool parseReceipt_Google(
    ::std::string const& receipt,
    ::std::string&       packageName,
    ::std::string&       purchaseToken,
    ::std::string&       productId
);

MCNAPI void parseReceipt_SonyStore(
    ::std::string const& receipt,
    int&                 environment,
    ::std::string&       userId,
    ::std::string&       authCode,
    ::std::string&       offlineAuthCode,
    ::std::string&       redirectUri,
    ::std::string&       serviceLabel
);

MCNAPI bool
receiptMatcher_Amazon(::PurchaseInfo const& purchaseInfo, ::ReceiptFulfillment::ReceiptData const& receiptData);

MCNAPI bool
receiptMatcher_Google(::PurchaseInfo const& purchaseInfo, ::ReceiptFulfillment::ReceiptData const& receiptData);

MCNAPI bool
receiptMatcher_iOS(::PurchaseInfo const& purchaseInfo, ::ReceiptFulfillment::ReceiptData const& receiptData);
// NOLINTEND

} // namespace Util::Receipt
