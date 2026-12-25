#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_set.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class Item;
#if !defined(LL_PLAT_A)
class ItemStack;
#endif
class Player;
// clang-format on

struct TrustingComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                                                                                      mChance;
    ::brstd::flat_set<::Item const*, ::std::less<::Item const*>, ::std::vector<::Item const*>> mTrustItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool _canTrust(::ItemStack const& instance) const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);
    // NOLINTEND
};
