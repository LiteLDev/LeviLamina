#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorItemPickupEventFilterData {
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
    MCNAPI ScriptActorItemPickupEventFilterData(
        ::Scripting::WeakLifetimeScope           scope,
        ::ScriptModuleMinecraft::ScriptActorData actorData,
        ::std::vector<::ItemStack>               items
    );

    MCNAPI ScriptActorItemPickupEventFilterData(
        ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData const&
    );
#endif

    MCNAPI ~ScriptActorItemPickupEventFilterData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorItemPickupEventFilterData(
        ::Scripting::WeakLifetimeScope           scope,
        ::ScriptModuleMinecraft::ScriptActorData actorData,
        ::std::vector<::ItemStack>               items
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorItemPickupEventFilterData& operator=(ScriptActorItemPickupEventFilterData const&);
    ScriptActorItemPickupEventFilterData();
#endif

#if defined(LL_PLAT_A)
    ScriptActorItemPickupEventFilterData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData create(
        ::Scripting::WeakLifetimeScope           scope,
        ::ScriptModuleMinecraft::ScriptActorData actorData,
        ::Actor const&                           item
    );

    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData create(
        ::Scripting::WeakLifetimeScope           scope,
        ::ScriptModuleMinecraft::ScriptActorData actorData,
        ::std::vector<::ItemStack>               items
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::WeakLifetimeScope           scope,
        ::ScriptModuleMinecraft::ScriptActorData actorData,
        ::std::vector<::ItemStack>               items
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorItemPickupEventFilterData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
