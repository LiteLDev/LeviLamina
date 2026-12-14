#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
struct HorseStandCounterComponent;
// clang-format on

namespace HorseMovement {

// functions
// NOLINTBEGIN
MCNAPI bool allowStandSliding(::EntityContext const& provider);

MCNAPI void initializeHorse(::EntityContext& provider);

MCNAPI void resetStandCounter(::HorseStandCounterComponent& horseStandCounter);

MCNAPI void setAllowStandSliding(::EntityContext& provider, bool value);

MCNAPI void startStandCounter(::HorseStandCounterComponent& horseStandCounter);

MCNAPI bool tickStandCounter(::HorseStandCounterComponent& horseStandCounter, int maxValue);
// NOLINTEND

} // namespace HorseMovement
