#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptActorFilter.h"
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"
#include "mc/scripting/modules/minecraft/ScriptItemFilter.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft::EventFilters { struct ScriptPlayerCraftRecipeEventFilterData; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptPlayerCraftRecipeEventFilter {
public:
    // ScriptPlayerCraftRecipeEventFilter inner types define
    using Data = ::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilterData;

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::ScriptModuleMinecraft::ScriptActorFilter> mPlayerFilter;
    ::std::optional<::ScriptModuleMinecraft::ScriptBlockFilter> mBlockFilter;
    ::std::optional<::ScriptModuleMinecraft::ScriptItemFilter>  mItemFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerCraftRecipeEventFilter(
        ::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter const&
    );

    MCNAPI ::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter&
    operator=(::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter const&);

    MCNAPI bool shouldAllow(::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilterData const& data);

#if defined(LL_PLAT_A)
    MCNAPI
    ScriptPlayerCraftRecipeEventFilter(::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter&&);

    MCNAPI ~ScriptPlayerCraftRecipeEventFilter();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptPlayerCraftRecipeEventFilter&&);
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
