#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/RelationToCurrentUser.h"
#include "mc/client/social/RelationshipStatus.h"
#include "mc/client/social/UserPresenceResult.h"

namespace Social {

struct PlayerProfileData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 64)>  playerIdentifier;
    ::std::string                                   offlineName;
    ::std::string                                   xblName;
    ::std::string                                   platformName;
    ::std::string                                   realName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> profileImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> avatarImage;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)>  platformProfilePic;
    ::Social::RelationToCurrentUser                 relation;
    bool                                            isOnline;
    bool                                            isBlocked;
    bool                                            isMuted;
    ::Social::UserPresenceResult                    presence;
    ::std::string                                   titleName;
    ::std::optional<uint>                           titleId;
    ::std::string                                   presenceMessage;
    ::std::string                                   url;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)>  playingOnServerId;
    ::std::string                                   playingOnRealmId;
    ::RelationshipStatus                            favoriteStatus;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerProfileData();

    MCNAPI PlayerProfileData(::Social::PlayerProfileData const&);

    MCNAPI PlayerProfileData(::Social::PlayerProfileData&&);

    MCNAPI ~PlayerProfileData();

    MCNAPI ::Social::PlayerProfileData& operator=(::Social::PlayerProfileData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Social::PlayerProfileData const&);

    MCNAPI void* $constructor(::Social::PlayerProfileData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social
