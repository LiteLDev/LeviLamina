#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemDescriptor;
class Player;
// clang-format on

namespace PlayerInteractionUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void feedActorWithItem(
    ::Player&                                player,
    ::Actor&                                 actorToFeed,
    ::HandSlot                               handSlot,
    ::std::optional<::ItemDescriptor> const& resultItem
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void feedActorWithItem(
    ::Player&                                player,
    ::Actor&                                 actorToFeed,
    ::HandSlot const                         handSlot,
    ::std::optional<::ItemDescriptor> const& resultItem
);
#endif
// NOLINTEND

} // namespace PlayerInteractionUtility
