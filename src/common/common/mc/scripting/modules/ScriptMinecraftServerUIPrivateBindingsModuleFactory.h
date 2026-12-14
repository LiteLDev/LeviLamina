#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_factory/scripting/GenericModuleBindingFactory.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { struct ModuleDependency; }
#endif
#if !defined(LL_PLAT_A)
namespace Scripting { struct ModuleDescriptor; }
#endif
namespace mce { class UUID; }
// clang-format on

class ScriptMinecraftServerUIPrivateBindingsModuleFactory : public ::Scripting::GenericModuleBindingFactory {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptMinecraftServerUIPrivateBindingsModuleFactory() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMinecraftServerUIPrivateBindingsModuleFactory();

    MCNAPI void _addVersions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ModuleDependency makeModuleDependencyFor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ModuleDescriptor makeModuleDescriptorFor();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static char const*& ModuleName();
#endif

    MCNAPI static ::mce::UUID const& ModuleUUID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
