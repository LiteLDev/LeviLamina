#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class AllowListProfileImage; }
namespace OreUI { class IResourceAllowList; }
namespace OreUI::Detail { class IPropertyObject; }
namespace Social { struct XboxLiveUserProfileData; }
// clang-format on

namespace OreUI {

class AddFriendObject : public ::OreUI::PropertyObject<::OreUI::AddFriendObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamertag;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerIcon;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsOnline;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsFollowingMe;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsFollowedByMe;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsFriend;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsFriendRequestReceived;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mIsFriendRequestSent;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mDescription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AddFriendObject() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AddFriendObject(
        ::OreUI::Detail::IPropertyObject*     parent,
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

    MCNAPI AddFriendObject(
        ::OreUI::Detail::IPropertyObject*                          parent,
        ::Social::XboxLiveUserProfileData const&                   profileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AddFriendObject(
        ::OreUI::Detail::IPropertyObject*     parent,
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

    AddFriendObject(
        ::OreUI::Detail::IPropertyObject*                          parent,
        ::Social::XboxLiveUserProfileData const&                   profileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AddFriendObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::OreUI::Detail::IPropertyObject*     parent,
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

    MCNAPI void* $constructor(
        ::OreUI::Detail::IPropertyObject*                          parent,
        ::Social::XboxLiveUserProfileData const&                   profileData,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
