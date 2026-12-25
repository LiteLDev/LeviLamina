#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
struct ActorDefinitionModifier;
struct ActorUpgradeEndedEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorUpgradeAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData       mActor;
    ::std::string const                            mUpgrade;
    ::std::vector<::ActorDefinitionModifier> const mDefinitionModifiers;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptActorUpgradeAfterEventIntermediateData(::ActorUpgradeEndedEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorUpgradeAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
