#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class Release; }
namespace Scripting { class RuntimeConditions; }
namespace Scripting { class TypeMapBuilder; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct ConstantFactory; }
#if defined(LL_PLAT_A)
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct ErrorBinding; }
#endif
namespace Scripting { struct FunctionBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { struct InterfaceBinding; }
#endif
namespace Scripting { struct ModuleBinding; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ModuleDependency; }
#endif
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct ObjectFactory; }
namespace Scripting { struct TaggedBinding; }
namespace Scripting { struct Version; }
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

class ModuleBindingBuilder {
public:
    // ModuleBindingBuilder inner types declare
    // clang-format off
    struct BuilderData;
    // clang-format on

    // ModuleBindingBuilder inner types define
    struct BuilderData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                     mUnk791e57;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk2a11ea;
        ::ll::UntypedStorage<8, 24>                    mUnkdc1802;
        ::ll::UntypedStorage<8, 24>                    mUnkfa9692;
        ::ll::UntypedStorage<8, 24>                    mUnk911a56;
        ::ll::UntypedStorage<8, 24>                    mUnka79316;
        ::ll::UntypedStorage<8, 24>                    mUnk278d72;
        ::ll::UntypedStorage<8, 24>                    mUnk24c31f;
        ::ll::UntypedStorage<8, 24>                    mUnk53d038;
        ::ll::UntypedStorage<8, 24>                    mUnk2b66a5;
        ::ll::UntypedStorage<8, 24>                    mUnk212290;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk451576;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BuilderData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BuilderData& operator=(BuilderData const&);
        BuilderData();
        BuilderData(BuilderData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(352, 328)> mUnkebedca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ModuleBindingBuilder(
        ::mce::UUID                 uuid,
        ::std::string const&        name,
        ::Scripting::Version const& version,
        bool                        importRestricted
    );
#endif

    MCNAPI bool _allowed(
        ::std::vector<::Scripting::Release> const& releases,
        bool                                       allowUntagged,
        ::std::vector<::std::string> const&        additionalTags
    ) const;

    MCNAPI ::Scripting::ModuleBinding build(
        bool                                  allowUntagged,
        ::std::vector<::std::string> const&   additionalTags,
        ::Scripting::RuntimeConditions const& currentRuntimeConditions
    );

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::ModuleBindingBuilder& classBinding(::Scripting::ClassBinding&& classBinding);
#endif

    MCNAPI ::Scripting::ModuleBindingBuilder& createTypeMap(::Scripting::TypeMapBuilder& typeMapBuilder);

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::ModuleBindingBuilder& enumBinding(::Scripting::EnumBinding&& enumBinding);

    MCNAPI ::Scripting::ModuleBindingBuilder& errorBinding(::Scripting::ErrorBinding&& errorBinding);

    MCNAPI ::std::vector<::Scripting::ModuleDependency> getDependencies() const;

    MCNAPI ::Scripting::ModuleDescriptor getModuleDescriptor() const;

    MCNAPI ::Scripting::ModuleBindingBuilder& interfaceBinding(::Scripting::InterfaceBinding&& interfaceBinding);

    MCNAPI void setImportRestricted();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ModuleBindingBuilder(
        ::mce::UUID                 uuid,
        ::std::string const&        name,
        ::Scripting::Version const& version,
        bool                        importRestricted
    );
#endif

    ModuleBindingBuilder(::Scripting::ModuleDescriptor, bool);

    ~ModuleBindingBuilder() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModuleBindingBuilder& operator=(ModuleBindingBuilder const&);
    ModuleBindingBuilder();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _assertClassMemberSymbolDoNotExist(
        ::Scripting::ClassBinding const&  classBinding,
        ::std::string const&              name,
        ::Scripting::TaggedBinding const& binding
    );

    MCNAPI static bool _assertModuleMemberSymbolDoNotExist(
        ::Scripting::ModuleBinding const& moduleBinding,
        ::std::string const&              name,
        ::Scripting::TaggedBinding const& binding
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ConstantFactory& mEmptyConstantFactory();

    MCNAPI static ::Scripting::FunctionBinding& mEmptyFunctionBinding();

    MCNAPI static ::Scripting::ObjectFactory& mEmptyObjectFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::UUID                 uuid,
        ::std::string const&        name,
        ::Scripting::Version const& version,
        bool                        importRestricted
    );
#endif
    // NOLINTEND
};

} // namespace Scripting
