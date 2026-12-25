#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/inventory/simulation/ContainerScreenActionResult.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenSimulation;
// clang-format on

class ContainerScreenActionScope {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                       mTemporaryScope;
    ::ContainerScreenActionScope*                              mParentScope;
    ::Bedrock::NotNullNonOwnerPtr<::ContainerScreenSimulation> mSimulation;
    ::ContainerScreenActionResult                              mScreenSimulationResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContainerScreenActionScope() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContainerScreenActionScope();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI
    ContainerScreenActionScope(::ContainerScreenSimulation& simulation, ::ContainerScreenActionScope* parentScope);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerScreenActionScope(::ContainerScreenActionScope&&) = default;

#if !defined(LL_PLAT_C)
    ContainerScreenActionScope(::ContainerScreenSimulation& simulation, ::ContainerScreenActionScope* parentScope);
#endif

    ::ContainerScreenActionScope& operator=(::ContainerScreenActionScope&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerScreenActionScope& operator=(ContainerScreenActionScope const&);
    ContainerScreenActionScope();
    ContainerScreenActionScope(ContainerScreenActionScope const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ContainerScreenSimulation& simulation, ::ContainerScreenActionScope* parentScope);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
