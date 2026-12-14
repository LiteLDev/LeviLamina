#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details::platform {

// functions
// NOLINTBEGIN
MCNAPI int64 GetCurrentThreadId();

MCNAPI void YieldExecution();
// NOLINTEND

} // namespace pplx::details::platform
