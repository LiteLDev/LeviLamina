#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/GameType.h"

namespace OreUI {

struct FriendWorld {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mJoinId;
    ::std::string                  mOwnerName;
    ::std::string                  mOwnerId;
    ::std::string                  mWorldName;
    ::GameType                     mGameType;
    bool                           mIsHardcore;
    int                            mPlayerCount;
    ::std::optional<int>           mCapacity;
    bool                           mFriendOfFriendWorld;
    bool                           mIsSupportedForPartyTravel;
    ::std::optional<::std::string> mRealmId;
    bool                           mIsEditorWorld;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FriendWorld();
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

} // namespace OreUI
