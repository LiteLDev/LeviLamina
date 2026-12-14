#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Vec3;
struct TeleportToOwnerParameters;
// clang-format on

namespace TeleportToOwnerUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void teleport(::Mob& mob, ::Vec3 position);
#endif

#if defined(LL_PLAT_A)
MCNAPI void teleport(::Mob& mob, ::Vec3 const position);
#endif

MCNAPI ::std::optional<::Vec3>
tryToGetTeleportPosition(::Mob const& mob, ::Mob const& owner, ::TeleportToOwnerParameters const& teleportParameters);

#if defined(LL_PLAT_A)
MCNAPI bool canTeleport(::Mob const& mob);
#endif
// NOLINTEND

} // namespace TeleportToOwnerUtils
