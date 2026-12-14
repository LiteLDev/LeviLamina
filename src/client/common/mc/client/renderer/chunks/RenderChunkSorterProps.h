#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TerrainLayer;
// clang-format on

namespace RenderChunkSorterProps {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<::TerrainLayer const*[]> sBlockToTerrainLayerMap();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::TerrainLayer const* [22]> sBlockToTerrainLayerMap();
#endif
// NOLINTEND

} // namespace RenderChunkSorterProps
