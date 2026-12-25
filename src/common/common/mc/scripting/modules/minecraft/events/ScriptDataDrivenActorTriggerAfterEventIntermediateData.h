#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
struct ActorDefinitionEndedEvent;
struct ActorDefinitionModifier;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptDataDrivenActorTriggerAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData       mActor;
    ::std::string const                            mEvent;
    ::std::vector<::ActorDefinitionModifier> const mDefinitionModifiers;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptDataDrivenActorTriggerAfterEventIntermediateData(::ActorDefinitionEndedEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataDrivenActorTriggerAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
