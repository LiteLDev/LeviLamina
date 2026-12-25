#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
#if defined(LL_PLAT_A)
class Level;
#endif
namespace PlayerCapabilities { struct IClientController; }
#if defined(LL_PLAT_A)
namespace PlayerCapabilities { struct ISharedController; }
#endif
// clang-format on

namespace PlayerCapabilities {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::PlayerCapabilities::IClientController>
createClientController(::std::weak_ptr<::IClientInstance const> client);

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::PlayerCapabilities::ISharedController> createController(::Level const& level);
#endif
// NOLINTEND

} // namespace PlayerCapabilities
