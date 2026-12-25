#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeIdType;
// clang-format on

namespace BiomeIdCompatibility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view getFixedBiomeName(::BiomeIdType biomeId);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string_view getFixedBiomeName(::BiomeIdType const biomeId);

MCNAPI bool isReserved(::BiomeIdType id);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::BiomeIdType const& MAX_CUSTOM_BIOMES();
// NOLINTEND

} // namespace BiomeIdCompatibility
