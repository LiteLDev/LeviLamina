#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ModuleDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct ConstantFactory; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct ErrorBinding; }
namespace Scripting { struct FunctionBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { struct ModuleDependency; }
namespace Scripting { struct ObjectFactory; }
namespace Scripting { struct TypeMapData; }
// clang-format on

namespace Scripting {

struct ModuleBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::ModuleDescriptor                descriptor;
    ::std::vector<::Scripting::ModuleDependency> moduleDependencies;
    ::std::string                                javaScript;
    ::std::vector<::Scripting::ClassBinding>     classBindings;
    ::std::vector<::Scripting::InterfaceBinding> interfaceBindings;
    ::std::vector<::Scripting::ErrorBinding>     errorBindings;
    ::std::vector<::Scripting::EnumBinding>      enumBindings;
    ::std::vector<::Scripting::FunctionBinding>  functionBindings;
    ::std::vector<::Scripting::ObjectFactory>    objectFactories;
    ::std::vector<::Scripting::ConstantFactory>  constants;
    ::std::vector<::Scripting::TypeMapData>      typeMaps;
    bool                                         importRestricted;
    bool                                         requireDynamicImport;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModuleBinding(::Scripting::ModuleBinding&&);

#if !defined(LL_PLAT_A)
    MCNAPI ModuleBinding(
        ::Scripting::ModuleDescriptor                descriptor_,
        ::std::vector<::Scripting::ModuleDependency> dependencies_,
        ::std::string&&                              javaScript_
    );
#endif

    MCNAPI ~ModuleBinding();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModuleBinding() = default;

    ModuleBinding(::Scripting::ModuleBinding const&) = default;

#if defined(LL_PLAT_A)
    ModuleBinding(
        ::Scripting::ModuleDescriptor                descriptor_,
        ::std::vector<::Scripting::ModuleDependency> dependencies_,
        ::std::string&&                              javaScript_
    );
#endif

    ModuleBinding(
        ::Scripting::ModuleDescriptor,
        ::std::vector<::Scripting::ModuleDependency>,
        ::std::vector<::Scripting::ClassBinding>,
        ::std::vector<::Scripting::InterfaceBinding>,
        ::std::vector<::Scripting::ErrorBinding>,
        ::std::vector<::Scripting::EnumBinding>,
        ::std::vector<::Scripting::FunctionBinding>,
        ::std::vector<::Scripting::ObjectFactory>,
        ::std::vector<::Scripting::ConstantFactory>,
        ::std::vector<::Scripting::TypeMapData>,
        bool
    );

    ::Scripting::ModuleBinding& operator=(::Scripting::ModuleBinding const&) = default;

    ::Scripting::ModuleBinding& operator=(::Scripting::ModuleBinding&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::ModuleBinding&&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::ModuleDescriptor                descriptor_,
        ::std::vector<::Scripting::ModuleDependency> dependencies_,
        ::std::string&&                              javaScript_
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
