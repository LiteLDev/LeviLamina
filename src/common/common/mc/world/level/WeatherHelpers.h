#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class LevelChunk;
struct Brightness;
#endif
// clang-format on

namespace WeatherHelpers {

// functions
// NOLINTBEGIN
MCNAPI bool shouldFreeze(::BlockSource& region, ::BlockPos const& pos, bool checkNeighbors);

MCNAPI bool shouldSnow(::BlockSource& region, ::BlockPos const& pos);

#if !defined(LL_PLAT_S)
LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockPos const getTopSnowBlockPos(::BlockSource& region, ::BlockPos const& pos);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool couldHaveFrozen(
    float const         temperature,
    ::Block const&      block,
    ::Brightness const& blockBrightness,
    bool                blockAboveIsAir
);

MCNAPI ::BlockPos const getTopRainBlockPos(::LevelChunk* chunk, ::BlockPos const& pos);
#endif
// NOLINTEND

} // namespace WeatherHelpers
