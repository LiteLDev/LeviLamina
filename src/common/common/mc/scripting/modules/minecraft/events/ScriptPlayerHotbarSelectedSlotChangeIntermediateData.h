#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerHotbarSelectedSlotChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    int                                      mPreviousSlotSelected;
    int                                      mNewSlotSelected;
    ::ItemStack                              mItemStack;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerHotbarSelectedSlotChangeIntermediateData(::Player const&, int, int, ::ItemStack const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerHotbarSelectedSlotChangeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
