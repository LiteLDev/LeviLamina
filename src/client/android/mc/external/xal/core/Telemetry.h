#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/xal/core/Area.h"
#include "mc/external/xal/core/ErrorLevel.h"
#include "mc/external/xal/core/RequestType.h"
#include "mc/external/xal/core/UcsCacheMissType.h"

namespace Xal::Telemetry {

// functions
// NOLINTBEGIN
MCNAPI char const* StringFromEnum(::Xal::Telemetry::Area v);

MCNAPI char const* StringFromEnum(::Xal::Telemetry::ErrorLevel v);

MCNAPI char const* StringFromEnum(::Xal::Telemetry::RequestType v);

MCNAPI char const* StringFromEnum(::Xal::Telemetry::UcsCacheMissType v);
// NOLINTEND

} // namespace Xal::Telemetry
