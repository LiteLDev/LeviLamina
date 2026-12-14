#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptPlayerBreakingBlockEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptPlayerBreakingBlockEventFilter {
public:
    // ScriptPlayerBreakingBlockEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptPlayerBreakingBlockEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mPlayerFilter;
    ::std::optional<::ScriptModuleMinecraft::ScriptBlockFilter> mBlockFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool
    shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptPlayerBreakingBlockEventFilterData const& data) const;

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptPlayerBreakingBlockEventFilter();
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
