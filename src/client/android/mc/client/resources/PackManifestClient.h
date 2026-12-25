#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class PackManifest;
// clang-format on

namespace PackManifestClient {

// functions
// NOLINTBEGIN
MCNAPI bool isPremiumLocked(::PackManifest const& manifest, ::IEntitlementManager& entitlementManager);
// NOLINTEND

} // namespace PackManifestClient
