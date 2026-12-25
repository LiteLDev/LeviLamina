#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/Connection.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Environment; }
namespace webrtc { class Port; }
#if defined(LL_PLAT_A)
namespace webrtc { class ReceivedIpPacket; }
#endif
namespace webrtc { class StunMessage; }
namespace webrtc { class StunRequest; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0> class WeakPtr; }
// clang-format on

namespace webrtc {

class TCPConnection : public ::webrtc::Connection, public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb394cb;
    ::ll::UntypedStorage<4, 4> mUnkb2b91e;
    ::ll::UntypedStorage<1, 1> mUnk7eaf2d;
    ::ll::UntypedStorage<1, 1> mUnka159d9;
    ::ll::UntypedStorage<1, 1> mUnke653cb;
    ::ll::UntypedStorage<4, 4> mUnk7d2718;
    ::ll::UntypedStorage<8, 8> mUnk302a05;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TCPConnection() /*override*/;

    virtual int Send(void const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options) /*override*/;

    virtual int GetError() /*override*/;

    virtual void OnConnectionRequestResponse(::webrtc::StunRequest* req, ::webrtc::StunMessage* response) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TCPConnection(
        ::webrtc::Environment const&      env,
        ::webrtc::WeakPtr<::webrtc::Port> tcp_port,
        ::webrtc::Candidate const&        candidate,
        ::webrtc::AsyncPacketSocket*      socket
    );

    MCNAPI void ConnectSocketSignals(::webrtc::AsyncPacketSocket* socket);

    MCNAPI void CreateOutgoingTcpSocket();

    MCNAPI void DisconnectSocketSignals(::webrtc::AsyncPacketSocket* socket);

    MCNAPI void MaybeReconnect();

    MCNAPI void OnClose(::webrtc::AsyncPacketSocket* socket, int error);

    MCNAPI void OnConnect(::webrtc::AsyncPacketSocket* socket);

    MCNAPI void OnDestroyed(::webrtc::Connection* c);

#if defined(LL_PLAT_A)
    MCNAPI void OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);
#endif

    MCNAPI void OnReadyToSend(::webrtc::AsyncPacketSocket* socket);

    MCNAPI void OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TCPConnection& operator=(TCPConnection const&);
    TCPConnection();
    TCPConnection(TCPConnection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&      env,
        ::webrtc::WeakPtr<::webrtc::Port> tcp_port,
        ::webrtc::Candidate const&        candidate,
        ::webrtc::AsyncPacketSocket*      socket
    );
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
    MCNAPI int $Send(void const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI int $GetError();

    MCNAPI void $OnConnectionRequestResponse(::webrtc::StunRequest* req, ::webrtc::StunMessage* response);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForConnection();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
