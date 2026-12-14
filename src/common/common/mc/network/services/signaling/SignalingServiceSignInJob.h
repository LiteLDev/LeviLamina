#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/deps/core/threading/TaskGroup.h"
#endif
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ILanEventHandler.h"
#if defined(LL_PLAT_A)
#include "mc/network/services/signaling/SignalServiceConnectStage.h"
#endif
#include "mc/network/services/signaling/SignalingConsumerSignInOwner.h"
#if defined(LL_PLAT_S)
#include "mc/network/services/signaling/player_messaging/NetworkID.h"
#include "mc/platform/UUID.h"
#endif

// auto generated forward declare list
// clang-format off
class SignalingService;
#if !defined(LL_PLAT_S)
class TaskGroup;
#endif
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
#if defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
namespace NetherNet { struct StunRelayServer; }
namespace NetherNet::LanEvents { struct MessageReceived; }
namespace NetherNet::LanEvents { struct MessageSent; }
#if !defined(LL_PLAT_S)
namespace PlayerMessaging { struct NetworkID; }
#endif
struct NetherNetConnector;
// clang-format on

class SignalingServiceSignInJob : public ::NetherNet::ILanEventHandler,
                                  public ::std::enable_shared_from_this<::SignalingServiceSignInJob> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector> const mNetherNetConnector;
    ::std::shared_ptr<::SignalingService> const               mSignalingService;
    ::SignalingConsumerSignInOwner                            mSignalingConsumerSignInOwner;
    ::std::unique_ptr<::TaskGroup> const                      mTaskGroup;
    ::Bedrock::PubSub::Subscription                           mLanEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~SignalingServiceSignInJob() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~SignalingServiceSignInJob() /*override*/;
#endif

    virtual void OnLanEvent(::NetherNet::LanEvents::MessageSent const& event) /*override*/;

    virtual void OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SignalingServiceSignInJob(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&                        netherNetConnector,
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _fireEventSignalServiceConnect(::SignalServiceConnectStage stage, ::Json::Value const& properties) const;
#endif

    MCNAPI void _handleRelayConfig(
        ::std::vector<::NetherNet::StunRelayServer> const&      config,
        ::Bedrock::Threading::AsyncPromise<::std::error_code>&& signInPromise
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerMessaging::NetworkID getId() const;

    MCNAPI bool isSignedIn() const;
#endif

    MCNAPI ::Bedrock::Threading::Async<::std::error_code> signin(bool fetchRelayConfig);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SignalingServiceSignInJob(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&                        netherNetConnector,
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignalingServiceSignInJob();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&                        netherNetConnector,
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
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
    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::MessageSent const& event);

    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
