#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IEventRecorder;
class IWorldLoadPerformanceEventing;
// clang-format on

namespace WorldLoadPerformanceEventing {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::IWorldLoadPerformanceEventing> create(::std::unique_ptr<::IEventRecorder> recorder);
// NOLINTEND

} // namespace WorldLoadPerformanceEventing
