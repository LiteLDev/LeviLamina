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
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Social { class FollowersList; }
// clang-format on

namespace OreUI {

class FollowersListQuery : public ::OreUI::QueryBase<::OreUI::FollowersListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                               mIsLoading;
    ::OreUI::PropertyVector<::OreUI::AddFriendObject, ::OreUI::AddFriendObject> mPlayerList;
    ::OreUI::Property<::XboxAPICallResult, ::XboxAPICallResult>                 mXboxAPICallResult;
    ::std::shared_ptr<::Social::FollowersList>                                  mFollowersList;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                  mResourceAllowList;
    ::Bedrock::PubSub::Subscription                                             mFollowersListSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FollowersListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FollowersListQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FollowersListQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
