#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/AsyncPromise.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/nether_net/ILanEventHandler.h"
#include "mc/network/services/signaling/SignalingConsumerSignInOwner.h"

// auto generated forward declare list
// clang-format off
class SignalingService;
class TaskGroup;
struct NetherNetConnector;
namespace NetherNet { struct StunRelayServer; }
namespace NetherNet::LanEvents { struct MessageReceived; }
namespace NetherNet::LanEvents { struct MessageSent; }
namespace PlayerMessaging { struct NetworkID; }
// clang-format on

class SignalingServiceSignInJob : public ::NetherNet::ILanEventHandler,
                                  public ::std::enable_shared_from_this<::SignalingServiceSignInJob> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector> const> mNetherNetConnector;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::SignalingService> const>               mSignalingService;
    ::ll::TypedStorage<8, 72, ::SignalingConsumerSignInOwner>                            mSignalingConsumerSignInOwner;
    ::ll::TypedStorage<8, 8, ::std::unique_ptr<::TaskGroup> const>                       mTaskGroup;
    ::ll::TypedStorage<8, 16, ::Bedrock::PubSub::Subscription>                           mLanEvents;
    // NOLINTEND

#ifdef LL_PLAT_S
#else // LL_PLAT_C
public:
    // prevent constructor by default
    SignalingServiceSignInJob();

#endif
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignalingServiceSignInJob() /*override*/ = default;

    virtual void OnLanEvent(::NetherNet::LanEvents::MessageSent const& event) /*override*/;

    virtual void OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI SignalingServiceSignInJob(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&                        netherNetConnector,
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif

    MCNAPI void _handleRelayConfig(
        ::std::vector<::NetherNet::StunRelayServer> const&      config,
        ::Bedrock::Threading::AsyncPromise<::std::error_code>&& signInPromise
    ) const;

    MCNAPI ::Bedrock::Threading::Async<::std::error_code> signin(bool fetchRelayConfig);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI void* $ctor(
        ::Bedrock::NotNullNonOwnerPtr<::NetherNetConnector>&&                        netherNetConnector,
        ::std::shared_ptr<::SignalingService>                                        signalingService,
        ::Bedrock::Threading::Async<::std::optional<::PlayerMessaging::NetworkID>>&& playerMessagingId
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::MessageSent const& event);

    MCNAPI void $OnLanEvent(::NetherNet::LanEvents::MessageReceived const& event);
#endif


    // NOLINTEND
};
