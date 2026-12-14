#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"

class BoundingBox {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos min;
    ::BlockPos max;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BoundingBox(::BlockPos const& min, ::BlockPos const& size, ::Rotation const rotation);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void applyTransformation(::BlockPos const& pivot, ::Rotation rotationXZ, bool mirrorX, bool mirrorZ);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoundingBox() = default;

    BoundingBox(::BlockPos const&, ::BlockPos const&);

#if !defined(LL_PLAT_A)
    BoundingBox(::BlockPos const& min, ::BlockPos const& size, ::Rotation const rotation);
#endif

    BoundingBox(::BoundingBox const&) = default;

    BoundingBox(int, int, int, int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BoundingBox& operator=(BoundingBox const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& min, ::BlockPos const& size, ::Rotation const rotation);
#endif
    // NOLINTEND
};
