#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/ContextProxy.h"
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/sigslot/signal_with_thread_policy.h"
#include "mc/external/webrtc/scoped_refptr.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class HttpServer; }
namespace sigslot { class single_threaded; }
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class Socket; }
// clang-format on

namespace NetherNet {

class HttpConnection : public ::NetherNet::ContextProxy,
                       public LL_PLATVAL_CA(
                           ::sigslot::has_slots,
                           ::std::enable_shared_from_this
                       )<LL_PLATVAL_CA(::sigslot::single_threaded, ::NetherNet::HttpConnection)>,
                       public LL_PLATVAL_CA(
                           ::std::enable_shared_from_this,
                           ::sigslot::has_slots
                       )<LL_PLATVAL_CA(::NetherNet::HttpConnection, ::sigslot::single_threaded)> {
public:
    // member variables
    // NOLINTBEGIN
    ::sigslot::signal_with_thread_policy<::sigslot::single_threaded, ::NetherNet::HttpConnection*> SignalClosed;
    ::NetherNet::HttpServer&                                                                       mServer;
    ::std::unique_ptr<::webrtc::Socket>                                                            mSocket;
    ::std::string                                                                                  mBuffer;
    ::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>                                       mSafetyFlag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HttpConnection() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onCloseEvent(::webrtc::Socket*, int);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _onReadEvent(::webrtc::Socket*);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HttpConnection(::NetherNet::HttpServer&, ::std::unique_ptr<::webrtc::Socket>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpConnection& operator=(HttpConnection const&);
    HttpConnection();
    HttpConnection(HttpConnection const&);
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
