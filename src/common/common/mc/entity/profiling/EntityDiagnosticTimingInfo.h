#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Diagnostics {

struct EntityDiagnosticTimingInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke9cb21;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1749d7;
    ::ll::UntypedStorage<8, 8>                     mUnk8aa595;
    ::ll::UntypedStorage<1, 1>                     mUnk1c1010;
    ::ll::UntypedStorage<4, 16>                    mUnkd202f6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk5bc93b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EntityDiagnosticTimingInfo(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo const&);

    MCNAPI ~EntityDiagnosticTimingInfo();

#if !defined(LL_PLAT_A)
    MCNAPI ::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo&
    operator=(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo const&);

    MCNAPI ::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo&
    operator=(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI EntityDiagnosticTimingInfo(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityDiagnosticTimingInfo();
#endif

#if defined(LL_PLAT_A)
    EntityDiagnosticTimingInfo& operator=(EntityDiagnosticTimingInfo const&);
    EntityDiagnosticTimingInfo();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ECS::Profiling::Diagnostics::EntityDiagnosticTimingInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ECS::Profiling::Diagnostics
