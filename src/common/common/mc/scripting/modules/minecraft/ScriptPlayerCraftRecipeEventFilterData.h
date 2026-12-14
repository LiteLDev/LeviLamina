#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptPlayerCraftRecipeEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope           mScope;
    ::ScriptModuleMinecraft::ScriptActorData mPlayerActorData;
    ::Block const*                           mBlock;
    ::ItemStack                              mItemStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptPlayerCraftRecipeEventFilterData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
