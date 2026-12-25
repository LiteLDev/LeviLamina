#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
template <typename T0> class MPMCQueue;
// clang-format on

namespace dragon::tasks {

// functions
// NOLINTBEGIN
MCNAPI void _executeTasks(::MPMCQueue<::std::function<void()>>& taskSource);
// NOLINTEND

} // namespace dragon::tasks
