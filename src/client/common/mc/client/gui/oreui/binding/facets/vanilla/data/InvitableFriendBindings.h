#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/client/gui/oreui/resources/AllowListProfileImage.h"
#include "mc/client/social/FriendInviteType.h"
#include "mc/client/social/UserPresenceResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace Social { struct FriendData; }
// clang-format on

namespace OreUI {

struct InvitableFriendBindings {
public:
    // member variables
    // NOLINTBEGIN
    ::Social::FriendInviteType     mFriendInviteType;
    ::std::string                  mUserId;
    ::std::string                  mPlayerName;
    ::Social::UserPresenceResult   mPresence;
    ::OreUI::AllowListProfileImage mProfileImage;
    ::OreUI::AllowListPath         mPlatformImage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InvitableFriendBindings(
        ::Social::FriendData const&                                friendData,
        ::Social::FriendInviteType                                 inviteEntryType,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ::std::string const& getActiveProfileImage() const;

#if defined(LL_PLAT_A)
    MCNAPI ~InvitableFriendBindings();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvitableFriendBindings();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Social::FriendData const&                                friendData,
        ::Social::FriendInviteType                                 inviteEntryType,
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
