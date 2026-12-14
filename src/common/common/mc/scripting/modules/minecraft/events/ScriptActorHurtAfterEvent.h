#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorDamageSource.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptActorHurtAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHurtAfterEvent {
public:
    // ScriptActorHurtAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptActorHurtAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                      mHurtActor;
    ::ScriptModuleMinecraft::ScriptActorDamageSource mDamageSource;
    float                                            mDamage;
    ::ll::UntypedStorage<8, 40>                      mDamagingActor;
    ::ll::UntypedStorage<8, 40>                      mProjectile;
    ::SharedTypes::Legacy::ActorDamageCause          mCause;
    ::std::string                                    mStringCause;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorHurtAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorHurtAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                        scope
    );

    MCNAPI ScriptActorHurtAfterEvent(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptActorHurtAfterEvent();
#endif

    MCNAPI ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorHurtAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent&&);

#if defined(LL_PLAT_A)
    MCNAPI ScriptActorHurtAfterEvent(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHurtAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorHurtAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                        scope
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorHurtAfterEvent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
