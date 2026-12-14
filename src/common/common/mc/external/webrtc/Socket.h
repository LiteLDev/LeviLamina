#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BufferT.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class Socket {
public:
    // Socket inner types declare
    // clang-format off
    struct ReceiveBuffer;
    // clang-format on

    // Socket inner types define
    enum class ConnState : LL_PLATVAL_CA(int, uint){
        CS_CLOSED     = 0,
        CS_CONNECTING = 1,
        CS_CONNECTED  = 2,
    };

    enum class Option : LL_PLATVAL_CA(int, uint){
        OPT_DONTFRAGMENT         = 0,
        OPT_RCVBUF               = 1,
        OPT_SNDBUF               = 2,
        OPT_NODELAY              = 3,
        OPT_IPV6_V6ONLY          = 4,
        OPT_DSCP                 = 5,
        OPT_RTP_SENDTIME_EXTN_ID = 6,
        OPT_SEND_ECN             = 7,
        OPT_RECV_ECN             = 8,
        OPT_KEEPALIVE            = 9,
        OPT_TCP_KEEPCNT          = 10,
        OPT_TCP_KEEPIDLE         = 11,
        OPT_TCP_KEEPINTVL        = 12,
        OPT_TCP_USER_TIMEOUT     = 13,
        OPT_BROADCAST            = 14,
        OPT_IPV6_JOIN_GROUP      = 15,
        OPT_IPV6_MULTICAST_LOOP  = 16,
        OPT_IPV6_MULTICAST_IF    = 17,
    };

    struct ReceiveBuffer {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>                    mUnk4fef17;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkc4905f;
        ::ll::UntypedStorage<4, 4>                     mUnk569776;
        ::ll::UntypedStorage<8, 8>                     mUnk9fb418;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ReceiveBuffer();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ReceiveBuffer(::webrtc::BufferT<uchar, 0>&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ReceiveBuffer& operator=(ReceiveBuffer const&);
        ReceiveBuffer();
        ReceiveBuffer(ReceiveBuffer const&);
#endif

#if defined(LL_PLAT_A)
        ReceiveBuffer& operator=(ReceiveBuffer const&);
        ReceiveBuffer();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnk9b9c73;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnkf560be;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkbf4e80;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkfa989f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Socket();

    virtual ::webrtc::SocketAddress GetLocalAddress() const = 0;

    virtual ::webrtc::SocketAddress GetRemoteAddress() const = 0;

    virtual int Bind(::webrtc::SocketAddress const& addr) = 0;

    virtual int Connect(::webrtc::SocketAddress const& addr) = 0;

    virtual int Send(void const* pv, uint64 cb) = 0;

    virtual int SendTo(void const* pv, uint64 cb, ::webrtc::SocketAddress const& addr) = 0;

    virtual int Recv(void* pv, uint64 cb, int64* timestamp) = 0;

    virtual int RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp);

    virtual int RecvFrom(::webrtc::Socket::ReceiveBuffer& buffer);

    virtual int Listen(int backlog) = 0;

    virtual ::webrtc::Socket* Accept(::webrtc::SocketAddress* paddr) = 0;

    virtual int Close() = 0;

    virtual int GetError() const = 0;

    virtual void SetError(int error) = 0;

    virtual ::webrtc::Socket::ConnState GetState() const = 0;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) = 0;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Socket() = default;

    Socket(::webrtc::Socket const&) = default;

    ::webrtc::Socket& operator=(::webrtc::Socket const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp);

    MCNAPI int $RecvFrom(::webrtc::Socket::ReceiveBuffer& buffer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
