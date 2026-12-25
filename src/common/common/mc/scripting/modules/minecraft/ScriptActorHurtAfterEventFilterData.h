#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/scripting/modules/minecraft/ScriptActorEventFilterData.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorHurtAfterEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::EventFilters::ScriptActorEventFilterData mActorFilterData;
    ::ScriptModuleMinecraft::ScriptActorData                          mActorData;
    ::SharedTypes::Legacy::ActorDamageCause                           mDamageCause;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptActorHurtAfterEventFilterData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptActorHurtAfterEventFilterData(
        ::ScriptModuleMinecraft::ScriptActorData const&,
        ::SharedTypes::Legacy::ActorDamageCause
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHurtAfterEventFilterData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorHurtAfterEventFilterData create(
        ::ScriptModuleMinecraft::ScriptActorData const& actorData,
        ::SharedTypes::Legacy::ActorDamageCause         damageCause
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
