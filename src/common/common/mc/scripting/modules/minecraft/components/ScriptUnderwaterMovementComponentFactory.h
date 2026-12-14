#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/components/GenericScriptActorComponentFactory.h"
#endif

// auto generated forward declare list
// clang-format off
class WeakEntityRef;
namespace ScriptModuleMinecraft { class ScriptActorComponent; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptUnderwaterMovementComponent; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

#if !defined(LL_PLAT_A)
class ScriptUnderwaterMovementComponentFactory : public ::ScriptModuleMinecraft::GenericScriptActorComponentFactory<
                                                     ::ScriptModuleMinecraft::ScriptUnderwaterMovementComponent>
#else
class ScriptUnderwaterMovementComponentFactory
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptUnderwaterMovementComponentFactory() /*override*/;

    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorComponent> createComponent(
        ::WeakEntityRef                       entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id
    ) /*override*/;

    virtual bool hasComponent(::WeakEntityRef entity) const /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorComponent>
    $createComponent(::WeakEntityRef entity, ::Scripting::WeakLifetimeScope const& scope, ::std::string const& id);

    MCNAPI bool $hasComponent(::WeakEntityRef entity) const;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
