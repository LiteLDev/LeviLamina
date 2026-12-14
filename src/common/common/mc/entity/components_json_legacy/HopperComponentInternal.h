#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemActor;
class ItemStack;
// clang-format on

namespace HopperComponentInternal {

// functions
// NOLINTBEGIN
MCNAPI void fireAfterAcquireItemEvent(
    ::Actor&           owner,
    ::ItemActor&       itemActor,
    ::ItemStack const& originalItemStack,
    int                originalStackSize
);

MCNAPI bool fireBeforeAcquireItemEvent(
    ::Actor&           owner,
    ::ItemActor&       itemActor,
    ::ItemStack const& originalItemStack,
    int                originalStackSize
);
// NOLINTEND

} // namespace HopperComponentInternal
