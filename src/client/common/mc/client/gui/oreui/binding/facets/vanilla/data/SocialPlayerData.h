#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PartyPresence.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/client/social/RelationToCurrentUser.h"
#include "mc/client/social/RelationshipStatus.h"
#include "mc/client/social/TitleHistory.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"

namespace OreUI {

struct SocialPlayerData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                            xuid;
    ::std::string                            platformId;
    ::std::optional<::ActorUniqueID>         mActorUniqueID;
    ::std::string                            gamerTag;
    ::std::optional<::std::string>           playingOnServerId;
    ::std::optional<::std::string>           playingOnRealmId;
    ::OreUI::AllowListProfileImage           profileImage;
    ::OreUI::AllowListPath                   platformProfileImage;
    ::OreUI::SocialPresence                  presence;
    ::OreUI::PartyPresence                   partyPresence;
    ::std::string                            titleName;
    bool                                     isInSameGame;
    ::std::string                            presenceMessage;
    ::Social::TitleHistory                   titleHistory;
    bool                                     isCurrentlyPlaying;
    ::RelationshipStatus                     favoriteStatus;
    ::std::optional<::PlayerPermissionLevel> permissionLevel;
    ::std::optional<bool>                    isBlocked;
    ::std::optional<bool>                    isMuted;
    ::Social::RelationToCurrentUser          relation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SocialPlayerData(::OreUI::SocialPlayerData const& data);

#if defined(LL_PLAT_C)
    MCNAPI SocialPlayerData(::OreUI::SocialPlayerData&&);
#endif

    MCNAPI ~SocialPlayerData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocialPlayerData& operator=(SocialPlayerData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::SocialPlayerData const& data);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::OreUI::SocialPlayerData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
