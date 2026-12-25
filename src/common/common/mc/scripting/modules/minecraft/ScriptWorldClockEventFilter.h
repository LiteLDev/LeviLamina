#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptWorldClockEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptWorldClockEventFilter {
public:
    // ScriptWorldClockEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string mClockName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptWorldClockEventFilter();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptWorldClockEventFilterData const& filterData);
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
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
