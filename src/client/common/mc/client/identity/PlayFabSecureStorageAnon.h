#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayFabSecureStorageAnon {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& sDeviceAccountStorageKey_ShouldSkipSignIn();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& sDeviceAccountStorageKey();

MCNAPI ::std::string const& sDeviceAccountStorageKey_Key();
#endif
// NOLINTEND

} // namespace PlayFabSecureStorageAnon
