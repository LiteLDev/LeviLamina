#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CloudSaveSerialization {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& CLOUD_SAVE_INFO_FILENAME();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& CLOUD_SAVE_INFO_LAST_UPDATED();

MCNAPI ::std::string const& CLOUD_SAVE_INFO_NEEDS_UPLOAD();
#endif

MCNAPI ::std::string const& CLOUD_SAVE_INFO_PID();

#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& CLOUD_SAVE_INFO_RID();
#endif

MCNAPI ::std::string const& CLOUD_SAVE_INFO_UID();
// NOLINTEND

} // namespace CloudSaveSerialization
