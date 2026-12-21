#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/resources/LoadImportedLevelData.h"
#include "mc/deps/application/UriListener.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/json/ValueType.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
class ActivationUri;
class DefaultImportContext;
class IMinecraftGame;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace Realms { struct RealmId; }
// clang-format on

class GameArguments : public ::UriListener, public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                       mMinecraft;
    ::std::vector<::ActivationUri>          mQueuedUris;
    ::std::vector<::ActivationUri>          mStartupUris;
    ::ll::UntypedStorage<8, 32>             mSessionIdArgumentHandler;
    ::ll::UntypedStorage<8, 32>             mLocalWorldConnectArgumentHandler;
    ::std::chrono::steady_clock::time_point mIdentityTimeoutStart;
    bool                                    mIdentityListenerRegistered;
    bool                                    mPlayfabSignInComplete;
    ::TaskGroup                             mTaskGroup;
    ::Bedrock::PubSub::Subscription         mSignInSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameArguments() /*override*/;

    virtual void tick() /*override*/;

    virtual void onUri(::ActivationUri const& uri) /*override*/;

    virtual void executeStartupUris() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GameArguments(::IMinecraftGame& minecraft);

    MCNAPI void _checkStoreArguments(::ActivationUri const& uri);

    MCNAPI void _deeplinkToServer(::std::string const& connectionUrl, int connectionPort, bool askForConfirmation);

    MCNAPI void _goBackPushOrReplaceRoute(::std::string const& route);

    MCNAPI void _import(
        ::std::shared_ptr<::DefaultImportContext> context,
        ::std::string const&                      mcContentPath,
        bool                                      fromTemp,
        ::LoadImportedLevelData                   loadLevelData
    );

#if defined(LL_PLAT_C)
    MCNAPI void _loadGameTypeActivity(::GameType gameType);
#endif

    MCNAPI void _onUri(::ActivationUri const& uri);

    MCNAPI void _queryForRealmAndJoin(::Realms::RealmId const& realmId);

    MCNAPI void _queryForRealmAndOpenStories(::Realms::RealmId const& realmId);

    MCNAPI void _requestAddEduServer(::std::string const& serverId);

    MCNAPI void _requestJoinEduServer(::std::string const& serverId);

    MCNAPI ::Bedrock::Threading::Async<void> _thirdPartyServersFetched();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameArguments& operator=(GameArguments const&);
    GameArguments();
    GameArguments(GameArguments const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _getStringForArgument(
        ::std::unordered_map<::std::string, ::std::string> const& arguments,
        ::std::string const&                                      argument
    );
#endif

    MCNAPI static bool _validateJsonMember(
        ::Json::Value const&     jsonBody,
        ::std::string const&     memberName,
        ::Json::ValueType const& valueType
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::UriListener> createGameArguments(::IMinecraftGame& minecraft);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IMinecraftGame& minecraft);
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
    MCNAPI void $tick();

    MCNAPI void $onUri(::ActivationUri const& uri);

    MCNAPI void $executeStartupUris();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();
#endif
    // NOLINTEND
};
