#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/DependencyResolutionBehavior.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IModuleBindingFactory; }
namespace Scripting { struct ModuleDescriptor; }
namespace Scripting { struct ModuleResolveResult; }
namespace Scripting { struct VersionRequestKey; }
namespace Scripting { struct VersionRequestedBy; }
namespace mce { class UUID; }
// clang-format on

namespace Scripting {

class DependencyResolver {
public:
    // DependencyResolver inner types define
    using VersionRequestTable =
        ::std::unordered_map<::Scripting::VersionRequestKey, ::std::vector<::Scripting::VersionRequestedBy>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5f5415;
    ::ll::UntypedStorage<4, 4> mUnk519320;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::ModuleResolveResult _resolveDependencyRequests(
        ::std::unordered_map<::Scripting::VersionRequestKey, ::std::vector<::Scripting::VersionRequestedBy>> const&
            versionRequestTable
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::Scripting::ModuleDescriptor> _getDependencyChain(
        ::Scripting::ModuleDescriptor const& firstRequest,
        ::mce::UUID const                    originalRequestorUUID,
        ::std::unordered_map<::Scripting::VersionRequestKey, ::std::vector<::Scripting::VersionRequestedBy>> const&
            versionRequestTable
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DependencyResolver(
        ::std::vector<::std::unique_ptr<::Scripting::IModuleBindingFactory>> const&,
        ::Scripting::DependencyResolutionBehavior
    );

    ~DependencyResolver() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DependencyResolver& operator=(DependencyResolver const&);
    DependencyResolver();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::Scripting::ModuleDescriptor> _getDependencyChain(
        ::Scripting::ModuleDescriptor const& firstRequest,
        ::mce::UUID                          originalRequestorUUID,
        ::std::unordered_map<::Scripting::VersionRequestKey, ::std::vector<::Scripting::VersionRequestedBy>> const&
            versionRequestTable
    );
#endif
    // NOLINTEND
};

} // namespace Scripting
