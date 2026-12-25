#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/profile/ScopeDataSummary.h"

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
    MCNAPI ServerboundDiagnosticsPacketPayload(::ServerboundDiagnosticsPacketPayload const&);

    MCNAPI ~ServerboundDiagnosticsPacketPayload();

    MCNAPI ::ServerboundDiagnosticsPacketPayload& operator=(::ServerboundDiagnosticsPacketPayload const&);

    MCNAPI ::ServerboundDiagnosticsPacketPayload& operator=(::ServerboundDiagnosticsPacketPayload&&);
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
    MCNAPI void* $constructor(::ServerboundDiagnosticsPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
