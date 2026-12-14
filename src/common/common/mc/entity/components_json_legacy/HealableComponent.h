#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Interaction;
class Player;
struct FeedItem;
// clang-format on

class HealableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::FeedItem> mHealItems;
    bool                      mForceUse;
    ::ActorFilterGroup        mFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI ~HealableComponent();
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
