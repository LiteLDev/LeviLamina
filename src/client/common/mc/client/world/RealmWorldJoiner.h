#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ProgressScreenNavigation.h"
#include "mc/client/network/realms/FailureReason.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/client/network/realms/RealmsAPI.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/client/world/JoinRealmWorldResult.h"
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/events/IMinecraftEventing.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class AsyncTracker;
class IAppPlatform;
class IClientInstance;
class INetworkGameConnector;
class ProgressHandler;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Parties { class IPartyProvider; }
namespace Realms { struct World; }
namespace Social { class GameConnectionInfo; }
namespace Social { class IUserManager; }
namespace World { struct RealmsJoinData; }
namespace World { struct RecentlyPlayedPendingTargetData; }
struct IGameServerShutdown;
// clang-format on

namespace World {

class RealmWorldJoiner {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&                                 mClient;
    ::INetworkGameConnector&                           mNetworkGameConnector;
    ::IGameServerShutdown&                             mGameServerShutdown;
    ::IMinecraftEventing&                              mMinecraftEventing;
    ::std::weak_ptr<::RealmsAPI>                       mRealmsAPI;
    ::Bedrock::NonOwnerPointer<::Social::IUserManager> mUserManager;
    ::Bedrock::NonOwnerPointer<::IAppPlatform>         mAppPlatform;
    ::Bedrock::PubSub::Publisher<void(::World::JoinRealmWorldResult), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                                               mJoinRealmWorldResultPublisher;
    ::ui::ProgressScreenNavigation                                             mProgressScreenNavigation;
    ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()>   mGetPartyProvider;
    ::std::function<bool(::Realms::World const&, ::Realms::PlayerRoleActions)> mCanUserDoRealmRoleAction;
    ::std::function<void(::World::RecentlyPlayedPendingTargetData)>            mPrepareRecentlyPlayedTarget;
    ::std::unique_ptr<::AsyncTracker>                                          mAsyncTracker;
    bool                                                                       mJoinRealmWorldInProgress;
    bool                                                                       mIsEditorMode;
    ::std::string                                                              mRealmName;
    ::std::vector<::std::string>                                               mRealmXuids;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RealmWorldJoiner();

    MCNAPI bool _isUserWorldOwner(::Realms::World const& world) const;

    MCNAPI void _joinRealm(
        ::IMinecraftEventing::RealmConnectionFlow fromFlow,
        ::Realms::World&                          world,
        ::std::function<void(::std::unique_ptr<::ProgressHandler>, ::std::unique_ptr<::ProgressHandler>)>
            onRealmFetchedCallback,
        ::std::function<void(
            ::IMinecraftEventing::RealmConnectionResult,
            ::std::optional<::Realms::FailureReason>,
            ::std::optional<::World::RealmsJoinData>
        )>  onRealmJoinedCallback
    );

    MCNAPI void _joinRealmsWorld(
        ::Realms::World                                                  world,
        ::std::function<void(::Social::GameConnectionInfo const&, bool)> successCallback,
        ::std::function<void(::Realms::GenericStatus, ::RealmsAPI::JoinStatus, ::Realms::FailureReason)> failCallback,
        ::std::function<void(int)>                                                                       retryCallback,
        ::IMinecraftEventing::RealmConnectionFlow                        realmConnectionFlow,
        ::std::function<void(::IMinecraftEventing::RealmConnectionFlow)> broadcastConnectionEventRealmsRequestFunction,
        ::std::function<void(::IMinecraftEventing::RealmConnectionFlow, ::Bedrock::Http::StatusCode)>
            broadcastConnectionEventRealmsResponseFunction
    );

    MCNAPI bool _shouldShowRealmWarning(::OptionID optionID) const;

    MCNAPI void
    joinRealmWorldV2(::std::string const& realmIdString, ::IMinecraftEventing::RealmConnectionFlow fromFlow);

    MCNAPI void resetJoinRealmWarningModals();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription subscribeToJoinRealmWorldResultPublisher(
        ::std::function<void(::World::JoinRealmWorldResult)> onJoinRealmWorldResult
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmWorldJoiner(
        ::IClientInstance&,
        ::INetworkGameConnector&,
        ::IGameServerShutdown&,
        ::IMinecraftEventing&,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&,
        ::Bedrock::NonOwnerPointer<::IAppPlatform> const&,
        ::std::weak_ptr<::RealmsAPI>,
        ::ui::ProgressScreenNavigation,
        ::std::function<::Bedrock::NonOwnerPointer<::Parties::IPartyProvider>()>,
        ::std::function<bool(::Realms::World const&, ::Realms::PlayerRoleActions)>,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldJoiner& operator=(RealmWorldJoiner const&);
    RealmWorldJoiner();
    RealmWorldJoiner(RealmWorldJoiner const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
