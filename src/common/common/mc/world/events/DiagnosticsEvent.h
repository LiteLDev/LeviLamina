#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/profile/ScopeDataSummary.h"

// auto generated inclusion list
#include "mc/entity/profiling/EntitySystemDiagnosticSummary.h"
#include "mc/profile/ProfilerLiteTelemetry.h"

// auto generated forward declare list
// clang-format off
class ServerboundDiagnosticsPacket;
namespace Bedrock::Profile::Whisker::Diagnostics { struct ScopeDataSummary; }
// clang-format on

struct DiagnosticsEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ProfilerLiteTelemetry                                                   mTelemetry;
    ::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummary              mEntitySystemDiagnostics;
    ::std::vector<::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummary> mWhiskerData;
    ::std::string                                                             mPlayerName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DiagnosticsEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DiagnosticsEvent(::ServerboundDiagnosticsPacket const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiagnosticsEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
