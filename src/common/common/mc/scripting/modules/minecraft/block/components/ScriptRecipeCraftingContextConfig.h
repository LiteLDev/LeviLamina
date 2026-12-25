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
    MCNAPI ~ScriptRecipeCraftingContextConfig();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
