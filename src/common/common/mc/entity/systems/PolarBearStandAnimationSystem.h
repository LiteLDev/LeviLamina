#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct StandAnimationComponent;
#endif
struct TickingSystemWithInfo;
// clang-format on

namespace PolarBearStandAnimationSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createSystem();

#if defined(LL_PLAT_A)
MCNAPI float getStandingAnimationScale(::StandAnimationComponent const& standAnimationComponent, float a);
#endif
// NOLINTEND

} // namespace PolarBearStandAnimationSystem
