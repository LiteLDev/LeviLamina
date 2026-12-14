#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace ActorPermission {

// functions
// NOLINTBEGIN
MCNAPI ::GameType getUnmappedGameType(::EntityContext const& provider);

MCNAPI void setUnmappedGameType(::EntityContext& provider, ::GameType gameType);

#if defined(LL_PLAT_A)
MCNAPI void initialize(::EntityContext& provider);
#endif
// NOLINTEND

} // namespace ActorPermission
