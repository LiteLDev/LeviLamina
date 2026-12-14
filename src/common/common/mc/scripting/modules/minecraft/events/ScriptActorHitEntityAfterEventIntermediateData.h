#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHitEntityAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActor;
    ::ScriptModuleMinecraft::ScriptActorData mHitActor;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorHitEntityAfterEventIntermediateData(::Actor const&, ::Actor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHitEntityAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
