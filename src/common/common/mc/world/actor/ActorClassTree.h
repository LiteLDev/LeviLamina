#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorCategory.h"
#endif
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace ActorClassTree {

// functions
// NOLINTBEGIN
MCNAPI bool isHangingEntity(::Actor const& inEntity);

MCNAPI bool isInstanceOf(::Actor const& inEntity, ::ActorType type);

#if defined(LL_PLAT_A)
MCNAPI ::ActorType getEntityTypeIdLegacy(::ActorType entityId);

MCNAPI bool hasCategory(::ActorCategory const& category, ::ActorCategory testFor);

MCNAPI bool isMob(::ActorType type);

MCNAPI bool isMobLegacy(::ActorType type);

MCNAPI bool isOfType(::ActorType type, ::ActorType contains);

MCNAPI bool isTypeInstanceOf(::ActorType type, ::ActorType testFor);
#endif
// NOLINTEND

} // namespace ActorClassTree
