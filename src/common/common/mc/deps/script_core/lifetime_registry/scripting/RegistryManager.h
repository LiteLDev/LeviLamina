#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class LifetimeRegistry; }
#if defined(LL_PLAT_A)
namespace Scripting { struct ContextId; }
#endif
// clang-format on

namespace Scripting {

class RegistryManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>   mUnk1b7df9;
    ::ll::UntypedStorage<8, 4080> mUnkfbcdf9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RegistryManager();
#endif

    MCNAPI ::std::unique_ptr<::Scripting::LifetimeRegistry> createLifetimeRegistry();

#if defined(LL_PLAT_A)
    MCNAPI ::Scripting::LifetimeRegistry* getRegistryByContextId(::Scripting::ContextId contextId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RegistryManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RegistryManager& operator=(RegistryManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace Scripting
