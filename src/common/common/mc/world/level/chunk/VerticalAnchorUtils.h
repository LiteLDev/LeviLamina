#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { class WorldGenContext; }
// clang-format on

namespace br::worldgen::VerticalAnchorUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI int aboveBottomHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);

MCNAPI int absoluteHandler(::br::worldgen::WorldGenContext const&, int v);

MCNAPI int belowTopHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);

MCNAPI int seaLevelHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);
#endif

#if defined(LL_PLAT_A)
MCNAPI int aboveBottomHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);

MCNAPI int absoluteHandler(::br::worldgen::WorldGenContext const&, int v);

MCNAPI int belowTopHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);

MCNAPI int seaLevelHandler(::br::worldgen::WorldGenContext const& heightAccessor, int v);
#endif
// NOLINTEND

} // namespace br::worldgen::VerticalAnchorUtils
