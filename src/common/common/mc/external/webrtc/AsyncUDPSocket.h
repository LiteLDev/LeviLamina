#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncPacketSocket.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
#if defined(LL_PLAT_A)
namespace webrtc { class SocketFactory; }
#endif
namespace webrtc { class UDPPort; }
namespace webrtc { struct AsyncSocketPacketOptions; }
// clang-format on

namespace webrtc {

class AsyncUDPSocket : public ::webrtc::AsyncPacketSocket {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk1f22de;
    ::ll::UntypedStorage<8, 8>  mUnk4c97cb;
    ::ll::UntypedStorage<1, 1>  mUnk4c1928;
    ::ll::UntypedStorage<8, 24> mUnk97eabf;
    ::ll::UntypedStorage<8, 16> mUnkf81dff;
    ::ll::UntypedStorage<8, 24> mUnk9fba6b;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnk1f22de;
        ::ll::UntypedStorage<8, 8> mUnk4c97cb;
    };
    ::ll::UntypedStorage<1, 1>  mUnk4c1928;
    ::ll::UntypedStorage<8, 24> mUnk97eabf;
    ::ll::UntypedStorage<8, 16> mUnkf81dff;
    ::ll::UntypedStorage<8, 24> mUnk9fba6b;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncUDPSocket() /*override*/;

    virtual ::webrtc::SocketAddress GetLocalAddress() const /*override*/;

    virtual ::webrtc::SocketAddress GetRemoteAddress() const /*override*/;

    virtual int Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options) /*override*/;

    virtual int SendTo(
        void const*                               pv,
        uint64                                    cb,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options
    ) /*override*/;

    virtual int Close() /*override*/;

    virtual ::webrtc::AsyncPacketSocket::State GetState() const /*override*/;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual int GetError() const /*override*/;

    virtual void SetError(int error) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncUDPSocket(::webrtc::Socket* socket);

    MCNAPI void AddOwner(::webrtc::UDPPort* owner);

    MCNAPI void OnReadEvent(::webrtc::Socket* socket);

    MCNAPI void OnWriteEvent(::webrtc::Socket* socket);

    MCNAPI void RemoveOwner(::webrtc::UDPPort* owner);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncUDPSocket& operator=(AsyncUDPSocket const&);
    AsyncUDPSocket();
    AsyncUDPSocket(AsyncUDPSocket const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::AsyncUDPSocket*
    Create(::webrtc::Socket* socket, ::webrtc::SocketAddress const& bind_address);

    MCNAPI static ::webrtc::AsyncUDPSocket*
    Create(::webrtc::SocketFactory* factory, ::webrtc::SocketAddress const& bind_address);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Socket* socket);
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
    MCNAPI ::webrtc::SocketAddress $GetLocalAddress() const;

    MCNAPI ::webrtc::SocketAddress $GetRemoteAddress() const;

    MCNAPI int $Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI int $SendTo(
        void const*                               pv,
        uint64                                    cb,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options
    );

    MCNAPI int $Close();

    MCNAPI ::webrtc::AsyncPacketSocket::State $GetState() const;

    MCNAPI int $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI int $GetError() const;

    MCNAPI void $SetError(int error);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
