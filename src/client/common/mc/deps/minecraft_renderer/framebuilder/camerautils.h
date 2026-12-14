#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::rendering { struct Camera; }
// clang-format on

namespace mce::framebuilder::bgfxbridge::camerautils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::dragon::rendering::Camera
resizeCameraViewport(::dragon::rendering::Camera const& inCamera, float const scalingFactor);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::rendering::Camera
resizeCameraViewport(::dragon::rendering::Camera const& inCamera, float const scalingFactor);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::camerautils
