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
    MCNAPI ~FriendWorld();

#if defined(LL_PLAT_C)
    MCNAPI ::OreUI::FriendWorld& operator=(::OreUI::FriendWorld&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FriendWorld& operator=(FriendWorld const&);
    FriendWorld();
    FriendWorld(FriendWorld const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
