#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/PlayerInventorySlotData.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class EntityContext;
#endif
// clang-format on

class PlayerItemInUse {
public:
    // member variables
    // NOLINTBEGIN
    bool                      mShouldEmitGameEvents;
    ::ItemStack               mItem;
    ::PlayerInventorySlotData mSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getItemInUse() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI int getUsedDuration(::EntityContext const& owner) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PlayerItemInUse();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
