#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

struct ClientChunkGenerationDifferenceData {
public:
    // member variables
    // NOLINTBEGIN
    uint                                                          mDifferentBlocksCount;
    uint                                                          mSubChunksCheckedCount;
    uint                                                          mSubChunksFoundDifferentCount;
    ::std::map<::std::pair<::Block const*, ::Block const*>, uint> mDifferentBlocksMap;
    ::std::vector<::std::pair<float, ::BlockPos>>                 mDifferentBlockList;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mSharedMutex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void sortDifferentBlockListByDistance(::Vec3 const& currentBlockPos);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientChunkGenerationDifferenceData() = default;

    ClientChunkGenerationDifferenceData(::ClientChunkGenerationDifferenceData&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientChunkGenerationDifferenceData& operator=(ClientChunkGenerationDifferenceData const&);
    ClientChunkGenerationDifferenceData(ClientChunkGenerationDifferenceData const&);
#endif
    // NOLINTEND
};
