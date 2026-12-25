#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
class ChunkPos;
class Pos;
class Random;
struct Bounds;
#endif
// clang-format on

namespace TickUtil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::pair<::BlockPos, ::BlockPos> chunkBoundsToGridBounds(::Pos const& chunkMin, ::Pos const& chunkMax);

MCNAPI ::Bounds getDeterministicBounds(::Bounds const& bounds);

MCNAPI ::ChunkPos getRandomInBounds(::Bounds const& bounds, ::Random& random);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& TICKING_AREAS_PREFIX();
// NOLINTEND

} // namespace TickUtil
