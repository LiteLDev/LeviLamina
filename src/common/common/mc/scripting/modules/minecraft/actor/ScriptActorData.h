#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/scripting/modules/minecraft/actor/ScriptEntityRefType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ServerLevel;
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptActor; }
#endif
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorData {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                              mRef;
    ::ScriptModuleMinecraft::ScriptEntityRefType mActorType;
    ::ActorUniqueID                              mId;
    ::HashedString                               mTypeId;
    ::gsl::not_null<::ServerLevel*>              mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptActorData(::Actor const& actor);

    MCNAPI ~ScriptActorData();

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>
    getActor(::Scripting::WeakLifetimeScope const& scope) const;
#endif

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>
    getPlayer(::Scripting::WeakLifetimeScope const& scope) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Actor const& actor);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
