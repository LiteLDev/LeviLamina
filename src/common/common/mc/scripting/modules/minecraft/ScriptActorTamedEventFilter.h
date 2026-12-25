#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptActorTamedEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorTamedEventFilter {
public:
    // ScriptActorTamedEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mActorFilter;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mTamingActorFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptActorTamedEventFilter();

    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData const& data) const;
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
