#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
// clang-format on

namespace ScriptModuleMinecraft::EventFilters {

struct ScriptActorTamedEventFilterData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mActorData;
    ::ScriptModuleMinecraft::ScriptActorData mTamingActorData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI
    ScriptActorTamedEventFilterData(::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData const&);
#endif

    MCNAPI ~ScriptActorTamedEventFilterData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorTamedEventFilterData& operator=(ScriptActorTamedEventFilterData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData
    create(::Actor const& actor, ::Actor const& tamingActor);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::EventFilters::ScriptActorTamedEventFilterData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::EventFilters
