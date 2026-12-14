#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class BarterComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mItemOriginationActorUniqueID;
    ::std::string   mBarterItemsTable;
    int             mCooldown;
    short           mBarterItemId;
    bool            mExecuteTrade;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void onBarterItemPickedUp(::Actor const& owner, ::ActorUniqueID actorUniqueID, short barterItemId);

#if defined(LL_PLAT_A)
    MCNAPI void stopBarter();
#endif
    // NOLINTEND
};
