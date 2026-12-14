#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/external/sigslot/has_slots.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class WorkerPool;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace NetherNet { class HttpConnection; }
namespace NetherNet { struct HttpRequest; }
namespace NetherNet { struct HttpResponse; }
namespace sigslot { class single_threaded; }
namespace webrtc { class Socket; }
// clang-format on

namespace NetherNet {

class HttpServer : public ::NetherNet::ContextProxy, public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ushort                                                        mPort;
    ::std::string                                                 mBindAddress;
    ::std::unique_ptr<::webrtc::Socket>                           mListenSocket;
    ::std::vector<::std::shared_ptr<::NetherNet::HttpConnection>> mConnections;
    ::TaskGroup                                                   mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HttpServer() /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<::NetherNet::HttpResponse>>
    onRequest(::NetherNet::HttpRequest request) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onConnectionClosed(::NetherNet::HttpConnection* conn);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _onListenReadEvent(::webrtc::Socket*);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpServer(::NetherNet::ContextProxy const&, ::WorkerPool&, ::Scheduler&, ushort, ::std::string);

    HttpServer(::NetherNet::HttpServer const&) = default;

    ::NetherNet::HttpServer& operator=(::NetherNet::HttpServer const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpServer();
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

    MCNAPI static void** $vftableForhas_slots();
#endif
    // NOLINTEND
};

} // namespace NetherNet
