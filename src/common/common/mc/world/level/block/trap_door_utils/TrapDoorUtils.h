#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/Direction.h"
#include "mc/world/level/block/trap_door_utils/TrapDoorDir.h"
#endif

namespace TrapDoorUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::Direction::Type getDirection(::TrapDoorUtils::TrapDoorDir trapDoorDirection);

MCNAPI ::TrapDoorUtils::TrapDoorDir getTrapDoorDirection(::Direction::Type direction);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<uchar const[4]> trapDoorToFacingDirection();
// NOLINTEND

} // namespace TrapDoorUtils
