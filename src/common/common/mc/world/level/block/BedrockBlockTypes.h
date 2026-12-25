#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
// clang-format on

namespace BedrockBlockTypes {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) void registerBlocks(::BaseGameVersion const& baseGameVersion);

MCNAPI void unregisterBlocks();
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::BaseGameVersion const& UNKNOWN_BLOCK_COMMAND_REMOVAL_VERSION();
#endif
// NOLINTEND

} // namespace BedrockBlockTypes
