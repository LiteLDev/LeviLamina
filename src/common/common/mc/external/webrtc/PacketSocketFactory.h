#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class AsyncListenSocket; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class SocketAddress; }
namespace webrtc { struct PacketSocketTcpOptions; }
// clang-format on

namespace webrtc {

class PacketSocketFactory {
public:
    // PacketSocketFactory inner types define
    enum class Options : LL_PLATVAL_CA(int, uint){
        Stun        = LL_PLATVAL_CA(1, 1u) << 2,
        Tls         = LL_PLATVAL_CA(1, 1u) << 1,
        TlsFake     = LL_PLATVAL_CA(1, 1u) << 0,
        TlsInsecure = LL_PLATVAL_CA(1, 1u) << 3,
        Ssltcp      = LL_PLATVAL_CA(1, 1u) << 0,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PacketSocketFactory() = default;

    virtual ::std::unique_ptr<::webrtc::AsyncPacketSocket>
    CreateUdpSocket(::webrtc::SocketAddress const& address, ushort min_port, ushort max_port) = 0;

    virtual ::std::shared_ptr<::webrtc::AsyncPacketSocket>
    CreateGlobalUdpSocket(::webrtc::SocketAddress const& address, ushort minPort, ushort maxPort) = 0;

    virtual ::std::unique_ptr<::webrtc::AsyncListenSocket>
    CreateServerTcpSocket(::webrtc::SocketAddress const&, ushort, ushort, int) = 0;

    virtual ::std::unique_ptr<::webrtc::AsyncPacketSocket> CreateClientTcpSocket(
        ::webrtc::SocketAddress const&,
        ::webrtc::SocketAddress const&,
        ::webrtc::PacketSocketTcpOptions const&
    ) = 0;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> CreateAsyncDnsResolver() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PacketSocketFactory() = default;

    PacketSocketFactory(::webrtc::PacketSocketFactory const&) = default;

    ::webrtc::PacketSocketFactory& operator=(::webrtc::PacketSocketFactory const&) = default;
    // NOLINTEND
};

} // namespace webrtc
