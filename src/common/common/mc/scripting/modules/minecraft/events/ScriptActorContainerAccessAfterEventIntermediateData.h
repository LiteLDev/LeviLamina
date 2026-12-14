#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorContainerAccessAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                  mActor;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mAccessSourceActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptActorContainerAccessAfterEventIntermediateData(::Actor const& actor, ::Actor const& accessSourceActor);
#endif

    MCNAPI ~ScriptActorContainerAccessAfterEventIntermediateData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptActorContainerAccessAfterEventIntermediateData(::Actor const&);

#if !defined(LL_PLAT_A)
    ScriptActorContainerAccessAfterEventIntermediateData(::Actor const& actor, ::Actor const& accessSourceActor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorContainerAccessAfterEventIntermediateData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Actor const& actor, ::Actor const& accessSourceActor);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
