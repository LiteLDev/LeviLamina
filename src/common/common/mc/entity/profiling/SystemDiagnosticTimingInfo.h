#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Diagnostics {

struct SystemDiagnosticTimingInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd2d7b5;
    ::ll::UntypedStorage<8, 8>                     mUnk8edfc5;
    ::ll::UntypedStorage<8, 8>                     mUnk7b35b7;
    ::ll::UntypedStorage<1, 1>                     mUnk7d1c07;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SystemDiagnosticTimingInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SystemDiagnosticTimingInfo& operator=(SystemDiagnosticTimingInfo const&);
    SystemDiagnosticTimingInfo();
    SystemDiagnosticTimingInfo(SystemDiagnosticTimingInfo const&);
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

} // namespace ECS::Profiling::Diagnostics
