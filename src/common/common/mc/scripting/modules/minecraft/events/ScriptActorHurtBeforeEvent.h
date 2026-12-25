#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorDamageSource.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHurtBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor> mHurtActor;
    ::ScriptModuleMinecraft::ScriptActorDamageSource                           mDamageSource;
    bool                                                                       mCancel;
    bool                                                                       mWasModified;
    float                                                                      mDamage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorHurtBeforeEvent(
        ::Actor const&                                   actor,
        ::ScriptModuleMinecraft::ScriptActorDamageSource actorDamageSource,
        float                                            damage,
        ::Scripting::WeakLifetimeScope&                  scope
    );

    MCNAPI ScriptActorHurtBeforeEvent(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI float getDamage() const;

    MCNAPI bool wasModified() const;

    MCNAPI ScriptActorHurtBeforeEvent(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent&&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorHurtBeforeEvent& operator=(ScriptActorHurtBeforeEvent const&);
    ScriptActorHurtBeforeEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptActorHurtBeforeEvent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Actor const&                                   actor,
        ::ScriptModuleMinecraft::ScriptActorDamageSource actorDamageSource,
        float                                            damage,
        ::Scripting::WeakLifetimeScope&                  scope
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
