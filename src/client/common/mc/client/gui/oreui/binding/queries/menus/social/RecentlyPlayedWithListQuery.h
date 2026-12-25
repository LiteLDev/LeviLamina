#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/AddFriendObject.h"
#include "mc/client/gui/oreui/binding/properties/menus/SocialPlayerObject.h"
#include "mc/client/social/XboxAPICallResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Parties { class IPartyProvider; }
namespace Social { class IUserManager; }
namespace Social { class RecentlyPlayedWithList; }
// clang-format on

namespace OreUI {

class RecentlyPlayedWithListQuery : public ::OreUI::QueryBase<::OreUI::RecentlyPlayedWithListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>       mPartyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager const> mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  mResourceAllowList;
    ::std::shared_ptr<::Social::RecentlyPlayedWithList>         mRecentlyPlayedWithList;
    ::Bedrock::PubSub::Subscription                             mRecentlyPlayedWithListSubscriber;
    ::Bedrock::PubSub::Subscription                             mRecentlyPlayedWithFilteredListSubscriber;
    ::OreUI::PropertyVector<::OreUI::AddFriendObject, ::OreUI::AddFriendObject>       mFilteredAddFriendList;
    ::OreUI::PropertyVector<::OreUI::SocialPlayerObject, ::OreUI::SocialPlayerObject> mFilteredPartyInviteList;
    ::OreUI::Property<bool, bool>                                                     mIsLoading;
    ::OreUI::Property<::XboxAPICallResult, ::XboxAPICallResult>                       mXboxApiCallResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecentlyPlayedWithListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    RecentlyPlayedWithListQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void _updateLists();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecentlyPlayedWithListQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);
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

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
