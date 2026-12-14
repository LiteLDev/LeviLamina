#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_C)
#include "mc/util/Rotation.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
#if !defined(LL_PLAT_C)
class Random;
#endif
// clang-format on

namespace RotationUtil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::vector<::Rotation> getShuffledRotations(::Random& random);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Rotation getRandomRotation(::Random& random);

MCNAPI ::Rotation getRotated(::Rotation original, ::Rotation rotation);

MCNAPI ::BlockPos rotate(::BlockPos const& source, ::Rotation rotation);

MCNAPI uchar rotate(::Rotation source, uchar direction);
#endif
// NOLINTEND

} // namespace RotationUtil
