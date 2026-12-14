#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"
#include "mc/scripting/modules/minecraft/ScriptContainerAccessSourceFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorContainerAccessEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorContainerAccessEventFilter {
public:
    // ScriptActorContainerAccessEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter>                               mActorFilter;
    ::std::optional<::ScriptModuleMinecraft::EventFilters::ScriptContainerAccessSourceFilter> mAccessSourceFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilterData const& data) const;

#if defined(LL_PLAT_A)
    MCNAPI ScriptActorContainerAccessEventFilter(
        ::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilter const&
    );

    MCNAPI ScriptActorContainerAccessEventFilter(
        ::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilter&&
    );

    MCNAPI ~ScriptActorContainerAccessEventFilter();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorContainerAccessEventFilter& operator=(ScriptActorContainerAccessEventFilter const&);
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilter const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorContainerAccessEventFilter&&);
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
