#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DiffServCodePoint.h"
#include "mc/external/webrtc/IceCandidateType.h"
#include "mc/external/webrtc/Port.h"
#include "mc/external/webrtc/PortInterface.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class PacketSocketFactory; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StunRequest; }
namespace webrtc { class StunStats; }
namespace webrtc { class TimeDelta; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct SentPacketInfo; }
// clang-format on

namespace webrtc {

class UDPPort : public ::webrtc::Port {
public:
    // UDPPort inner types declare
    // clang-format off
    class AddressResolver;
    // clang-format on

    // UDPPort inner types define
    class AddressResolver {
    public:
        // AddressResolver inner types define
        using ResolverMap = ::std::map<::webrtc::SocketAddress, ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>>;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                                        mUnk6d6c5f;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb2cb95;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk3823ce;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI AddressResolver(
            ::webrtc::PacketSocketFactory*                             factory,
            ::std::function<void(::webrtc::SocketAddress const&, int)> done_callback
        );

        MCNAPI bool
        GetResolvedAddress(::webrtc::SocketAddress const& input, int family, ::webrtc::SocketAddress* output) const;
#endif

        MCNAPI void Resolve(::webrtc::SocketAddress const& address, int family, ::webrtc::FieldTrialsView const&);
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AddressResolver(
            ::webrtc::PacketSocketFactory*                             factory,
            ::std::function<void(::webrtc::SocketAddress const&, int)> done_callback
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AddressResolver& operator=(AddressResolver const&);
        AddressResolver();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::webrtc::PacketSocketFactory*                             factory,
            ::std::function<void(::webrtc::SocketAddress const&, int)> done_callback
        );
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkd785e1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk8850c5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkab8085;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(88, 80)> mUnkb5bc80;
    ::ll::UntypedStorage<8, 24>                                       mUnk1f7b4a;
    ::ll::UntypedStorage<8, 16>                                       mUnk3bbae2;
    ::ll::UntypedStorage<4, 4>                                        mUnkc9dd20;
    ::ll::UntypedStorage<4, 4>                                        mUnke53d64;
    ::ll::UntypedStorage<8, 8>                                        mUnk9b561c;
    ::ll::UntypedStorage<1, 1>                                        mUnkce4e55;
    ::ll::UntypedStorage<4, 4>                                        mUnk151523;
    ::ll::UntypedStorage<8, 8>                                        mUnk305c5d;
    ::ll::UntypedStorage<4, 4>                                        mUnk2d60a0;
    ::ll::UntypedStorage<8, 24>                                       mUnkbb3e95;
    ::ll::UntypedStorage<1, 1>                                        mUnk865d69;
    ::ll::UntypedStorage<1, 1>                                        mUnk9b90d7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UDPPort() /*override*/;

    virtual void PrepareAddress() /*override*/;

    virtual ::webrtc::Connection*
    CreateConnection(::webrtc::Candidate const& address, ::webrtc::PortInterface::CandidateOrigin) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int GetError() /*override*/;

    virtual bool
    HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet) /*override*/;

    virtual bool SupportsProtocol(::std::string_view protocol) const /*override*/;

    virtual ::webrtc::ProtocolType GetProtocol() const /*override*/;

    virtual void GetStunStats(::std::optional<::webrtc::StunStats>* stats) /*override*/;

    virtual int SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool
    ) /*override*/;

    virtual void UpdateNetworkCost() /*override*/;

    virtual ::webrtc::DiffServCodePoint StunDscpValue() const /*override*/;

    virtual void PostAddAddress(bool is_final) /*override*/;

    virtual void OnSentPacket(::webrtc::AsyncPacketSocket*, ::webrtc::SentPacketInfo const& sent_packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI UDPPort(
        ::webrtc::Port::PortParametersRef const&       args,
        ::webrtc::IceCandidateType                     type,
        ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket,
        bool                                           emit_local_for_anyaddress
    );

    MCNAPI UDPPort(
        ::webrtc::Port::PortParametersRef const& args,
        ::webrtc::IceCandidateType               type,
        ushort                                   min_port,
        ushort                                   max_port,
        bool                                     emit_local_for_anyaddress
    );

#if defined(LL_PLAT_A)
    MCNAPI bool HasStunCandidateWithAddress(::webrtc::SocketAddress const& addr) const;
#endif

    MCNAPI bool Init();

#if defined(LL_PLAT_A)
    MCNAPI void MaybePrepareStunCandidate();
#endif

    MCNAPI bool MaybeSetDefaultLocalAddress(::webrtc::SocketAddress* addr) const;

    MCNAPI void MaybeSetPortCompleteOrError();

    MCNAPI void OnLocalAddressReady(::webrtc::AsyncPacketSocket*, ::webrtc::SocketAddress const& address);

    MCNAPI void OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void OnReadyToSend(::webrtc::AsyncPacketSocket*);

    MCNAPI void OnResolveResult(::webrtc::SocketAddress const& input, int error);

    MCNAPI void OnSendPacket(void const* data, uint64 size, ::webrtc::StunRequest* req);

    MCNAPI void OnStunBindingOrResolveRequestFailed(
        ::webrtc::SocketAddress const& stun_server_addr,
        int                            error_code,
        ::std::string_view             reason
    );

    MCNAPI void OnStunBindingRequestSucceeded(
        ::webrtc::TimeDelta            rtt,
        ::webrtc::SocketAddress const& stun_server_addr,
        ::webrtc::SocketAddress const& stun_reflected_addr
    );

    MCNAPI void ResolveStunAddress(::webrtc::SocketAddress const& stun_addr);

    MCNAPI void SendStunBindingRequest(::webrtc::SocketAddress const& stun_addr);

    MCNAPI void SendStunBindingRequests();

    MCNAPI void set_stun_keepalive_delay(::std::optional<int> const& delay);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UDPPort& operator=(UDPPort const&);
    UDPPort();
    UDPPort(UDPPort const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::UDPPort> Create(
        ::webrtc::Port::PortParametersRef const&       args,
        ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket,
        bool                                           emit_local_for_anyaddress,
        ::std::optional<int>                           stun_keepalive_interval
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Port::PortParametersRef const&       args,
        ::webrtc::IceCandidateType                     type,
        ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket,
        bool                                           emit_local_for_anyaddress
    );

    MCNAPI void* $constructor(
        ::webrtc::Port::PortParametersRef const& args,
        ::webrtc::IceCandidateType               type,
        ushort                                   min_port,
        ushort                                   max_port,
        bool                                     emit_local_for_anyaddress
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $PrepareAddress();

    MCNAPI ::webrtc::Connection*
    $CreateConnection(::webrtc::Candidate const& address, ::webrtc::PortInterface::CandidateOrigin);

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI int $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $GetError();

    MCNAPI bool $HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI bool $SupportsProtocol(::std::string_view protocol) const;

    MCNAPI ::webrtc::ProtocolType $GetProtocol() const;

    MCNAPI void $GetStunStats(::std::optional<::webrtc::StunStats>* stats);

    MCNAPI int $SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool
    );

    MCNAPI void $UpdateNetworkCost();

    MCNAPI ::webrtc::DiffServCodePoint $StunDscpValue() const;

    MCNAPI void $PostAddAddress(bool is_final);

    MCNAPI void $OnSentPacket(::webrtc::AsyncPacketSocket*, ::webrtc::SentPacketInfo const& sent_packet);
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
