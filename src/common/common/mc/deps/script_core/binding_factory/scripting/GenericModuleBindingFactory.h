#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_factory/scripting/IModuleBindingFactory.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct ModuleBinding; }
namespace Scripting { struct ModuleDependency; }
namespace Scripting { struct Version; }
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

class GenericModuleBindingFactory : public ::Scripting::IModuleBindingFactory {
public:
    // GenericModuleBindingFactory inner types declare
    // clang-format off
    struct ModuleData;
    // clang-format on

    // GenericModuleBindingFactory inner types define
    using CreatorFn = ::std::function<::std::optional<::Scripting::ModuleBinding>(
        ::Scripting::ModuleBindingBuilder&,
        ::std::optional<::Scripting::ContextConfig> const&
    )>;

    struct ModuleData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk8ac036;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                    mUnk1ea136;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc73082;
        ::ll::UntypedStorage<8, 24>                                       mUnk634f77;
        ::ll::UntypedStorage<1, 1>                                        mUnk6b9ccf;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ModuleData(
            ::std::string                                  _alias,
            ::Scripting::Version&&                         _version,
            ::std::function<::std::optional<::Scripting::ModuleBinding>(
                ::Scripting::ModuleBindingBuilder&,
                ::std::optional<::Scripting::ContextConfig> const&
            )>&&                                           _moduleCreatorFn,
            ::std::vector<::Scripting::ModuleDependency>&& _dependencies,
            bool                                           _importRestricted
        );

        MCNAPI ModuleData(::Scripting::GenericModuleBindingFactory::ModuleData const&);

        MCNAPI ~ModuleData();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ModuleData() = default;

#if defined(LL_PLAT_A)
        ModuleData(
            ::std::string                                  _alias,
            ::Scripting::Version&&                         _version,
            ::std::function<::std::optional<::Scripting::ModuleBinding>(
                ::Scripting::ModuleBindingBuilder&,
                ::std::optional<::Scripting::ContextConfig> const&
            )>&&                                           _moduleCreatorFn,
            ::std::vector<::Scripting::ModuleDependency>&& _dependencies,
            bool                                           _importRestricted
        );

        ModuleData(::Scripting::GenericModuleBindingFactory::ModuleData const&) = default;
#endif

        ModuleData(::Scripting::GenericModuleBindingFactory::ModuleData&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ModuleData& operator=(ModuleData const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::std::string                                  _alias,
            ::Scripting::Version&&                         _version,
            ::std::function<::std::optional<::Scripting::ModuleBinding>(
                ::Scripting::ModuleBindingBuilder&,
                ::std::optional<::Scripting::ContextConfig> const&
            )>&&                                           _moduleCreatorFn,
            ::std::vector<::Scripting::ModuleDependency>&& _dependencies,
            bool                                           _importRestricted
        );

        MCNAPI void* $constructor(::Scripting::GenericModuleBindingFactory::ModuleData const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd1ab52;
    ::ll::UntypedStorage<8, 16>                    mUnk518178;
    ::ll::UntypedStorage<8, 24>                    mUnk4394f5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GenericModuleBindingFactory() /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::mce::UUID getUUID() const /*override*/;

    virtual bool hasAlias(::std::string const& alias) const /*override*/;

    virtual ::std::vector<::Scripting::Version> getSupportedVersions() const /*override*/;

    virtual ::std::vector<::Scripting::ModuleDependency> getDependencies(::Scripting::Version version) const
        /*override*/;

    virtual ::std::optional<::Scripting::ModuleBinding> createModuleBinding(
        ::Scripting::Version                               version,
        ::std::optional<::Scripting::ContextConfig> const& config,
        bool                                               requireDynamicImport
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GenericModuleBindingFactory(::std::string moduleName, ::mce::UUID moduleUUID);
#endif

    MCNAPI void _addRuntimeDependency(
        ::std::vector<::Scripting::ModuleDependency>& dependencies,
        ::Scripting::Version                          runtimeVersion
    );

    MCNAPI void addVersionedModuleBinding(
        ::std::string                                alias,
        ::Scripting::Version                         version,
        ::std::function<::std::optional<::Scripting::ModuleBinding>(
            ::Scripting::ModuleBindingBuilder&,
            ::std::optional<::Scripting::ContextConfig> const&
        )>                                           moduleCreatorFn,
        ::Scripting::Version                         runtimeVersion,
        ::std::vector<::Scripting::ModuleDependency> dependencies,
        bool                                         importRestricted
    );

    MCNAPI void addVersionedModuleBinding(
        ::Scripting::Version                         version,
        ::std::function<::std::optional<::Scripting::ModuleBinding>(
            ::Scripting::ModuleBindingBuilder&,
            ::std::optional<::Scripting::ContextConfig> const&
        )>                                           moduleCreatorFn,
        ::Scripting::Version                         runtimeVersion,
        ::std::vector<::Scripting::ModuleDependency> dependencies,
        bool                                         importRestricted
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GenericModuleBindingFactory(::std::string moduleName, ::mce::UUID moduleUUID);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GenericModuleBindingFactory& operator=(GenericModuleBindingFactory const&);
    GenericModuleBindingFactory();
    GenericModuleBindingFactory(GenericModuleBindingFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string moduleName, ::mce::UUID moduleUUID);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::string $getName() const;

    MCNAPI ::mce::UUID $getUUID() const;

    MCNAPI bool $hasAlias(::std::string const& alias) const;

    MCNAPI ::std::vector<::Scripting::Version> $getSupportedVersions() const;

    MCNAPI ::std::vector<::Scripting::ModuleDependency> $getDependencies(::Scripting::Version version) const;

    MCNAPI ::std::optional<::Scripting::ModuleBinding> $createModuleBinding(
        ::Scripting::Version                               version,
        ::std::optional<::Scripting::ContextConfig> const& config,
        bool                                               requireDynamicImport
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting
