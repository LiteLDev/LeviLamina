#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IConstBlockSource;
// clang-format on

namespace BoatFrictionUtility {

// functions
// NOLINTBEGIN
MCNAPI float getFrictionBasedOnCollision(::IConstBlockSource const& region, ::BlockPos const& pos);
// NOLINTEND

} // namespace BoatFrictionUtility
