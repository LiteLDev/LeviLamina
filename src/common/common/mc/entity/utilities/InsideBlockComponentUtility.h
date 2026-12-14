#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
#if defined(LL_PLAT_A)
struct BlockMovementSlowdownImmunityComponent;
#endif
struct EndPortalBlockFlag;
#if defined(LL_PLAT_A)
struct InsideBlockData;
#endif
struct InsideGenericBlockComponent;
struct SweetBerryBushBlockFlag;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
// clang-format on

namespace InsideBlockComponentUtility {

// functions
// NOLINTBEGIN
MCNAPI void entityInsideLegacyRedirect(
    ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag> const& insideBlockComponent,
    ::ActorOwnerComponent&                                             actorOwnerComponent
);

MCNAPI void entityInsideLegacyRedirect(
    ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag> const& insideBlockComponent,
    ::ActorOwnerComponent&                                                  actorOwnerComponent
);

MCNAPI void entityInsideLegacyRedirect(
    ::InsideGenericBlockComponent const& insideBlockComponent,
    ::ActorOwnerComponent&               actorOwnerComponent
);

#if defined(LL_PLAT_A)
MCNAPI bool shouldApplyMovementSlowdown(
    ::std::vector<::InsideBlockData> const&         insideBlockDataVector,
    ::BlockMovementSlowdownImmunityComponent const* immunityComponent
);
#endif
// NOLINTEND

} // namespace InsideBlockComponentUtility
