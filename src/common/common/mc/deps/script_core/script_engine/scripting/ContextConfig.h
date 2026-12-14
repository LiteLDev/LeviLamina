#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/DependencyResolutionBehavior.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class ContextBaseGameVersion; }
namespace Scripting { class ContextCommandVersion; }
namespace Scripting { class ContextMolangVersion; }
namespace Scripting { class RuntimeConditions; }
namespace Scripting { struct Capabilities; }
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace Scripting {

struct ContextConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk19e278;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk653858;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk93976a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka5bf3d;
    ::ll::UntypedStorage<1, 1>                     mUnk154d2f;
    ::ll::UntypedStorage<8, 24>                    mUnk4bb7fd;
    ::ll::UntypedStorage<4, 4>                     mUnkd5081e;
    ::ll::UntypedStorage<4, 8>                     mUnkf36864;
    ::ll::UntypedStorage<4, 8>                     mUnkfb63e5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk740879;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContextConfig(
        ::std::string                                        runtimeName_,
        ::std::string                                        manifestUUID_,
        ::Scripting::ModuleDescriptor                        moduleDescriptor_,
        ::Scripting::Capabilities                            capabilities_,
        ::Scripting::RuntimeConditions                       runtimeConditions_,
        ::Scripting::DependencyResolutionBehavior            dependencyResolutionBehavior_,
        ::std::optional<::Scripting::ContextMolangVersion>   molangVersion_,
        ::std::optional<::Scripting::ContextCommandVersion>  commandVersion_,
        ::std::optional<::Scripting::ContextBaseGameVersion> baseGameVersion_
    );

    MCNAPI ContextConfig(::Scripting::ContextConfig const&);

    MCNAPI ~ContextConfig();

    MCNAPI ::Scripting::ContextConfig& operator=(::Scripting::ContextConfig const&);

    MCNAPI ::Scripting::ContextConfig& operator=(::Scripting::ContextConfig&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContextConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                        runtimeName_,
        ::std::string                                        manifestUUID_,
        ::Scripting::ModuleDescriptor                        moduleDescriptor_,
        ::Scripting::Capabilities                            capabilities_,
        ::Scripting::RuntimeConditions                       runtimeConditions_,
        ::Scripting::DependencyResolutionBehavior            dependencyResolutionBehavior_,
        ::std::optional<::Scripting::ContextMolangVersion>   molangVersion_,
        ::std::optional<::Scripting::ContextCommandVersion>  commandVersion_,
        ::std::optional<::Scripting::ContextBaseGameVersion> baseGameVersion_
    );

    MCNAPI void* $constructor(::Scripting::ContextConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting
