#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
struct SurfaceMaterialAttributes;
// clang-format on

struct SurfaceMaterialBlocks {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mTop;
    ::Block const* mMid;
    ::Block const* mSeaFloor;
    ::Block const* mFoundation;
    ::Block const* mSea;
    int            mSeaFloorDepth;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SurfaceMaterialBlocks(
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        int
    );
#endif

#if defined(LL_PLAT_A)
    SurfaceMaterialBlocks(
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        ::Block const* const,
        int const
    );
#endif

    explicit SurfaceMaterialBlocks(::SurfaceMaterialAttributes const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SurfaceMaterialBlocks();
    // NOLINTEND
};
