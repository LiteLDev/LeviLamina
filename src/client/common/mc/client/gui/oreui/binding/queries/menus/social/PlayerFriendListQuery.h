#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/AddFriendObject.h"
#include "mc/client/social/XboxAPICallResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Social { class PlayerFriendList; }
// clang-format on

namespace OreUI {

class PlayerFriendListQuery : public ::OreUI::QueryBase<::OreUI::PlayerFriendListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                               mIsLoading;
    ::OreUI::PropertyVector<::OreUI::AddFriendObject, ::OreUI::AddFriendObject> mFriends;
    ::OreUI::Property<::XboxAPICallResult, ::XboxAPICallResult>                 mXboxAPICallResult;
    ::std::shared_ptr<::Social::PlayerFriendList>                               mPlayerFriendList;
    ::Bedrock::PubSub::Subscription                                             mPlayerFriendListSubscriber;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                  mResourceAllowList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerFriendListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerFriendListQuery(
        ::OreUI::GameDependencies const&   game,
        ::OreUI::ClientDependencies const& client,
        ::std::string const&               xuid
    );

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerFriendListQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::OreUI::GameDependencies const&   game,
        ::OreUI::ClientDependencies const& client,
        ::std::string const&               xuid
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
