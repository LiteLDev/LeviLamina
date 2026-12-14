#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorLifecycle {

// functions
// NOLINTBEGIN
MCNAPI void clearIsFirstTick(::EntityContext& entity);

MCNAPI void initializeActor(::EntityContext& entity);

MCNAPI bool isFirstTick(::EntityContext const& entity);
// NOLINTEND

} // namespace ActorLifecycle
