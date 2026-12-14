#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace logger {

// functions
// NOLINTBEGIN
MCNAPI void initializeCrashLogWriter();

MCNAPI int write(char const* buf, uint64 nbytes);

MCNAPI int writeToCrashLog(char const* buf);
// NOLINTEND

} // namespace logger
