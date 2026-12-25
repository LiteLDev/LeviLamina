#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/item/ItemTransformType.h"
#endif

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
    ::Vec3        translation,
    ::Vec3        rotation,
    ::Vec3 const& scale,
    ::Vec3        rotationPivot,
    ::Vec3        scalePivot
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
