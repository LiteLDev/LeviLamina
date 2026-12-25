#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class PurchaseReceiptPacket;
namespace Social { class GameConnectionInfo; }
// clang-format on

namespace ReceiptUtil {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::PurchaseReceiptPacket> tryCreateThirdPartyPurchaseReceiptsPacket(
    ::Social::GameConnectionInfo const&                  connectionInfo,
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
);
// NOLINTEND

} // namespace ReceiptUtil
