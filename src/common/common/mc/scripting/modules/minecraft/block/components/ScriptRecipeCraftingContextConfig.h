#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/block/components/ScriptRecipeMapping.h"
#include "mc/world/actor/player/PlayerUISlot.h"

namespace ScriptModuleMinecraft {

struct ScriptRecipeCraftingContextConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PlayerUISlot>                                 mInputsMappings;
    ::std::optional<::ScriptModuleMinecraft::ScriptRecipeMapping> mRecipeMapping;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptRecipeCraftingContextConfig();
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

} // namespace ScriptModuleMinecraft
