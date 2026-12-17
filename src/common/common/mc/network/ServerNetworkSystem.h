#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/nether_net/LogSeverity.h"
#include "mc/network/NetworkSystem.h"
#include "mc/network/PacketGroupDefinition.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IPacketSerializationController;
class NetworkDebugManager;
class NetworkIdentifier;
class NetworkSessionOwner;
class NetworkStatistics;
class PrivateKeyManager;
class Scheduler;
class SignalingService;
#if !defined(LL_PLAT_S)
class SignalingServiceSignInJob;
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace NetherNet { struct NetworkID; }
#if !defined(LL_PLAT_S)
namespace PlayerMessaging { struct NetworkID; }
#endif
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct ConnectionDefinition;
struct NetworkSettingOptions;
struct NetworkSystemToggles;
struct PortConfiguration;
// clang-format on

class ServerNetworkSystem : public ::Bedrock::EnableNonOwnerReferences, public ::NetworkSystem {
public:
    // ServerNetworkSystem inner types define
    using DependencyFactory = ::brstd::function_ref<::NetworkSystem::Dependencies()>;

    using StatisticsFactory = ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerNetworkSystem() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerNetworkSystem(
        ::Scheduler&                                                 receiveThread,
        ::std::vector<::std::string> const&                          overrideBroadcastAddresses,
        ::NetworkSystemToggles const&                                networkToggles,
        ::Bedrock::NonOwnerPointer<::NetworkDebugManager>            networkDebugManager,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>                 appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>         networkSessionOwner,
        ::NetworkSettingOptions const&                               networkSettingOption,
        ::PortConfiguration const&                                   portConfig,
        ::NetherNet::LogSeverity                                     defaultLogSeverity,
        ::std::optional<::NetherNet::NetworkID>                      networkId,
        ::Bedrock::NonOwnerPointer<::SignalingService>               signalingService,
        ::std::optional<::PacketGroupDefinition::PacketGroupBuilder> packetGroupBuilder,
        ::std::unique_ptr<::IPacketSerializationController>          packetController,
        ::std::shared_ptr<void>                                      httpLibraryToken
    );

#if defined(LL_PLAT_A)
    MCNAPI ServerNetworkSystem(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::SignalingServiceSignInJob> createSignalingServiceSigninJobIfNeeded(
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetworkIdentifier getLocalNetworkId() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getMultiplayerCorrelationId() const;

    MCNAPI ::NetworkIdentifier getPrimaryNetworkId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool host(::ConnectionDefinition const& definition, ::PrivateKeyManager const& keys);

#if !defined(LL_PLAT_C)
    MCNAPI void reloadPacketLimitConfig(::PacketGroupDefinition::PacketGroupBuilder&& packetGroupBuilder);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerNetworkSystem(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNetworkSystem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Scheduler&                                                 receiveThread,
        ::std::vector<::std::string> const&                          overrideBroadcastAddresses,
        ::NetworkSystemToggles const&                                networkToggles,
        ::Bedrock::NonOwnerPointer<::NetworkDebugManager>            networkDebugManager,
        ::Bedrock::NotNullNonOwnerPtr<::AppPlatform>                 appPlatform,
        ::Bedrock::NotNullNonOwnerPtr<::NetworkSessionOwner>         networkSessionOwner,
        ::NetworkSettingOptions const&                               networkSettingOption,
        ::PortConfiguration const&                                   portConfig,
        ::NetherNet::LogSeverity                                     defaultLogSeverity,
        ::std::optional<::NetherNet::NetworkID>                      networkId,
        ::Bedrock::NonOwnerPointer<::SignalingService>               signalingService,
        ::std::optional<::PacketGroupDefinition::PacketGroupBuilder> packetGroupBuilder,
        ::std::unique_ptr<::IPacketSerializationController>          packetController,
        ::std::shared_ptr<void>                                      httpLibraryToken
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::brstd::function_ref<::NetworkSystem::Dependencies()>          dependencies,
        ::brstd::function_ref<::std::unique_ptr<::NetworkStatistics>()> stats
    );
#endif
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

    MCNAPI static void** $vftableForNetworkEnableDisableListener();

    MCNAPI static void** $vftableForNetworkSystem();

    MCNAPI static void** $vftableForIPSupportInterface();
#endif
    // NOLINTEND
};
