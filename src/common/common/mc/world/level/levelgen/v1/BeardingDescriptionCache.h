#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BoundingBox.h"

class BeardingDescriptionCache {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox mPieceBounds;
    int           mPieceBaseY;
    int           mXCenter;
    int           mZCenter;
    float         mMaxRadius;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BeardingDescriptionCache(::BoundingBox const& bb, int deltaY);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeardingDescriptionCache(::BoundingBox const& bb, int deltaY);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BeardingDescriptionCache();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BoundingBox const& bb, int deltaY);
#endif
    // NOLINTEND
};
