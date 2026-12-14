#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/item/HandSlot.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Interaction;
class Player;
#endif
// clang-format on

struct CuttableLeashComponent {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);
#endif
    // NOLINTEND
};
