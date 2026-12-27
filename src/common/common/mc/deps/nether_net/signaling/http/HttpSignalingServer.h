#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/nether_net/signaling/MessageReceived.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/nether_net/ESessionError.h"
#include "mc/deps/nether_net/ISignalingInterface.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/nether_net/signaling/http/HttpServer.h"
#include "mc/external/webrtc/scoped_refptr.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
namespace NetherNet { class ContextProxy; }
namespace NetherNet { struct HttpRequest; }
namespace NetherNet { struct HttpResponse; }
namespace NetherNet { struct ISignalingEventHandler; }
namespace NetherNet::SignalingEvents { struct MessageReceived; }
namespace webrtc { class PendingTaskSafetyFlag; }
// clang-format on

namespace NetherNet {

class HttpSignalingServer : public ::NetherNet::HttpServer, public ::NetherNet::ISignalingInterface {
public:
    // HttpSignalingServer inner types define
    using PendingKey = ::std::pair<::NetherNet::NetworkID, ::std::string>;

    using ResponsePromise = ::Bedrock::Threading::AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>>;

#if !defined(LL_PLAT_A)
    using ResponseResult = ::Bedrock::Result<::NetherNet::HttpResponse>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<
        ::std::pair<::NetherNet::NetworkID, ::std::string>,
        ::Bedrock::Threading::AsyncPromise<::Bedrock::Result<::NetherNet::HttpResponse>>>
        mPendingJoinPromises;
    ::Bedrock::PubSub::Publisher<
        void(::std::variant<::NetherNet::SignalingEvents::MessageReceived> const&),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
                                                                    mEventDispatcher;
    ::brstd::move_only_function<::Bedrock::Result<::std::string>()> mGetServerInfo;
    ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>        mSafetyFlag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HttpSignalingServer() /*override*/;

    virtual ::Bedrock::Threading::Async<::NetherNet::ESessionError>
    SendSignal(::NetherNet::NetworkID, ::NetherNet::NetworkID to, ::std::string const& signal) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    RegisterEventHandler(::NetherNet::ISignalingEventHandler* handler) /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<::NetherNet::HttpResponse>>
    onRequest(::NetherNet::HttpRequest request) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpSignalingServer(
        ::NetherNet::ContextProxy const&,
        ::WorkerPool&,
        ::Scheduler&,
        ushort,
        ::std::string,
        ::brstd::move_only_function<::Bedrock::Result<::std::string>()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpSignalingServer();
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::NetherNet::ESessionError> $SendSignal(
        ::NetherNet::NetworkID,
        ::NetherNet::NetworkID to,
        ::std::string const&   signal
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $RegisterEventHandler(
        ::NetherNet::ISignalingEventHandler* handler
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Threading::Async<::Bedrock::Result<::NetherNet::HttpResponse>> $onRequest(
        ::NetherNet::HttpRequest request
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForISignalingInterface();

    MCNAPI static void** $vftableForhas_slots();
#endif
    // NOLINTEND
};

} // namespace NetherNet

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::NetherNet::HttpSignalingServer, $SendSignal, ::Bedrock::Threading::Async<::NetherNet::ESessionError>(::NetherNet::NetworkID, ::NetherNet::NetworkID, ::std::string const&), ::NetherNet::ISignalingInterface);
LL_VIRTUAL_THIS_BASE(::NetherNet::HttpSignalingServer, $RegisterEventHandler, ::Bedrock::PubSub::Subscription(::NetherNet::ISignalingEventHandler*), ::NetherNet::ISignalingInterface);
#endif
// clang-format on
// NOLINTEND
