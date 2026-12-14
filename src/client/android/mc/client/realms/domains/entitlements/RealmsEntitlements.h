#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class IEntitlementApi; }
namespace Realms { class IRealmsEntitlements; }
// clang-format on

namespace Realms::RealmsEntitlements {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::Realms::IRealmsEntitlements>
create(::std::weak_ptr<::Realms::IEntitlementApi> entitlementApi);
// NOLINTEND

} // namespace Realms::RealmsEntitlements
