#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class IClientInstance;
// clang-format on

namespace CriticalHitParticles {

// functions
// NOLINTBEGIN
MCNAPI void
tryEmitCriticalHitParticles(::IClientInstance& clientInstance, ::Actor const& source, int const particleCount);

MCNAPI void
tryEmitMagicCriticalHitParticles(::IClientInstance& clientInstance, ::Actor const& source, int const particleCount);
// NOLINTEND

} // namespace CriticalHitParticles
