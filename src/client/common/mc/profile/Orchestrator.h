#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
namespace Bedrock::Profiling::Orchestrator { struct EmitConfig; }
namespace Bedrock::Profiling::Orchestrator { struct EmitContext; }
// clang-format on

namespace Bedrock::Profiling::Orchestrator {

// functions
// NOLINTBEGIN
MCNAPI void emitGameSampleToTelemetry(
    ::Bedrock::Profiling::Orchestrator::EmitContext const& emitContext,
    ::Bedrock::Profiling::Orchestrator::EmitConfig const&  emitConfig,
    ::IMinecraftEventing&                                  eventing
);
// NOLINTEND

} // namespace Bedrock::Profiling::Orchestrator
