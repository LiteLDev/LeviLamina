#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptWorldClockTimeMarkerEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::WorldClock*> mClock;
    ::HashedString                 mTimeMarkerName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptWorldClockTimeMarkerEventFilterData(
        ::gsl::not_null<::WorldClock*> clock,
        ::HashedString const&          timeMarkerName
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptWorldClockTimeMarkerEventFilterData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWorldClockTimeMarkerEventFilterData(
        ::gsl::not_null<::WorldClock*> clock,
        ::HashedString const&          timeMarkerName
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockTimeMarkerEventFilterData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::WorldClock*> clock, ::HashedString const& timeMarkerName);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
