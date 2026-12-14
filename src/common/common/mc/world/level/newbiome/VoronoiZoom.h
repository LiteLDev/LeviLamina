#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if defined(LL_PLAT_A)
class SimplePositionalRandomFactory;
#endif
class Vec3;
// clang-format on

namespace VoronoiZoom {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI uint getZoomedVoronoiCellIndex(
    ::BlockPos                   inPos,
    ::std::vector<::Vec3> const& voronoiCellOffsets,
    uint                         minCellIndex,
    uint                         bufferXZSize,
    uint                         bufferYSize
);
#endif

#if defined(LL_PLAT_A)
MCNAPI uint getZoomedVoronoiCellIndex(
    ::BlockPos const             inPos,
    ::std::vector<::Vec3> const& voronoiCellOffsets,
    uint const                   minCellIndex,
    uint const                   bufferXZSize,
    uint const                   bufferYSize
);

MCNAPI ::Vec3 getGridOffset(::SimplePositionalRandomFactory const& positionalRandom, ::BlockPos worldPos);
#endif
// NOLINTEND

} // namespace VoronoiZoom
