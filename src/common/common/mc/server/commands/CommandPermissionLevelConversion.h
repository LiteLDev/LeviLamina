#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif

namespace CommandPermissionLevelConversion {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::optional<::CommandPermissionLevel> fromString(::std::string const& commandPermLevel);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string toString(::CommandPermissionLevel commandPermLevel);
#endif
// NOLINTEND

} // namespace CommandPermissionLevelConversion
