#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class IOptionRegistry;
class Vec2;
// clang-format on

namespace BaseActorRenderContextHelper {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::Vec2 getEntityDispatcherRotation(::IOptionRegistry const& options, ::Actor const* const cameraEntity, float a);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Vec2
getEntityDispatcherRotation(::IOptionRegistry const& options, ::Actor const* const cameraEntity, float const a);
#endif
// NOLINTEND

} // namespace BaseActorRenderContextHelper
