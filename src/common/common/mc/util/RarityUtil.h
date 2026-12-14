#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Rarity.h"

namespace RarityUtil {

// functions
// NOLINTBEGIN
MCNAPI ::Rarity getRarityFromName(::std::string const& name);

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& getTitleColor(::Rarity const rarity);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::unordered_map<::std::string, ::Rarity> const& NAME_TO_ENUM();
// NOLINTEND

} // namespace RarityUtil
