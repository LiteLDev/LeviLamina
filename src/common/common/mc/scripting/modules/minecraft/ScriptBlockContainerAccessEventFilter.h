#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"
#include "mc/scripting/modules/minecraft/ScriptContainerAccessSourceFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptBlockContainerAccessEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptBlockContainerAccessEventFilter {
public:
    // ScriptBlockContainerAccessEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptBlockFilter>                               mBlockFilter;
    ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptContainerAccessSourceFilter> mAccessSourceFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilterData const& data) const;

#if defined(LL_PLAT_A)
    MCNAPI ScriptBlockContainerAccessEventFilter(
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilter const&
    );

    MCNAPI ScriptBlockContainerAccessEventFilter(
        ::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilter&&
    );

    MCNAPI ~ScriptBlockContainerAccessEventFilter();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptBlockContainerAccessEventFilter& operator=(ScriptBlockContainerAccessEventFilter const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilter const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptBlockContainerAccessEventFilter&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
