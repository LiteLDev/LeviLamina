#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
namespace MinecraftCamera { struct CameraBlendStateComponent; }
namespace MinecraftCamera { struct CameraRenderPlayerModelComponent; }
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace CameraPlayerVisibilitySystem {

// functions
// NOLINTBEGIN
MCNAPI void _tick(
    ::StrictEntityContext const&                        entity,
    ::MinecraftCamera::CameraBlendStateComponent const& cameraBlendStateComponent,
    ::ViewT<::StrictEntityContext, ::Include<::MinecraftCamera::CameraRenderPlayerModelComponent>> const&
                                                                                 cameraRenderPlayerModelView,
    ::EntityModifier<::MinecraftCamera::CameraRenderPlayerModelComponent> const& mod
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace CameraPlayerVisibilitySystem
