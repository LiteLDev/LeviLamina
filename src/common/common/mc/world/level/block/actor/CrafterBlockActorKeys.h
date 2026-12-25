#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CrafterBlockActorKeys {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& CraftingTicksRemainingTag();
#endif

MCNAPI ::std::string const& DisabledSlotsPacketTag();

MCNAPI ::std::string const& DisabledSlotsSaveTag();
// NOLINTEND

} // namespace CrafterBlockActorKeys
