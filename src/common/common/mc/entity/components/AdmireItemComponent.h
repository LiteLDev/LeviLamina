#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct AdmireItemComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool            mIsAdmiring;
    ::ItemStack     mAdmireItem;
    ::Tick          mAdmireUntil;
    ::WeakEntityRef mItemOwnerRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onAdmireItemPickedUp(::Actor const& owner, ::ItemStack const& item, ::Actor* itemOwner);

    MCNAPI void stopAdmiring();

#if defined(LL_PLAT_A)
    MCNAPI ~AdmireItemComponent();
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
