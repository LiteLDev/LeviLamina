#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorHealthChangedEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHealthChangedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActor;
    float                                    mOldValue;
    float                                    mNewValue;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorHealthChangedAfterEventIntermediateData(::ActorHealthChangedEvent const&, ::Actor const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHealthChangedAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
