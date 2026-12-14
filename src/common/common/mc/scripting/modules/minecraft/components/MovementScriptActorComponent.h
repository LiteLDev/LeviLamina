#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/components/ScriptActorComponent.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
class WeakEntityRef;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace SharedTypes::v1_26_60 { struct MoveControlComponentDefinition; }
// clang-format on

namespace ScriptModuleMinecraft {

class MovementScriptActorComponent : public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* (*mDescriptionGetter)(
        ::ActorDefinitionDescriptor const&
    );
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MovementScriptActorComponent() /*override*/;

    virtual ::Scripting::Result_deprecated<float> getMaxTurn() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MovementScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* (*descriptionGetter)(
            ::ActorDefinitionDescriptor const&
        )
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MovementScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* (*descriptionGetter)(
            ::ActorDefinitionDescriptor const&
        )
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MovementScriptActorComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::SharedTypes::v1_26_60::MoveControlComponentDefinition const* (*descriptionGetter)(
            ::ActorDefinitionDescriptor const&
        )
    );
#endif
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
    MCNAPI ::Scripting::Result_deprecated<float> $getMaxTurn() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
