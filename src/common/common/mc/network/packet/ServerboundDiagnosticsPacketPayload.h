#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/profiling/EntitySystemDiagnosticSummary.h"
#include "mc/profile/ProfilerLiteTelemetry.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profile::Whisker::Diagnostics { struct ScopeDataSummary; }
// clang-format on

struct ServerboundDiagnosticsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ProfilerLiteTelemetry                                                   mTelemetry;
    ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary              mEntitySystemDiagnostics;
    ::std::vector<::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary> mWhiskerData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~ServerboundDiagnosticsPacketPayload();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ServerboundDiagnosticsPacketPayload(::ServerboundDiagnosticsPacketPayload const&);

    MCNAPI ::ServerboundDiagnosticsPacketPayload& operator=(::ServerboundDiagnosticsPacketPayload const&);

    MCNAPI ::ServerboundDiagnosticsPacketPayload& operator=(::ServerboundDiagnosticsPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerboundDiagnosticsPacketPayload() = default;

    ServerboundDiagnosticsPacketPayload(
        ::ProfilerLiteTelemetry const&,
        ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary,
        ::std::vector<::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary> const&
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ServerboundDiagnosticsPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
