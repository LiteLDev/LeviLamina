#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec2;
#endif
// clang-format on

namespace CameraAimAssistSharedData {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view const& CAMERA_AIM_ASSIST_DEFAULT_VANILLA_PRESET();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Vec2 const& CAMERA_PRESET_DEFAULT_VIEW_ANGLE();
#endif
// NOLINTEND

} // namespace CameraAimAssistSharedData
