#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerCraftRecipeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::ItemStack                              mItem;
    ::WeakRef<::Dimension>                   mDimension;
    ::std::optional<::BlockPos>              mBlockPos;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerCraftRecipeIntermediateData(
        ::Player const&,
        ::ItemStack,
        ::WeakRef<::Dimension>,
        ::std::optional<::BlockPos>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerCraftRecipeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
