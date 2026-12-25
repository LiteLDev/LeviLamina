#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IDependencyLoader; }
namespace Scripting { class IModuleBindingFactory; }
namespace Scripting { class IPrinter; }
namespace Scripting { class IRuntime; }
namespace Scripting { class RegistryManager; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct ScriptContextResult; }
namespace Scripting { struct SupportedBindingModule; }
namespace Scripting { struct Version; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
// clang-format on

namespace Scripting {

class ScriptEngine {
public:
    // ScriptEngine inner types define
    using RuntimeFactory = ::std::function<::std::shared_ptr<
        ::Scripting::IRuntime>(::Scripting::ContextConfig const&, ::std::vector<::Scripting::ModuleDescriptor> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Scripting::RegistryManager> mRegistryManagerUP;
    ::Scripting::RegistryManager*                   mRegistryManager;
    ::std::function<::std::shared_ptr<
        ::Scripting::IRuntime>(::Scripting::ContextConfig const&, ::std::vector<::Scripting::ModuleDescriptor> const&)>
                                                                         mRuntimeFactoryFn;
    ::std::vector<::std::unique_ptr<::Scripting::IModuleBindingFactory>> mModuleFactories;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptEngine(::Scripting::RegistryManager* registryManager);

    MCNAPI ~ScriptEngine();

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::IModuleBindingFactory* _getModuleBindingFactoryByName(::std::string const& name) const;
#endif

    MCNAPI void addModuleBindingFactory(::std::unique_ptr<::Scripting::IModuleBindingFactory> moduleBindingFactory);

    MCNAPI ::Scripting::ScriptContextResult createScriptingContext(
        ::Scripting::ContextConfig const&                   config,
        ::Scripting::ModuleDescriptor const&                forModule,
        ::std::vector<::Scripting::ModuleDescriptor> const& dependencies,
        ::Scripting::IDependencyLoader*                     loader,
        ::Scripting::IPrinter*                              printer
    );

    MCNAPI ::std::optional<::Scripting::Version>
    getLatestVersionOfModuleWithPreRelease(::std::string const& name, ::std::string_view preRelease) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Scripting::ModuleDescriptor> getModuleDescriptor(::mce::UUID uuid) const;
#endif

    MCNAPI ::std::optional<::Scripting::ModuleDescriptor> getModuleDescriptorByName(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::RegistryManager& getRegistryManager();
#endif

    MCNAPI ::std::vector<::Scripting::SupportedBindingModule> getSupportedBindingModules() const;

#if defined(LL_PLAT_A)
    MCNAPI void setRuntimeFactory(
        ::std::function<::std::shared_ptr<::Scripting::IRuntime>(
            ::Scripting::ContextConfig const&,
            ::std::vector<::Scripting::ModuleDescriptor> const&
        )> factoryFn
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEngine();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::RegistryManager* registryManager);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
