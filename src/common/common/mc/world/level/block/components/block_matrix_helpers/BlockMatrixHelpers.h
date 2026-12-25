#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/components/BlockTransformationComponent.h"

// auto generated forward declare list
// clang-format off
class Matrix;
class Vec3;
#if !defined(LL_PLAT_A)
namespace BlockMatrixHelpers { struct RotationKeyHasher; }
#endif
// clang-format on

namespace BlockMatrixHelpers {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Matrix const bakeRotationMatrix(int x, int y, int z);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Matrix const bakeRotationMatrix(int const x, int const y, int const z);
#endif

MCNAPI ::Matrix calculateTransformMatrix(
    ::Vec3 const&                                       translation,
    ::BlockTransformationComponent::RotationType const& rotation,
    ::BlockTransformationComponent::ScaleType const&    scale
);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<
    ::std::array<int, 3>,
    ::Matrix,
    ::BlockMatrixHelpers::RotationKeyHasher,
    ::std::equal_to<::std::array<int, 3>>> const& bakedRotationMatrices();
#endif
// NOLINTEND

} // namespace BlockMatrixHelpers
