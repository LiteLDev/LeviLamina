#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptWorldClockTimeMarkerEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptWorldClockTimeMarkerEventFilter {
public:
    // ScriptWorldClockTimeMarkerEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockTimeMarkerEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mClockName;
    ::std::optional<::std::string> mTimeMarkerName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptWorldClockTimeMarkerEventFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockTimeMarkerEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptWorldClockTimeMarkerEventFilter const&);
#endif

    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptWorldClockTimeMarkerEventFilterData const& filterData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWorldClockTimeMarkerEventFilter();
    ScriptWorldClockTimeMarkerEventFilter(ScriptWorldClockTimeMarkerEventFilter const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
