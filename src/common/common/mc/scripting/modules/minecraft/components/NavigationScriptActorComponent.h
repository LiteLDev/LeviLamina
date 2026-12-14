#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/components/ScriptActorComponent.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionDescriptor;
class WeakEntityRef;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
struct NavigationDescription;
// clang-format on

namespace ScriptModuleMinecraft {

class NavigationScriptActorComponent : public ::ScriptModuleMinecraft::ScriptActorComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::NavigationDescription const* (*mDescriptionGetter)(::ActorDefinitionDescriptor const&);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NavigationScriptActorComponent() /*override*/;

    virtual ::Scripting::Result_deprecated<bool> getIsAmphibious() const;

    virtual ::Scripting::Result_deprecated<bool> getAvoidSun() const;

    virtual ::Scripting::Result_deprecated<bool> getCanPassDoors() const;

    virtual ::Scripting::Result_deprecated<bool> getCanOpenDoors() const;

    virtual ::Scripting::Result_deprecated<bool> getCanOpenIronDoors() const;

    virtual ::Scripting::Result_deprecated<bool> getCanBreakDoors() const;

    virtual ::Scripting::Result_deprecated<bool> getAvoidWater() const;

    virtual ::Scripting::Result_deprecated<bool> getAvoidDamageBlocks() const;

    virtual ::Scripting::Result_deprecated<bool> getCanFloat() const;

    virtual ::Scripting::Result_deprecated<bool> getCanSink() const;

    virtual ::Scripting::Result_deprecated<bool> getCanPathOverLava() const;

    virtual ::Scripting::Result_deprecated<bool> getCanWalkInLava() const;

    virtual ::Scripting::Result_deprecated<bool> getAvoidPortals() const;

    virtual ::Scripting::Result_deprecated<bool> getCanWalk() const;

    virtual ::Scripting::Result_deprecated<bool> getCanSwim() const;

    virtual ::Scripting::Result_deprecated<bool> getCanBreach() const;

    virtual ::Scripting::Result_deprecated<bool> getCanJump() const;

    virtual ::Scripting::Result_deprecated<bool> getCanPathFromAir() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NavigationScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::NavigationDescription const* (*descriptionGetter)(::ActorDefinitionDescriptor const&)
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NavigationScriptActorComponent(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::NavigationDescription const* (*descriptionGetter)(::ActorDefinitionDescriptor const&)
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NavigationScriptActorComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::WeakEntityRef const&                entity,
        ::Scripting::WeakLifetimeScope const& scope,
        ::std::string const&                  id,
        ::NavigationDescription const* (*descriptionGetter)(::ActorDefinitionDescriptor const&)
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
    MCNAPI ::Scripting::Result_deprecated<bool> $getIsAmphibious() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getAvoidSun() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanPassDoors() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanOpenDoors() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanOpenIronDoors() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanBreakDoors() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getAvoidWater() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getAvoidDamageBlocks() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanFloat() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanSink() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanPathOverLava() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanWalkInLava() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getAvoidPortals() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanWalk() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanSwim() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanBreach() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanJump() const;

    MCNAPI ::Scripting::Result_deprecated<bool> $getCanPathFromAir() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
