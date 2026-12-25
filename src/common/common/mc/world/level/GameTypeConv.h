#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

namespace GameTypeConv {

// functions
// NOLINTBEGIN
MCNAPI ::std::string gameTypeToString(::GameType type);

MCNAPI ::GameType stringToGameType(::std::string const& str);

#if defined(LL_PLAT_A)
MCNAPI ::std::string gameTypeToNonLocString(::GameType type);

MCNAPI ::GameType intToGameType(int id);

MCNAPI ::GameType intToGameTypeForCommands(int const id);
#endif
// NOLINTEND

} // namespace GameTypeConv
