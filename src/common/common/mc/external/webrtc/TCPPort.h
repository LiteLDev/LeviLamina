#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Port.h"
#include "mc/external/webrtc/PortInterface.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncListenSocket; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
#if defined(LL_PLAT_A)
namespace webrtc { class ReceivedIpPacket; }
#endif
namespace webrtc { class SocketAddress; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct SentPacketInfo; }
// clang-format on

namespace webrtc {

class TCPPort : public ::webrtc::Port {
public:
    // TCPPort inner types declare
    // clang-format off
    struct Incoming;
    // clang-format on

    // TCPPort inner types define
    struct Incoming {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkdb1392;
        ::ll::UntypedStorage<8, 8>                     mUnk964f04;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Incoming();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Incoming& operator=(Incoming const&);
        Incoming();
        Incoming(Incoming const&);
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
    ::ll::UntypedStorage<1, 1>                     mUnkf9ba3b;
    ::ll::UntypedStorage<8, 8>                     mUnk6d5a7f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk368c72;
    ::ll::UntypedStorage<4, 4>                     mUnk2b319f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkd81933;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TCPPort() /*override*/;

    virtual ::webrtc::Connection*
    CreateConnection(::webrtc::Candidate const& address, ::webrtc::PortInterface::CandidateOrigin origin) /*override*/;

    virtual void PrepareAddress() /*override*/;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual int GetError() /*override*/;

    virtual bool SupportsProtocol(::std::string_view protocol) const /*override*/;

    virtual ::webrtc::ProtocolType GetProtocol() const /*override*/;

    virtual int SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool                                      payload
    ) /*override*/;

    virtual void
    OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TCPPort(::webrtc::Port::PortParametersRef const& args, ushort min_port, ushort max_port, bool allow_listen);

    MCNAPI ::webrtc::AsyncPacketSocket* GetIncoming(::webrtc::SocketAddress const& addr, bool remove);

    MCNAPI void OnNewConnection(::webrtc::AsyncListenSocket* socket, ::webrtc::AsyncPacketSocket* new_socket);

#if defined(LL_PLAT_A)
    MCNAPI void OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);
#endif

    MCNAPI void OnReadyToSend(::webrtc::AsyncPacketSocket* socket);

    MCNAPI void TryCreateServerSocket();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TCPPort& operator=(TCPPort const&);
    TCPPort();
    TCPPort(TCPPort const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::Port::PortParametersRef const& args, ushort min_port, ushort max_port, bool allow_listen);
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
    MCNAPI ::webrtc::Connection*
    $CreateConnection(::webrtc::Candidate const& address, ::webrtc::PortInterface::CandidateOrigin origin);

    MCNAPI void $PrepareAddress();

    MCNAPI int $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI int $GetError();

    MCNAPI bool $SupportsProtocol(::std::string_view protocol) const;

    MCNAPI ::webrtc::ProtocolType $GetProtocol() const;

    MCNAPI int $SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool                                      payload
    );

    MCNAPI void $OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForPortInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
