#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class CommandOrigin;
class CommandPositionFloat;
#endif
class Vec2;
#if defined(LL_PLAT_A)
class Vec3;
#endif
namespace RotationCommandUtils { class RotationData; }
// clang-format on

namespace RotationCommandUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Vec2 ComputeRotation(
    ::Actor const&                                               victim,
    ::std::optional<::RotationCommandUtils::RotationData> const& rotationData,
    int                                                          commandVersion
);

#if defined(LL_PLAT_A)
MCNAPI ::Vec2 ComputeFacingRotation(::Vec3 destination, ::Vec3 const& facePosition, int commandVersion);

MCNAPI ::Vec3 getFacingDirectionFacingEntity(::Actor const& faceEntity);

MCNAPI ::Vec3
getFacingDirectionFacingPosition(int version, ::CommandOrigin const& origin, ::CommandPositionFloat facingPos);
#endif
// NOLINTEND

} // namespace RotationCommandUtils
