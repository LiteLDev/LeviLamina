#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::LegacyWebService {

// static variables
// NOLINTBEGIN
MCNAPI ::std::chrono::duration<int64, ::std::ratio<60, 1>> const& LongRetryDelay();

MCNAPI ::std::chrono::duration<int64, ::std::ratio<60, 1>> const& RetryDelay();
// NOLINTEND

} // namespace Bedrock::Services::LegacyWebService
