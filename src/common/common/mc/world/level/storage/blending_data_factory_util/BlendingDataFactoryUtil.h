#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/LevelChunk.h"

// auto generated forward declare list
// clang-format off
class BlendingData;
class ChunkLocalHeight;
namespace BlendingDataFactoryUtil { struct BorderCellEntry; }
struct SubChunk;
// clang-format on

namespace BlendingDataFactoryUtil {

// functions
// NOLINTBEGIN
MCNAPI void calculateSurfaceDensity(::BlendingData& blendingData, uint64 index);

#if !defined(LL_PLAT_A)
MCNAPI void iterateDownCellColumnUntil(
    ::ChunkLocalHeight                                         startingHeight,
    ::std::vector<::BlendingDataFactoryUtil::BorderCellEntry>& entries,
    int                                                        minHeight,
    ::std::function<::SubChunk&(int)>                          tryLoadSubchunk,
    ::std::function<
        bool(::SubChunk const&, ::BlendingDataFactoryUtil::BorderCellEntry&, ::ChunkLocalHeight, ushort, int)> callback
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void iterateDownCellColumnUntil(
    ::ChunkLocalHeight                                         startingHeight,
    ::std::vector<::BlendingDataFactoryUtil::BorderCellEntry>& entries,
    int const                                                  minHeight,
    ::std::function<::SubChunk&(int)>                          tryLoadSubchunk,
    ::std::function<
        bool(::SubChunk const&, ::BlendingDataFactoryUtil::BorderCellEntry&, ::ChunkLocalHeight, ushort, int)> callback
);
#endif

MCNAPI void processBorderCells(
    ::LevelChunk::Neighbors                         neighbors,
    ::std::function<void(uint64, int, int, uint64)> forCellColumnFunc
);
// NOLINTEND

} // namespace BlendingDataFactoryUtil
