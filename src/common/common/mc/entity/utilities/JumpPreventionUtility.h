#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
class BlockPos;
class IConstBlockSource;
struct JumpPreventionResult;
// clang-format on

namespace JumpPreventionUtility {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::JumpPreventionResult getJumpPrevention(
    bool                       isOnGround,
    ::AABB const&              aabb,
    ::BlockPos                 pos,
    ::IConstBlockSource const& region
);

#if defined(LL_PLAT_A)
MCNAPI float getJumpMultiplier(bool jumpIsPrevented);
#endif
// NOLINTEND

} // namespace JumpPreventionUtility
