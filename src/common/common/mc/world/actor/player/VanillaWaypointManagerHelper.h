#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/vanilla_waypoint_manager_constants/ImageType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec2;
#endif
// clang-format on

namespace VanillaWaypointManagerHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getPathFromPlayerDotImageType(::VanillaWaypointManagerConstants::ImageType imageType);

#if defined(LL_PLAT_A)
MCNAPI ::Vec2 getIconSizeFromPlayerDotImageType(::VanillaWaypointManagerConstants::ImageType imageType);
#endif
// NOLINTEND

} // namespace VanillaWaypointManagerHelper
