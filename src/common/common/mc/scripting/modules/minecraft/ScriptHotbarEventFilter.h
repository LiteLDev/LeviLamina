#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptHotbarEventFilterProcessedData.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptHotbarEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptHotbarEventFilter {
public:
    // ScriptHotbarEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilterProcessedData mProcessedData;
    ::std::optional<::std::vector<int>>                                         mAllowedSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptHotbarEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilter const&);
#endif

    MCNAPI ~ScriptHotbarEventFilter();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilter const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void process();

    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilterData const& data) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptHotbarEventFilter const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
