#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Pos.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
// clang-format on

class BlockVolume {
public:
    // BlockVolume inner types declare
    // clang-format off
    struct BlockVolumeIter;
    // clang-format on

    // BlockVolume inner types define
    struct BlockVolumeIter {
    public:
        // BlockVolumeIter inner types define
#if !defined(LL_PLAT_A)
        using difference_type = int64;

        using iterator_category = ::std::forward_iterator_tag;

        using pointer = ::std::pair<::Block const*, ::Pos> const*;

        using reference = ::std::pair<::Block const*, ::Pos> const&;

        using value_type = ::std::pair<::Block const*, ::Pos> const;
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::Pos                      pos;
        ::Pos                      dims;
        ::ll::UntypedStorage<8, 8> blockIter;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator!=(::BlockVolume::BlockVolumeIter const& c) const;

        MCNAPI ::std::pair<::Block const*, ::Pos> const operator*();

        MCNAPI ::BlockVolume::BlockVolumeIter& operator++();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::buffer_span_mut<::Block const*> mBlocks;
    uint                              mWidth;
    uint                              mHeight;
    uint                              mDepth;
    int                               mDimensionBottom;
    ::Block const*                    mInitBlock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockVolume(
        ::buffer_span_mut<::Block const*> buffer,
        int                               width,
        int                               height,
        int                               depth,
        ::Block const&                    initBlock,
        int                               dimensionBottom
    );

    MCNAPI ::BlockVolume::BlockVolumeIter begin() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::std::vector<short>> computeHeightMap() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockVolume::BlockVolumeIter end() const;
#endif

    MCNAPI short findHighestNonAirBlock() const;

    MCNAPI short
    getAboveTopSolidBlock(::BlockPos const& start, bool dimensionShowsSky, bool includeWater, bool includeLeaves) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Pos getDimensions() const;

    MCNAPI uint getIndexBounds() const;

    MCNAPI uint index(::BlockPos const& pos) const;

    MCNAPI uint index(::Pos const& pos) const;

    MCNAPI uint indexNoBoundsCheck(::BlockPos const& pos) const;

    MCNAPI uint indexNoBoundsCheck(::Pos const& pos) const;

    MCNAPI bool isInBounds(::BlockPos const& pos) const;

    MCNAPI bool isInBounds(::Pos const& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockVolume() = default;

#if !defined(LL_PLAT_A)
    BlockVolume(
        ::buffer_span_mut<::Block const*> buffer,
        int                               width,
        int                               height,
        int                               depth,
        ::Block const&                    initBlock,
        int                               dimensionBottom
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::buffer_span_mut<::Block const*> buffer,
        int                               width,
        int                               height,
        int                               depth,
        ::Block const&                    initBlock,
        int                               dimensionBottom
    );
#endif
    // NOLINTEND
};
