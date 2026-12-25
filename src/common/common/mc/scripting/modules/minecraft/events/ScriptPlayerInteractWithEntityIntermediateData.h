#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInteractWithEntityIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::ItemStack                              mBeforeItemStack;
    ::ItemStack                              mAfterItemStack;
    ::ScriptModuleMinecraft::ScriptActorData mTarget;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerInteractWithEntityIntermediateData(::Player const&, ::ItemStack, ::ItemStack, ::Actor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInteractWithEntityIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
