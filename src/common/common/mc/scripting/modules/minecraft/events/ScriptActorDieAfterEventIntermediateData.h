#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
struct ActorDiedEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorDieAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                  mDeadActor;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mDamagingActor;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mProjectileActor;
    ::SharedTypes::Legacy::ActorDamageCause                   mCause;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorDieAfterEventIntermediateData(::ActorDiedEvent const&, ::Actor const&, ::Level const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorDieAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
