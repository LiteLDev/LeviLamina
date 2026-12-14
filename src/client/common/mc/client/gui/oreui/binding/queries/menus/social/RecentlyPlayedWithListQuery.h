#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>            mFilteredAddFriendList;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>            mFilteredPartyInviteList;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>            mIsLoading;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>            mXboxApiCallResult;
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
