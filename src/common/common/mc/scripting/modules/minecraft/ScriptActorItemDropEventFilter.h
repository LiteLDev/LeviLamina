#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"
#include "mc/scripting/modules/minecraft/ScriptItemFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorItemDropEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorItemDropEventFilter {
public:
    // ScriptActorItemDropEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorItemDropEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mActorFilter;
    ::std::optional<::ScriptModuleMinecraft::ScriptItemFilter>  mItemFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorItemDropEventFilterData const& data);

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptActorItemDropEventFilter();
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
