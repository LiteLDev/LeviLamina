#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/properties/menus/AddFriendObject.h"
#include "mc/client/social/XboxAPICallResult.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Social { class ReceivedFriendRequestsList; }
// clang-format on

namespace OreUI {

class ReceivedFriendRequestsQuery : public ::OreUI::QueryBase<::OreUI::ReceivedFriendRequestsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                               mIsLoading;
    ::OreUI::PropertyVector<::OreUI::AddFriendObject, ::OreUI::AddFriendObject> mRequests;
    ::OreUI::Property<::XboxAPICallResult, ::XboxAPICallResult>                 mXboxAPICallResult;
    ::std::shared_ptr<::Social::ReceivedFriendRequestsList>                     mReceivedFriendRequestsList;
    ::Bedrock::PubSub::Subscription                                             mReceivedFriendRequestsListSubscriber;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                  mResourceAllowList;
    ::TaskGroup                                                                 mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~ReceivedFriendRequestsQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ReceivedFriendRequestsQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceivedFriendRequestsQuery();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update(double time);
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
