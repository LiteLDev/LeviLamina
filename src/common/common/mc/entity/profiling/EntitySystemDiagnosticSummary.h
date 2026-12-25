#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Diagnostics {

struct EntitySystemDiagnosticSummary {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk27c8df;
    ::ll::UntypedStorage<8, 24> mUnkea1fc5;
    ::ll::UntypedStorage<8, 32> mUnke3dddb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EntitySystemDiagnosticSummary(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary const&);

    MCNAPI ~EntitySystemDiagnosticSummary();

#if !defined(LL_PLAT_A)
    MCNAPI ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary&
    operator=(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntitySystemDiagnosticSummary& operator=(EntitySystemDiagnosticSummary const&);
    EntitySystemDiagnosticSummary();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ECS::Profiling::Diagnostics
