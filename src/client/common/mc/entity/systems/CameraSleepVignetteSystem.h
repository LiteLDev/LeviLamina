#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraBlendStateComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraRenderPlayerModelComponent; }
namespace VanillaCamera { struct CameraSleepVignetteComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace CameraSleepVignetteSystem {

// functions
// NOLINTBEGIN
MCNAPI void _applySleepVignette(
    ::StrictEntityContext const&                        entity,
    ::MinecraftCamera::CameraBlendStateComponent const& cameraBlendStateComponent,
    ::MinecraftCamera::CameraComponent&                 cameraComponent,
    ::ViewT<::StrictEntityContext, ::Include<::VanillaCamera::CameraSleepVignetteComponent>> const&
                                                                                 cameraSleepVignetteView,
    ::EntityModifier<::MinecraftCamera::CameraRenderPlayerModelComponent> const& mod,
    ::glm::qua<float> const&                                                     viewOrientation,
    ::glm::vec3 const&                                                           viewPosition
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraSleepVignetteSystem
