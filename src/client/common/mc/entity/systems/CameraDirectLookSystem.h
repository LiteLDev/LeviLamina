#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
#if defined(LL_PLAT_A)
class EntityRegistry;
#endif
class Vec2;
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraDirectLookComponent; }
#if defined(LL_PLAT_A)
struct CameraLookInputEvent;
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace CameraDirectLookSystem {

// functions
// NOLINTBEGIN
MCNAPI void _handleLookInput(
    ::EntityContext&,
    ::MinecraftCamera::CameraComponent const&,
    ::MinecraftCamera::CameraDirectLookComponent& lookComponent,
    ::Vec2 const&                                 lookOffset
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();

MCNAPI void onInputEvent(::EntityRegistry& registry, ::CameraLookInputEvent const& inputEvent);
#endif
// NOLINTEND

} // namespace CameraDirectLookSystem
