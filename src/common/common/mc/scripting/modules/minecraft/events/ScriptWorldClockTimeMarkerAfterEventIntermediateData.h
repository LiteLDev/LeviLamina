#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldClockTimeMarkerAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::WorldClock*> const mClock;
    ::HashedString                       mTimeMarkerName;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWorldClockTimeMarkerAfterEventIntermediateData(::gsl::not_null<::WorldClock*>, ::HashedString const&);
#endif

#if defined(LL_PLAT_A)
    ScriptWorldClockTimeMarkerAfterEventIntermediateData(::gsl::not_null<::WorldClock*> const, ::HashedString const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockTimeMarkerAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
