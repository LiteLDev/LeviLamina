#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldClockTimeModifiedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::WorldClock*> const mClock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptWorldClockTimeModifiedAfterEventIntermediateData(::gsl::not_null<::WorldClock*>);
#endif

#if defined(LL_PLAT_A)
    explicit ScriptWorldClockTimeModifiedAfterEventIntermediateData(::gsl::not_null<::WorldClock*> const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockTimeModifiedAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
