#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Level;
struct ActorHurtEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHurtAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                  mHurtActor;
    float                                                     mDamage;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mDamagingActor;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mProjectileActor;
    ::SharedTypes::Legacy::ActorDamageCause                   mCause;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorHurtAfterEventIntermediateData(::ActorHurtEvent const&, ::Actor const&, ::Level const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHurtAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
