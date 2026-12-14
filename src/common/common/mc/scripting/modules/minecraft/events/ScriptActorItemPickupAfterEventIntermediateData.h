#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorItemPickupAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActor;
    ::std::vector<::ItemStack>               mItems;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorItemPickupAfterEventIntermediateData(::Actor const&, ::ItemStack);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorItemPickupAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
