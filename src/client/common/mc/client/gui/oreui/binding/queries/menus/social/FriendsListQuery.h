#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/FriendsLoadingState.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/SocialPlayerObject.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Parties { class IPartyProvider; }
namespace Social { class FriendList; }
namespace World { class WorldPlayerListTracker; }
// clang-format on

namespace OreUI {

class FriendsListQuery : public ::OreUI::QueryBase<::OreUI::FriendsListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::OreUI::FriendsLoadingState, ::OreUI::FriendsLoadingState>     mXblLoadingState;
    ::OreUI::Property<::OreUI::FriendsLoadingState, ::OreUI::FriendsLoadingState>     mPlatformLoadingState;
    ::OreUI::PropertyVector<::OreUI::SocialPlayerObject, ::OreUI::SocialPlayerObject> mXblFriends;
    ::OreUI::PropertyVector<::OreUI::SocialPlayerObject, ::OreUI::SocialPlayerObject> mPlatformFriends;
    ::std::shared_ptr<::Social::FriendList>                                           mFriendList;
    ::World::WorldPlayerListTracker&                                                  mWorldPlayerListTracker;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                        mResourceAllowList;
    ::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>                             mPartyProvider;
    ::Bedrock::PubSub::Subscription                                                   mFriendListChangedSubscriber;
    ::Bedrock::PubSub::Subscription                                                   mPlayerListChangedSubscriber;
    ::Bedrock::PubSub::Subscription                                                   mPartySubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FriendsListQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FriendsListQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);

    MCNAPI void _updateLists();

    MCNAPI void _updateStatus();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FriendsListQuery& operator=(FriendsListQuery const&);
    FriendsListQuery();
    FriendsListQuery(FriendsListQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);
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
