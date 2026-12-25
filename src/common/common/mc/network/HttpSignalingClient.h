#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/NetworkID.h"
#if defined(LL_PLAT_S)
#include "mc/deps/nether_net/p2p/NetworkID.h"
#include "mc/deps/nether_net/realms/NetworkID.h"
#include "mc/platform/UUID.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet::SignalingEvents { struct MessageReceived; }
// clang-format on

class HttpSignalingClient : public ::NetherNet::ISignalingInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup                                                         mTaskGroup;
    ::NetherNet::NetworkID                                              mRemoteId;
    ::std::string                                                       mServerUrl;
    ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> mDispatcher;
    ::Bedrock::PubSub::Publisher<
        void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
        mEventDispatcher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~HttpSignalingClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~HttpSignalingClient() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    SendSignal(::NetherNet::NetworkID from, ::NetherNet::NetworkID to, ::std::string const& signal) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit HttpSignalingClient(::std::string serverUrl);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::NetherNet::NetworkID getRemoteId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit HttpSignalingClient(::std::string serverUrl);
#endif

    HttpSignalingClient(::std::string, ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpSignalingClient();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string serverUrl);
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
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::NetherNet::ESessionError> $SendSignal(
        ::NetherNet::NetworkID from,
        ::NetherNet::NetworkID to,
        ::std::string const&   signal
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $RegisterEventHandler(
        ::NetherNet::ISignalingEventHandler* handler
    );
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
