#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/components/GenericScriptActorComponentFactory.h"
#include "mc/scripting/modules/minecraft/components/IScriptActorComponentFactory.h"
#endif

// auto generated forward declare list
// clang-format off
class WeakEntityRef;
namespace ScriptModuleMinecraft { class ScriptActorComponent; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptRidingComponent; }
#endif
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

#if !defined(LL_PLAT_A)
class ScriptRidingComponentFactory
: public ::ScriptModuleMinecraft::GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptRidingComponent>
#else
class ScriptRidingComponentFactory
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorComponent> createComponent(
        ::WeakEntityRef                       entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id
    ) /*override*/;

    virtual bool hasComponent(::WeakEntityRef entity) const /*override*/;

    virtual ~ScriptRidingComponentFactory() /*override*/ = default;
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
