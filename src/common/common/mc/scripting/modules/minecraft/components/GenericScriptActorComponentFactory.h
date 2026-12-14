#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/components/IScriptActorComponentFactory.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptCursorInventoryComponent; }
namespace ScriptModuleMinecraft { class ScriptEnderInventoryComponent; }
namespace ScriptModuleMinecraft { class ScriptEquippableComponent; }
namespace ScriptModuleMinecraft { class ScriptExhaustionComponent; }
namespace ScriptModuleMinecraft { class ScriptHealthComponent; }
namespace ScriptModuleMinecraft { class ScriptHungerComponent; }
namespace ScriptModuleMinecraft { class ScriptInventoryComponent; }
namespace ScriptModuleMinecraft { class ScriptIsTamedComponent; }
namespace ScriptModuleMinecraft { class ScriptItemActorComponent; }
namespace ScriptModuleMinecraft { class ScriptLavaMovementComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementAmphibiousComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementBasicComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementFlyComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementGenericComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementGlideComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementHoverComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementJumpComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementSkipComponent; }
namespace ScriptModuleMinecraft { class ScriptMovementSwayComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationClimbComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationFloatComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationFlyComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationGenericComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationHoverComponent; }
namespace ScriptModuleMinecraft { class ScriptNavigationWalkComponent; }
namespace ScriptModuleMinecraft { class ScriptNpcComponent; }
namespace ScriptModuleMinecraft { class ScriptOnFireComponent; }
namespace ScriptModuleMinecraft { class ScriptProjectileComponent; }
namespace ScriptModuleMinecraft { class ScriptRidingComponent; }
namespace ScriptModuleMinecraft { class ScriptSaturationComponent; }
namespace ScriptModuleMinecraft { class ScriptStrengthComponent; }
namespace ScriptModuleMinecraft { class ScriptTypeFamilyComponent; }
namespace ScriptModuleMinecraft { class ScriptUnderwaterMovementComponent; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
class GenericScriptActorComponentFactory {};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptCursorInventoryComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptEnderInventoryComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptEquippableComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptExhaustionComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptHealthComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptHungerComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptInventoryComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptIsTamedComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptItemActorComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptLavaMovementComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementAmphibiousComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementBasicComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementFlyComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementGenericComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementGlideComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementHoverComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementJumpComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementSkipComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptMovementSwayComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationClimbComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationFloatComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationFlyComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationGenericComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationHoverComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNavigationWalkComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptNpcComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptOnFireComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptProjectileComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptRidingComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptSaturationComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptStrengthComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptTypeFamilyComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

template <>
class GenericScriptActorComponentFactory<::ScriptModuleMinecraft::ScriptUnderwaterMovementComponent>
: public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::Scripting::ClassBinding> bind() const /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ClassBinding> $bind() const;
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
