#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockCustomComponentAfterEventIntermediateStorage.h"

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentActorAfterEventIntermediateStorage
: public ::ScriptModuleMinecraft::ScriptBlockCustomComponentAfterEventIntermediateStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData const mEntity;
    ::std::string const                            mName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptBlockCustomComponentActorAfterEventIntermediateStorage(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentActorAfterEventIntermediateStorage&&
    );
#endif

    MCNAPI ~ScriptBlockCustomComponentActorAfterEventIntermediateStorage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBlockCustomComponentActorAfterEventIntermediateStorage&
    operator=(ScriptBlockCustomComponentActorAfterEventIntermediateStorage const&);
    ScriptBlockCustomComponentActorAfterEventIntermediateStorage();
    ScriptBlockCustomComponentActorAfterEventIntermediateStorage(
        ScriptBlockCustomComponentActorAfterEventIntermediateStorage const&
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentActorAfterEventIntermediateStorage&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
