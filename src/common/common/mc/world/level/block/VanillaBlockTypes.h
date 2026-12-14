#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Experiments;
// clang-format on

namespace VanillaBlockTypes {

// functions
// NOLINTBEGIN
MCNAPI void registerBlockMappings();

LL_PLATVAL_CA(MCAPI, MCNAPI)
void registerBlocks(::BaseGameVersion const& baseGameVersion, ::Experiments const& experiments);

#if defined(LL_PLAT_A)
MCNAPI void unregisterBlocks();
#endif
// NOLINTEND

} // namespace VanillaBlockTypes
