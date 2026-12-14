#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/actor/ActorHealCause.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorHealEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHealAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mHealedActor;
    ::ActorHealCause                         mHealCause;
    float                                    mHealing;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorHealAfterEventIntermediateData(::ActorHealEvent const&, ::Actor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHealAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
