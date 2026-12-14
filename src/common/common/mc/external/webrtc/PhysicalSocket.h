#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/EcnMarking.h"
#endif
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace sigslot { class single_threaded; }
#if defined(LL_PLAT_A)
namespace webrtc { class AsyncDnsResolverResult; }
#endif
namespace webrtc { class PhysicalSocketServer; }
namespace webrtc { class SocketAddress; }
struct sockaddr;
// clang-format on

namespace webrtc {

class PhysicalSocket : public ::webrtc::Socket, public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                     mUnke79604;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(8, 4)> LL_PLATVAL_CA(mUnk260dba, mUnk260507);
    ::ll::UntypedStorage<1, 1>                                     mUnkff94eb;
    ::ll::UntypedStorage<4, 4>                                     mUnkd8022d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                  mUnk5460f0;
    ::ll::UntypedStorage<4, 4>                                     mUnk5ab5df;
    ::ll::UntypedStorage<4, 4>                                     mUnk33d141;
    ::ll::UntypedStorage<8, 8>                                     mUnk4c9a8c;
    ::ll::UntypedStorage<1, 1>                                     mUnkca0028;
    ::ll::UntypedStorage<1, 1>                                     mUnkcb5cda;
    ::ll::UntypedStorage<1, 1>                                     mUnkdc99a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PhysicalSocket() /*override*/;

    virtual bool Create(int family, int type);

    virtual ::webrtc::SocketAddress GetLocalAddress() const /*override*/;

    virtual ::webrtc::SocketAddress GetRemoteAddress() const /*override*/;

    virtual int Bind(::webrtc::SocketAddress const& bind_addr) /*override*/;

    virtual int Connect(::webrtc::SocketAddress const& addr) /*override*/;

    virtual int GetError() const /*override*/;

    virtual void SetError(int error) /*override*/;

    virtual ::webrtc::Socket::ConnState GetState() const /*override*/;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual int Send(void const* pv, uint64 cb) /*override*/;

    virtual int SendTo(void const* buffer, uint64 length, ::webrtc::SocketAddress const& addr) /*override*/;

    virtual int Recv(void* buffer, uint64 length, int64* timestamp) /*override*/;

#if defined(LL_PLAT_A)
    virtual int RecvFrom(void* buffer, uint64 length, ::webrtc::SocketAddress* out_addr, int64* timestamp) /*override*/;
#endif

    virtual int RecvFrom(::webrtc::Socket::ReceiveBuffer& buffer) /*override*/;

#if !defined(LL_PLAT_A)
    virtual int RecvFrom(void* buffer, uint64 length, ::webrtc::SocketAddress* out_addr, int64* timestamp) /*override*/;
#endif

    virtual int Listen(int backlog) /*override*/;

    virtual ::webrtc::Socket* Accept(::webrtc::SocketAddress* out_addr) /*override*/;

    virtual int Close() /*override*/;

#if !defined(LL_PLAT_A)
    virtual uint64 DoAccept(uint64 socket, ::sockaddr* addr, int* addrlen);

    virtual int DoSend(uint64 socket, char const* buf, int len, int flags);

    virtual int DoSendTo(uint64 socket, char const* buf, int len, int flags, ::sockaddr const* dest_addr, int addrlen);
#endif

#if defined(LL_PLAT_A)
    virtual int DoAccept(int socket, ::sockaddr* addr, uint* addrlen);

    virtual int DoSend(int socket, char const* buf, int len, int flags);

    virtual int DoSendTo(int socket, char const* buf, int len, int flags, ::sockaddr const* dest_addr, uint addrlen);
#endif

    virtual void SetEnabledEvents(uchar events);

    virtual void EnableEvents(uchar events);

    virtual void DisableEvents(uchar events);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI PhysicalSocket(::webrtc::PhysicalSocketServer* ss, uint64 s);
#endif

    MCNAPI int DoConnect(::webrtc::SocketAddress const& connect_addr);

#if defined(LL_PLAT_A)
    MCNAPI int DoReadFromSocket(
        void*                    buffer,
        uint64                   length,
        ::webrtc::SocketAddress* out_addr,
        int64*                   timestamp,
        ::webrtc::EcnMarking*    ecn
    );

    MCNAPI void MaybeRemapSendError();

    MCNAPI void OnResolveResult(::webrtc::AsyncDnsResolverResult const& result);
#endif

    MCNAPI int SetOption(::webrtc::Socket::Option opt, void const* value, uint64 size);

    MCNAPI int TranslateOption(::webrtc::Socket::Option opt, int* slevel, int* sopt);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateLastError();

    MCNAPI PhysicalSocket(::webrtc::PhysicalSocketServer* ss, int s);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PhysicalSocket& operator=(PhysicalSocket const&);
    PhysicalSocket();
    PhysicalSocket(PhysicalSocket const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PhysicalSocketServer* ss, uint64 s);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::PhysicalSocketServer* ss, int s);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $Create(int family, int type);

    MCNAPI ::webrtc::SocketAddress $GetLocalAddress() const;

    MCNAPI ::webrtc::SocketAddress $GetRemoteAddress() const;

    MCNAPI int $Bind(::webrtc::SocketAddress const& bind_addr);

    MCNAPI int $Connect(::webrtc::SocketAddress const& addr);

    MCNAPI int $GetError() const;

    MCNAPI void $SetError(int error);

    MCNAPI ::webrtc::Socket::ConnState $GetState() const;

    MCNAPI int $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI int $Send(void const* pv, uint64 cb);

    MCNAPI int $SendTo(void const* buffer, uint64 length, ::webrtc::SocketAddress const& addr);

    MCNAPI int $Recv(void* buffer, uint64 length, int64* timestamp);

#if defined(LL_PLAT_A)
    MCNAPI int $RecvFrom(void* buffer, uint64 length, ::webrtc::SocketAddress* out_addr, int64* timestamp);
#endif

    MCNAPI int $RecvFrom(::webrtc::Socket::ReceiveBuffer& buffer);

#if !defined(LL_PLAT_A)
    MCNAPI int $RecvFrom(void* buffer, uint64 length, ::webrtc::SocketAddress* out_addr, int64* timestamp);
#endif

    MCNAPI int $Listen(int backlog);

    MCNAPI ::webrtc::Socket* $Accept(::webrtc::SocketAddress* out_addr);

    MCNAPI int $Close();

#if !defined(LL_PLAT_A)
    MCNAPI uint64 $DoAccept(uint64 socket, ::sockaddr* addr, int* addrlen);

    MCNAPI int $DoSend(uint64 socket, char const* buf, int len, int flags);

    MCNAPI int $DoSendTo(uint64 socket, char const* buf, int len, int flags, ::sockaddr const* dest_addr, int addrlen);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int $DoAccept(int socket, ::sockaddr* addr, uint* addrlen);

    MCNAPI int $DoSend(int socket, char const* buf, int len, int flags);

    MCNAPI int $DoSendTo(int socket, char const* buf, int len, int flags, ::sockaddr const* dest_addr, uint addrlen);
#endif

    MCNAPI void $SetEnabledEvents(uchar events);

    MCNAPI void $EnableEvents(uchar events);

    MCNAPI void $DisableEvents(uchar events);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForSocket();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
