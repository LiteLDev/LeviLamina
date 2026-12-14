#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemUseIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance const                           mItemInstance;
    ::ScriptModuleMinecraft::ScriptActorData const mPlayer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemUseIntermediateData(::ItemInstance const&, ::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemUseIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
