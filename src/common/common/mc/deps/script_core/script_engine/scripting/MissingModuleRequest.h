#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace Scripting {

struct MissingModuleRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk3d6d62;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnk127e89;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MissingModuleRequest(
        ::Scripting::ModuleDescriptor const& missingModule_,
        ::Scripting::ModuleDescriptor const& requestedBy_
    );
#endif

    MCNAPI ~MissingModuleRequest();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MissingModuleRequest(
        ::Scripting::ModuleDescriptor const& missingModule_,
        ::Scripting::ModuleDescriptor const& requestedBy_
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MissingModuleRequest& operator=(MissingModuleRequest const&);
    MissingModuleRequest();
    MissingModuleRequest(MissingModuleRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::ModuleDescriptor const& missingModule_,
        ::Scripting::ModuleDescriptor const& requestedBy_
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
