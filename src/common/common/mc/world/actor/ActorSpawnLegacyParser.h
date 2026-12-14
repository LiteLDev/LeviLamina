#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Puv { class Input; }
namespace Puv { class Logger; }
struct ActorSpawnRuleData;
// clang-format on

namespace ActorSpawnLegacyParser {

// functions
// NOLINTBEGIN
MCNAPI ::ActorSpawnRuleData parseSpawnRulesData(::Puv::Input const& input, ::Puv::Logger& logger);
// NOLINTEND

} // namespace ActorSpawnLegacyParser
