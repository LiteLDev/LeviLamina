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
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

template <typename T0>
class GenericScriptActorComponentFactory : public ::ScriptModuleMinecraft::IScriptActorComponentFactory {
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

} // namespace ScriptModuleMinecraft
