#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/scripting/modules/minecraft/items/ScriptPlayerInventoryType.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInventoryItemChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData           mPlayer;
    ::ItemStack                                        mBeforeItemStack;
    ::ItemStack                                        mAfterItemStack;
    ::ScriptModuleMinecraft::ScriptPlayerInventoryType mPlayerInventoryType;
    int                                                mSlotNumber;
    bool                                               mIsQuantityChanged;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerInventoryItemChangeIntermediateData(
        ::Player const&,
        ::ItemStack const&,
        ::ItemStack const&,
        ::ScriptModuleMinecraft::ScriptPlayerInventoryType,
        int,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInventoryItemChangeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
