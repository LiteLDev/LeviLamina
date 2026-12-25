#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/actor/ActorHealCause.h"

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorHealEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActorData;
    ::ActorHealCause                         mHealCause;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ScriptActorHealEventFilterData(::ScriptModuleMinecraft::ScriptActorData actorData, ::ActorHealCause healCause);
#endif

    MCNAPI ~ScriptActorHealEventFilterData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptActorHealEventFilterData(::ScriptModuleMinecraft::ScriptActorData actorData, ::ActorHealCause healCause);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHealEventFilterData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorHealEventFilterData
    create(::ScriptModuleMinecraft::ScriptActorData actorData, ::ActorHealCause healCause);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorData actorData, ::ActorHealCause healCause);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
