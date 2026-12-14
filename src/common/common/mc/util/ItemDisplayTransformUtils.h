#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/ItemTransformType.h"

// auto generated forward declare list
// clang-format off
class Matrix;
class Vec3;
// clang-format on

namespace ItemDisplayTransformUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Matrix constructFlatItemTransform(
    ::ItemTransformType type,
    ::Vec3 const        translation,
    ::Vec3 const        rotation,
    ::Vec3 const&       scale,
    ::Vec3 const        rotationPivot,
    ::Vec3 const        scalePivot
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Matrix constructTransform(
    ::ItemTransformType type,
    ::Vec3              translation,
    ::Vec3              rotation,
    ::Vec3 const&       scale,
    ::Vec3              rotationPivot,
    ::Vec3              scalePivot
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Matrix constructTransform(
    ::ItemTransformType const type,
    ::Vec3                    translation,
    ::Vec3                    rotation,
    ::Vec3 const&             scale,
    ::Vec3                    rotationPivot,
    ::Vec3                    scalePivot
);
#endif
// NOLINTEND

} // namespace ItemDisplayTransformUtils
