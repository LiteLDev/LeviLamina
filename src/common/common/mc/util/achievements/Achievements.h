#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
#if !defined(LL_PLAT_S)
struct BiomeIdType;
#endif
// clang-format on

namespace Achievements {

// functions
// NOLINTBEGIN
MCNAPI int getIndexForFroglight(::ItemStack const& item);

#if !defined(LL_PLAT_S)
MCNAPI bool isSevenSeasBiome(::BiomeIdType biomeId);
#endif
// NOLINTEND

} // namespace Achievements
