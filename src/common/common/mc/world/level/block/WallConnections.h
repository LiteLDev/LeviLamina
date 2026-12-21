#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/WallConnectionType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class AABB;
#endif
template <typename T0> class BlockStateVariant;
// clang-format on

namespace WallConnections {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<::std::pair<uchar, ::BlockStateVariant<::WallConnectionType> const&> const[4]>
DirectionStatePair();

#if !defined(LL_PLAT_A)
MCNAPI ::AABB const& POST_SEGMENT();

MCNAPI ::std::unordered_map<uchar, ::AABB const> const& SEGMENT_AABBS();
#endif
// NOLINTEND

} // namespace WallConnections
