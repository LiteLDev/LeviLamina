#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace Social { struct XboxLiveUserProfileData; }
// clang-format on

namespace OreUI {

struct AddFriendUserItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  xuid;
    ::std::string                  gamertag;
    ::OreUI::AllowListProfileImage profileImage;
    bool                           isOnline;
    bool                           isFollowingMe;
    bool                           isFollowedByMe;
    bool                           isFriend;
    bool                           isFriendRequestReceived;
    bool                           isFriendRequestSent;
    ::std::string                  description;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AddFriendUserItem(
        ::std::string const&                  xuid,
        ::std::string const&                  gamertag,
        ::OreUI::AllowListProfileImage const& profileImage,
        bool                                  isOnline,
        bool                                  isFollowingMe,
        bool                                  isFollowedByMe,
        bool                                  isFriend,
        bool                                  isFriendRequestReceived,
        bool                                  isFriendRequestSent,
        ::std::string const&                  description
    );
#endif

    MCNAPI AddFriendUserItem(
        ::Social::XboxLiveUserProfileData const&                   profileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

#if defined(LL_PLAT_A)
    MCNAPI ~AddFriendUserItem();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AddFriendUserItem(
        ::std::string const&                  xuid,
        ::std::string const&                  gamertag,
        ::OreUI::AllowListProfileImage const& profileImage,
        bool                                  isOnline,
        bool                                  isFollowingMe,
        bool                                  isFollowedByMe,
        bool                                  isFriend,
        bool                                  isFriendRequestReceived,
        bool                                  isFriendRequestSent,
        ::std::string const&                  description
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddFriendUserItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                  xuid,
        ::std::string const&                  gamertag,
        ::OreUI::AllowListProfileImage const& profileImage,
        bool                                  isOnline,
        bool                                  isFollowingMe,
        bool                                  isFollowedByMe,
        bool                                  isFriend,
        bool                                  isFriendRequestReceived,
        bool                                  isFriendRequestSent,
        ::std::string const&                  description
    );
#endif

    MCNAPI void* $constructor(
        ::Social::XboxLiveUserProfileData const&                   profileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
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
