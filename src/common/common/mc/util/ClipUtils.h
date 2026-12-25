#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/level/ShapeType.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockPos;
#if defined(LL_PLAT_A)
class GetCollisionShapeInterface;
#endif
class HitResult;
#if defined(LL_PLAT_A)
class IConstBlockSource;
#endif
class Vec3;
#if defined(LL_PLAT_A)
template <typename T0> class optional_ref;
#endif
// clang-format on

namespace ClipUtils {

// functions
// NOLINTBEGIN
MCNAPI ::HitResult clip(::BlockPos const& pos, ::Vec3 const& A, ::Vec3 const& B, ::AABB const& aabb);

#if defined(LL_PLAT_A)
MCNAPI ::AABB const& getAABB(
    ::IConstBlockSource const&                         region,
    ::BlockPos const&                                  pos,
    ::Block const&                                     block,
    ::AABB&                                            bufferValue,
    ::ShapeType                                        aabbType,
    ::optional_ref<::GetCollisionShapeInterface const> entity
);
#endif
// NOLINTEND

} // namespace ClipUtils
