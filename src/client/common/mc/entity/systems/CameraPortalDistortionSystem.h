#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraBlendStateComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace VanillaCamera { struct CameraPortalDistortionComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

namespace CameraPortalDistortionSystem {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void _applyPortalDistortion(
    ::MinecraftCamera::CameraBlendStateComponent const& cameraBlendStateComponent,
    ::MinecraftCamera::CameraComponent&                 toCamera,
    ::ViewT<::StrictEntityContext, ::Include<::VanillaCamera::CameraPortalDistortionComponent>> const& distortionView,
    float                                                                                              rotation,
    float                                                                                              skew,
    float                                                                                              intensity
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void _applyPortalDistortion(
    ::MinecraftCamera::CameraBlendStateComponent const& cameraBlendStateComponent,
    ::MinecraftCamera::CameraComponent&                 toCamera,
    ::ViewT<::StrictEntityContext, ::Include<::VanillaCamera::CameraPortalDistortionComponent>> const& distortionView,
    float const                                                                                        rotation,
    float const                                                                                        skew,
    float const                                                                                        intensity
);

MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraPortalDistortionSystem
