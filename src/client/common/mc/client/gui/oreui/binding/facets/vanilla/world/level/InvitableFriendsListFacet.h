#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/FriendsLoadingState.h"
#include "mc/client/social/FriendInviteType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct InvitableFriendBindings; }
namespace Social { class FriendList; }
namespace Social { class IUserManager; }
namespace Social { class MultiplayerServiceManager; }
namespace World { class WorldPlayerListTracker; }
// clang-format on

namespace OreUI {

class InvitableFriendsListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::InvitableFriendsListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription                            mFriendListSubscriber;
    ::Bedrock::PubSub::Subscription                            mLobbyChangedSubscriber;
    ::std::shared_ptr<::Social::FriendList>                    mFriendList;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>      mUserManager;
    ::ll::UntypedStorage<8, 88>                                mInvitableFriendsHandler;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::std::vector<::OreUI::InvitableFriendBindings>            mInvitableFriends;
    bool                                                       mIsDirty;
    ::OreUI::FriendsLoadingState                               mXblFriendsLoadingState;
    ::OreUI::FriendsLoadingState                               mPlatformFriendsLoadingState;
    bool                                                       mHasPlatformIcons;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InvitableFriendsListFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InvitableFriendsListFacet(
        ::std::shared_ptr<::Social::FriendList>                                   friendList,
        ::World::WorldPlayerListTracker&                                          worldPlayerListTracker,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const& multiplayerServiceManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                     userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                resourceAllowList
    );

    MCNAPI void _fetchInvitableFriends();

    MCNAPI ::std::vector<::OreUI::InvitableFriendBindings> const& getInvitableFriends();

    MCNAPI ::OreUI::FriendsLoadingState getPlatformFriendsLoadingState() const;

    MCNAPI ::OreUI::FriendsLoadingState getXblFriendsLoadingState() const;

    MCNAPI bool const hasPlatformIcons() const;

#if defined(LL_PLAT_C)
    MCNAPI void sendInvite(::std::string userId, ::Social::FriendInviteType entryType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sendInvite(::std::string const userId, ::Social::FriendInviteType const entryType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InvitableFriendsListFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Social::FriendList>                                   friendList,
        ::World::WorldPlayerListTracker&                                          worldPlayerListTracker,
        ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> const& multiplayerServiceManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>                     userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                resourceAllowList
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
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
