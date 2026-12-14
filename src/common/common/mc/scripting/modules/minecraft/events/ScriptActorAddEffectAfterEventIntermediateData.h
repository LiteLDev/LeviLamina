#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class MobEffectInstance;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorAddEffectAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                          mWeakActorRef;
    ::ScriptModuleMinecraft::ScriptActorData mActorData;
    int                                      mMobEffectId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorAddEffectAfterEventIntermediateData(::Actor const&, ::MobEffectInstance);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorAddEffectAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
