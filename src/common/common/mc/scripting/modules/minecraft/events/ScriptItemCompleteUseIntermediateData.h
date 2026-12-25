#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class Player;
struct ItemCompleteUseEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemCompleteUseIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData const mPlayer;
    ::ItemInstance const                           mItemInstance;
    int                                            mUseDuration;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemCompleteUseIntermediateData(::Player const&, ::ItemCompleteUseEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemCompleteUseIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
