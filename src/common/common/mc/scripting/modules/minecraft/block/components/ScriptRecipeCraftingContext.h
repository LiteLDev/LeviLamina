#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakTypedObjectHandle.h"
#include "mc/world/item/crafting/CraftingContext.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class IContainerManager;
class Recipes;
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptRecipeCraftingContextConfig; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptRecipeCraftingContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Recipes const&                                                                    mRecipes;
    ::CraftingContext const                                                             mCraftingContext;
    ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>           mPlayer;
    ::std::weak_ptr<::IContainerManager>                                                mContainerManager;
    ::std::shared_ptr<::ScriptModuleMinecraft::ScriptRecipeCraftingContextConfig const> mConfig;
    ::BlockPos                                                                          mPosition;
    ::Scripting::WeakLifetimeScope                                                      mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptRecipeCraftingContext(
        ::Recipes const&                                                                    recipes,
        ::CraftingContext                                                                   craftingContext,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>         player,
        ::BlockPos                                                                          position,
        ::std::shared_ptr<::IContainerManager> const&                                       containerManager,
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptRecipeCraftingContextConfig const> config,
        ::Scripting::WeakLifetimeScope const&                                               scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptRecipeCraftingContext(
        ::Recipes const&                                                                    recipes,
        ::CraftingContext                                                                   craftingContext,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>         player,
        ::BlockPos                                                                          position,
        ::std::shared_ptr<::IContainerManager> const&                                       containerManager,
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptRecipeCraftingContextConfig const> config,
        ::Scripting::WeakLifetimeScope const&                                               scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptRecipeCraftingContext& operator=(ScriptRecipeCraftingContext const&);
    ScriptRecipeCraftingContext();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Recipes const&                                                                    recipes,
        ::CraftingContext                                                                   craftingContext,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>         player,
        ::BlockPos                                                                          position,
        ::std::shared_ptr<::IContainerManager> const&                                       containerManager,
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptRecipeCraftingContextConfig const> config,
        ::Scripting::WeakLifetimeScope const&                                               scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
