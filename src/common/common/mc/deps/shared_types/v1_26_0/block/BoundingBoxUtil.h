#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Vec3;
// clang-format on

namespace SharedTypes::v1_26_0::BoundingBoxUtil {

// functions
// NOLINTBEGIN
MCNAPI ::AABB computeAABBFromOriginAndSize(::Vec3 const& origin, ::Vec3 const& size);

#if defined(LL_PLAT_A)
MCNAPI bool
areCollidersWithinBounds(::std::vector<::AABB> const& colliderList, ::Vec3 const& minBounds, ::Vec3 const& maxBounds);

MCNAPI bool isColliderWithinBounds(::AABB const& collider, ::Vec3 const& minBounds, ::Vec3 const& maxBounds);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_0::BoundingBoxUtil
