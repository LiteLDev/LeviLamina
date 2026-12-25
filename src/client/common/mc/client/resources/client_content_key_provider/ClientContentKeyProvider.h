#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IContentAccessibilityProvider;
class IEntitlementManager;
// clang-format on

namespace ClientContentKeyProvider {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::IContentAccessibilityProvider> create(::IEntitlementManager& entitlements);
// NOLINTEND

} // namespace ClientContentKeyProvider
