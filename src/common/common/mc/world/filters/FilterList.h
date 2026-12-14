#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/filters/FilterTest.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Experiments;
#endif
// clang-format on

namespace FilterList {

// functions
// NOLINTBEGIN
MCNAPI ::FilterTest::Definition const* findFilterDefinition(::std::string const& name);

#if defined(LL_PLAT_A)
MCNAPI void initialize(::Experiments const& experiments);

MCNAPI void shutdown();
#endif
// NOLINTEND

} // namespace FilterList
