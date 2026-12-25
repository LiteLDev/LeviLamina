#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DateManager;
class IEntitlement;
class IEntitlementManager;
// clang-format on

namespace ContentSubscriptionUtils {

// functions
// NOLINTBEGIN
MCNAPI ::IEntitlement const&
getContentSubscriptionEntitlement(::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> const& entitlementManager);

MCNAPI bool isContentSubscriptionActive(
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> const& entitlementManager,
    ::Bedrock::NonOwnerPointer<::DateManager const> const&      dateManager
);

#if defined(LL_PLAT_A)
MCNAPI bool isRealmsOrContentSubscriptionActive(
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> const& entitlementManager,
    ::Bedrock::NonOwnerPointer<::DateManager const> const&      dateManager
);
#endif
// NOLINTEND

} // namespace ContentSubscriptionUtils
