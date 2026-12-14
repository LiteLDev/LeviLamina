#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Block;
class BlockPos;
class BlockTessellatorCache;
struct AirAndSimpleBlockBits;
// clang-format on

class BlockOccluder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<6>         mFacingOccluded;
    ::BlockTessellatorCache& mBlockCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool _shouldRenderFace(::BlockPos const& neighborPos, uchar face, ::AABB const& shape, ::BlockPos const& pos) const;

    MCNAPI void _updateRenderFace(::Block const& block, ::BlockPos const& p, ::AABB const& shape, uchar face);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockOccluder(
        ::BlockTessellatorCache&,
        ::Block const&,
        ::BlockPos const&,
        ::AABB const&,
        ::gsl::span<uchar const> const,
        bool,
        ::AirAndSimpleBlockBits const*
    );
#endif

#if defined(LL_PLAT_A)
    BlockOccluder(
        ::BlockTessellatorCache&,
        ::Block const&,
        ::BlockPos const&,
        ::AABB const&,
        ::gsl::span<uchar const> const,
        bool,
        ::AirAndSimpleBlockBits const*
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockOccluder& operator=(BlockOccluder const&);
    BlockOccluder();
    // NOLINTEND
};
