#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
class BlockType;
#endif
// clang-format on

namespace VanillaBlockConversion {
LLNDAPI ::BlockType const* getBlockTypeFromLegacyId(uint id);

// functions
// NOLINTBEGIN
MCNAPI int getBlockTypeLegacyIdFromName(::std::string const& rawName);

#if defined(LL_PLAT_A)
MCNAPI ::BlockType const* getBlockTypeFromLegacyId(uint id);

MCNAPI ::Block const* tryGetLegacyState(uint id, uint data);
#endif
// NOLINTEND

} // namespace VanillaBlockConversion
