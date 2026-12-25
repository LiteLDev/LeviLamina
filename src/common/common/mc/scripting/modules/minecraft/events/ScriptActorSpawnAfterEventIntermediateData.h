#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/actor/ActorInitializationMethod.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorSpawnAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActor;
    ::ActorInitializationMethod              mCause;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorSpawnAfterEventIntermediateData(::Actor const&, ::ActorInitializationMethod);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorSpawnAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
