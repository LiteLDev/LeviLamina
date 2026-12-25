#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct FreezingComponent;
// clang-format on

namespace FreezingComponentUtilities {

// functions
// NOLINTBEGIN
MCNAPI void decreaseFreezingEffect(::FreezingComponent& component, float const amount);

MCNAPI void increaseFreezingEffect(::FreezingComponent& component, float const amount);

MCNAPI bool isFullyFrozen(::FreezingComponent const& component);

MCNAPI bool isFullyUnfrozen(::FreezingComponent const& component);

MCNAPI void resetFreezingEffect(::FreezingComponent& component);
// NOLINTEND

} // namespace FreezingComponentUtilities
