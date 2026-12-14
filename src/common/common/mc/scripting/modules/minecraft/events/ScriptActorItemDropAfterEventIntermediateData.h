#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemActor;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorItemDropAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                mActor;
    ::std::vector<::ScriptModuleMinecraft::ScriptActorData> mItems;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorItemDropAfterEventIntermediateData(::Actor const&, ::ItemActor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorItemDropAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
