#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::LegacyWebService {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::chrono::minutes const& LongRetryDelay();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::chrono::duration<int64, ::std::ratio<60, 1>> const& LongRetryDelay();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::chrono::minutes const& RetryDelay();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::chrono::duration<int64, ::std::ratio<60, 1>> const& RetryDelay();
#endif
// NOLINTEND

} // namespace Bedrock::Services::LegacyWebService
