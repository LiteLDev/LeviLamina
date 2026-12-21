#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorItemDropEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope           mScope;
    ::ScriptModuleMinecraft::ScriptActorData mActorData;
    ::std::vector<::ItemStack>               mItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptActorItemDropEventFilterData(
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemDropEventFilterData const&
    );
#endif

    MCNAPI ~ScriptActorItemDropEventFilterData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorItemDropEventFilterData(
        ::Scripting::WeakLifetimeScope,
        ::ScriptModuleMinecraft::ScriptActorData,
        ::std::vector<::ItemStack>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorItemDropEventFilterData& operator=(ScriptActorItemDropEventFilterData const&);
    ScriptActorItemDropEventFilterData();
#endif

#if defined(LL_PLAT_A)
    ScriptActorItemDropEventFilterData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorItemDropEventFilterData create(
        ::Scripting::WeakLifetimeScope                          scope,
        ::ScriptModuleMinecraft::ScriptActorData                actorData,
        ::std::vector<::ScriptModuleMinecraft::ScriptActorData> items
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorItemDropEventFilterData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
