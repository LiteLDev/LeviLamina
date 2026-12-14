#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PartyPresence.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class PlayerListEntry;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct SocialPlayerData; }
namespace OreUI { struct WorldPlayerInfoBindings; }
namespace Parties { class Party; }
namespace Social { struct FriendData; }
namespace Social { struct PlayerProfileData; }
namespace Social { struct XboxLiveUserProfileData; }
// clang-format on

namespace OreUI {

class OreUISocialPlayerFactory {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::OreUI::SocialPlayerData createSocialPlayerDataFromFriendData(
        ::Social::FriendData const&                                friendData,
        ::std::vector<::PlayerListEntry const*> const&             lobbyPlayers,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::std::shared_ptr<::Parties::Party> const&                 party
    );

    MCNAPI static ::OreUI::SocialPlayerData createSocialPlayerDataFromPlayerProfileData(
        ::Social::PlayerProfileData const&                         playerProfileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::std::shared_ptr<::Parties::Party> const&                 party,
        ::std::vector<::PlayerListEntry const*> const&             lobbyPlayers
    );

    MCNAPI static ::OreUI::SocialPlayerData createSocialPlayerDataFromWorldPlayerInfo(
        ::OreUI::WorldPlayerInfoBindings const&    worldPlayerInfoBindings,
        ::std::shared_ptr<::Parties::Party> const& party,
        ::std::optional<::Social::FriendData>      friendData
    );

    MCNAPI static ::OreUI::SocialPlayerData createSocialPlayerDataFromXboxLiveUserProfileData(
        ::Social::XboxLiveUserProfileData const&                   xboxLiveUserProfileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::std::shared_ptr<::Parties::Party> const&                 party,
        ::std::string const&                                       currentXuid
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::OreUI::PartyPresence
    getPartyPresence(::std::string const& xuid, ::std::shared_ptr<::Parties::Party> const& party);
#endif
    // NOLINTEND
};

} // namespace OreUI
