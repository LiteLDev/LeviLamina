#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class IConstBlockSource;
class StrictEntityContext;
namespace MinecraftCamera { struct CameraBlendStateComponent; }
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraLiquidOffsetComponent; }
struct PlayerBobComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
// clang-format on

namespace CameraLiquidOffsetSystem {

// functions
// NOLINTBEGIN
MCNAPI void _blendLiquidOffset(
    ::StrictEntityContext const&                        entity,
    ::MinecraftCamera::CameraBlendStateComponent const& cameraBlendStateComponent,
    ::ViewT<::StrictEntityContext, ::MinecraftCamera::CameraLiquidOffsetComponent const> const& cameraLiquidOffsetView,
    ::EntityModifier<::MinecraftCamera::CameraLiquidOffsetComponent> const&                     mod
);

MCNAPI void _calculateLiquidOffset(
    ::MinecraftCamera::CameraComponent const&       cameraComponent,
    ::MinecraftCamera::CameraLiquidOffsetComponent& liquidOffsetComponent,
    bool                                            cameraUnderLiquid,
    ::PlayerBobComponent const*                     playerBobComponent,
    ::IConstBlockSource const&                      region
);

MCNAPI void registerSystems(::EntitySystems& systemRegistry);
// NOLINTEND

} // namespace CameraLiquidOffsetSystem
