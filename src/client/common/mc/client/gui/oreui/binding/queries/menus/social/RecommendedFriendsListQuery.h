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
namespace Social { class RecommendedFriendsList; }
// clang-format on

namespace OreUI {

class RecommendedFriendsListQuery : public ::OreUI::QueryBase<::OreUI::RecommendedFriendsListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>                                               mIsLoading;
    ::OreUI::PropertyVector<::OreUI::AddFriendObject, ::OreUI::AddFriendObject> mPlayerList;
    ::OreUI::Property<::XboxAPICallResult, ::XboxAPICallResult>                 mXboxAPICallResult;
    ::std::shared_ptr<::Social::RecommendedFriendsList>                         mRecommendedFriendsList;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                  mResourceAllowList;
    ::Bedrock::PubSub::Subscription                                             mRecommendedFriendsListSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RecommendedFriendsListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RecommendedFriendsListQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _fetchData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RecommendedFriendsListQuery();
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
