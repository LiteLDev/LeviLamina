#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/network/ServerID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Realms { struct RealmId; }
namespace Social { class MultiplayerServiceManager; }
struct NetworkWorldInfo;
// clang-format on

namespace World {

class FriendServerWorldList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager>()> mGetMultiplayerServiceManager;
    ::std::function<bool(::Realms::RealmId)>                                              mIsRealmJoinable;
    ::std::function<bool()>                                                               mIsEditorModeEnabled;
    ::std::unordered_map<::Network::ServerID, ::NetworkWorldInfo>                         mServerList;
    double                                                                                mLastUpdateMs;
    bool                                                                                  mIsInTrialmode;
    bool                                                                                  mIsDirty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FriendServerWorldList(
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager>()>
                                                 getMultiplayerServiceManager,
        ::std::function<bool(::Realms::RealmId)> isRealmJoinable,
        ::std::function<bool()>                  isEditorModeEnabled
    );

    MCNAPI ~FriendServerWorldList();

    MCNAPI void _refreshWorlds();

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Realms::RealmId> getRealmIdByUserId(::std::string const& userId) const;
#endif

    MCNAPI ::std::optional<::Network::ServerID> getServerIdByUserId(::std::string const& userId) const;

    MCNAPI ::NetworkWorldInfo const* getWorld(::Network::ServerID const& serverId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::Network::ServerID, ::NetworkWorldInfo> const& getWorlds() const;

    MCNAPI void onTrialModeChanged(bool trial);
#endif

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToBuildGameList();

#if defined(LL_PLAT_A)
    MCNAPI void update();
#endif

    MCNAPI void userControlledUpdateGameList();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FriendServerWorldList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager>()>
                                                 getMultiplayerServiceManager,
        ::std::function<bool(::Realms::RealmId)> isRealmJoinable,
        ::std::function<bool()>                  isEditorModeEnabled
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
