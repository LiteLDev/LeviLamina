#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptWorldClockEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::WorldClock*> mClock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptWorldClockEventFilterData(::gsl::not_null<::WorldClock*> clock);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptWorldClockEventFilterData(::gsl::not_null<::WorldClock*> clock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockEventFilterData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::WorldClock*> clock);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
