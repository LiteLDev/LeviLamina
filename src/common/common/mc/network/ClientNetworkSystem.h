#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/IGameConnectionInfoProvider.h"
#include "mc/network/NetworkSystem.h"
#if !defined(LL_PLAT_S)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IPacketSerializationController;
class NetworkDebugManager;
class NetworkIdentifier;
class NetworkSessionOwner;
class NetworkStatistics;
class NetworkSummary;
#if !defined(LL_PLAT_S)
class PrivateKeyManager;
#endif
class Scheduler;
class SecureStorage;
class SignalingService;
#if !defined(LL_PLAT_S)
class SignalingServiceSignInJob;
#endif
class TrustStore;
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
namespace Bedrock::Http { class DispatcherInterface; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Json { class Value; }
namespace NetherNet { class IIdentityAssertionGenerator; }
namespace PlayerMessaging { struct NetworkID; }
#endif
namespace Social { class GameConnectionInfo; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace flighting { class IFlightReader; }
#if !defined(LL_PLAT_S)
struct ClientNetworkSystemOptions;
#endif
struct NetworkSystemToggles;
#if !defined(LL_PLAT_S)
struct RawGameServerToken;
#endif
// clang-format on

class ClientNetworkSystem : public ::Social::IGameConnectionInfoProvider,
                            public ::Bedrock::EnableNonOwnerReferences,
                            public ::NetworkSystem {
public:
    // ClientNetworkSystem inner types define
    using DependencyFactory = ::brstd::function_ref<::NetworkSystem::Dependencies()>;

    using StatisticsFactory = ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()>;

public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup                                      mTaskGroup;
    ::std::weak_ptr<::SignalingService>              mSignalingService;
    ::Bedrock::PubSub::Subscription                  mUserLoggingSub;
    ::Bedrock::PubSub::Subscription                  mUserConnectionQualitySub;
    ::Bedrock::PubSub::Subscription                  mDisableLanSignalingSub;
    ::Bedrock::UniqueOwnerPointer<::NetworkSummary>  mNetworkSummary;
    ::gsl::not_null<::std::shared_ptr<::TrustStore>> mServerTrustStore;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ClientNetworkSystem() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ClientNetworkSystem() /*override*/;
#endif

    virtual ::Social::GameConnectionInfo const& getConnectionInfo() const /*override*/;

    virtual ::std::optional<::std::string> getNetworkInfoString() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ClientNetworkSystem(
        ::Scheduler&                                                        receiveThread,
        ::std::vector<::std::string> const&                                 overrideBroadcastAddresses,
        ::NetworkSystemToggles const&                                       networkToggles,
        ::Bedrock::NonOwnerPointer<::NetworkDebugManager>                   networkDebugManager,
        ::Bedrock::NonOwnerPointer<::AppPlatform>                           appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> httpDispatcher,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>                networkSessionOwner,
        ::std::unique_ptr<::IPacketSerializationController>                 packetController,
        ::std::unique_ptr<::SecureStorage>                                  serverTrustStoreStorage,
        ::Bedrock::NonOwnerPointer<::flighting::IFlightReader const>        controlTower,
        ::std::shared_ptr<void>                                             httpLibraryToken
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ClientNetworkSystem(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats,
        ::std::unique_ptr<::SecureStorage>                              serverTrustStoreStorage
    );
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _connectLan(::Social::GameConnectionInfo const& primary, ::Social::GameConnectionInfo const& backup);

    MCNAPI bool _connectLocal();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _connectRemote(
        ::Social::GameConnectionInfo const&                         primary,
        ::Social::GameConnectionInfo const&                         backup,
        ::std::shared_ptr<::NetherNet::IIdentityAssertionGenerator> identity
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool connect(
        ::Social::GameConnectionInfo const& primary,
        ::Social::GameConnectionInfo const& backup,
        ::PrivateKeyManager const&          signingKey,
        ::RawGameServerToken                token
    );

    MCNAPI ::std::pair<::Json::Value, ::Json::Value> getPacketTraces() const;

    MCNAPI void getPingTimeForConnection(
        ::Social::GameConnectionInfo const&                            connection,
        ::brstd::move_only_function<void(::std::chrono::milliseconds)> pingTimeCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::std::shared_ptr<::TrustStore>> getServerTrustStore() const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::Bedrock::Result<::std::string>> probeTransportLayer(
        ::std::string const&                                                host,
        int                                                                 port,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher
    ) const;

    MCNAPI void registerForPrimaryUserOptionChanges(::ClientNetworkSystemOptions const& primaryUserOptions);

    MCNAPI void setupNetworkSummary(
        ::std::function<bool()> isInGame,
        ::std::function<bool()> isSignedIntoSignalingService,
        ::std::function<bool()> isHostingLocalDedicatedServer
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::NetworkIdentifier> tryGetLocalNetworkId() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::NetworkIdentifier> tryGetPrimaryNetworkId() const;

    MCNAPI ::std::optional<::NetworkIdentifier> tryGetServerId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::SignalingServiceSignInJob> createSignalingServiceSigninJobIfNeeded(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientNetworkSystem(
        ::Scheduler&                                                        receiveThread,
        ::std::vector<::std::string> const&                                 overrideBroadcastAddresses,
        ::NetworkSystemToggles const&                                       networkToggles,
        ::Bedrock::NonOwnerPointer<::NetworkDebugManager>                   networkDebugManager,
        ::Bedrock::NonOwnerPointer<::AppPlatform>                           appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> httpDispatcher,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>                networkSessionOwner,
        ::std::unique_ptr<::IPacketSerializationController>                 packetController,
        ::std::unique_ptr<::SecureStorage>                                  serverTrustStoreStorage,
        ::Bedrock::NonOwnerPointer<::flighting::IFlightReader const>        controlTower,
        ::std::shared_ptr<void>                                             httpLibraryToken
    );
#endif

#if !defined(LL_PLAT_A)
    ClientNetworkSystem(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats,
        ::std::unique_ptr<::SecureStorage>                              serverTrustStoreStorage
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientNetworkSystem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Scheduler&                                                        receiveThread,
        ::std::vector<::std::string> const&                                 overrideBroadcastAddresses,
        ::NetworkSystemToggles const&                                       networkToggles,
        ::Bedrock::NonOwnerPointer<::NetworkDebugManager>                   networkDebugManager,
        ::Bedrock::NonOwnerPointer<::AppPlatform>                           appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> httpDispatcher,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>                networkSessionOwner,
        ::std::unique_ptr<::IPacketSerializationController>                 packetController,
        ::std::unique_ptr<::SecureStorage>                                  serverTrustStoreStorage,
        ::Bedrock::NonOwnerPointer<::flighting::IFlightReader const>        controlTower,
        ::std::shared_ptr<void>                                             httpLibraryToken
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats,
        ::std::unique_ptr<::SecureStorage>                              serverTrustStoreStorage
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Social::GameConnectionInfo const& $getConnectionInfo() const;

    MCNAPI ::std::optional<::std::string> $getNetworkInfoString() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForNetworkEnableDisableListener();

    MCNAPI static void** $vftableForNetworkSystem();

    MCNAPI static void** $vftableForIPSupportInterface();
#endif
    // NOLINTEND
};
