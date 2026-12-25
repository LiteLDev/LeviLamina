#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
// clang-format on

struct BiomeIdLatticeBatch {
public:
    // member variables
    // NOLINTBEGIN
    int                mAreaOffset;
    int                mGridOffset;
    ::std::vector<int> mBiomeIds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BiomeIdLatticeBatch(int areaOffset, int gridOffset);

    MCNAPI void add(::BlockPos const& relativePos, int id);

    MCNAPI void clear();

    MCNAPI int getBiomeId(::BlockPos const& relativePos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeIdLatticeBatch() = default;

#if !defined(LL_PLAT_A)
    BiomeIdLatticeBatch(int areaOffset, int gridOffset);
#endif

    BiomeIdLatticeBatch(::BiomeIdLatticeBatch const&) = default;

    BiomeIdLatticeBatch(::BiomeIdLatticeBatch&&) = default;

    ::BiomeIdLatticeBatch& operator=(::BiomeIdLatticeBatch const&) = default;

    ::BiomeIdLatticeBatch& operator=(::BiomeIdLatticeBatch&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int areaOffset, int gridOffset);
#endif
    // NOLINTEND
};
