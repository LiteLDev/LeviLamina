#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DiffServCodePoint.h"
#include "mc/external/webrtc/Port.h"
#include "mc/external/webrtc/PortInterface.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/Socket.h"
#include "mc/external/webrtc/TlsCertPolicy.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
#if defined(LL_PLAT_A)
namespace webrtc { class IPAddress; }
#endif
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class SSLCertificateVerifier; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunRequest; }
namespace webrtc { class TurnCustomizer; }
namespace webrtc { class TurnEntry; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct CreateRelayPortArgs; }
namespace webrtc { struct ProtocolAddress; }
namespace webrtc { struct RelayCredentials; }
namespace webrtc { struct SentPacketInfo; }
// clang-format on

namespace webrtc {

class TurnPort : public ::webrtc::Port {
public:
    // TurnPort inner types declare
    // clang-format off
    class CallbacksForTest;
    // clang-format on

    // TurnPort inner types define
    enum class PortState : LL_PLATVAL_CA(int, uint){
        STATE_CONNECTING   = 0,
        STATE_CONNECTED    = 1,
        STATE_READY        = 2,
        STATE_RECEIVEONLY  = 3,
        STATE_DISCONNECTED = 4,
    };

    using AttemptedServerSet = ::std::set<::webrtc::SocketAddress>;

    using SocketOptionsMap = ::std::map<::webrtc::Socket::Option, int>;

    class CallbacksForTest {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~CallbacksForTest() = default;

        virtual void OnTurnCreatePermissionResult(int) = 0;

        virtual void OnTurnRefreshResult(int) = 0;

        virtual void OnTurnPortClosed() = 0;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 80)>                    mUnk28a02f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk99a2f3;
    ::ll::UntypedStorage<4, 4>                                        mUnkb9776d;
    ::ll::UntypedStorage<8, 24>                                       mUnkd8ff12;
    ::ll::UntypedStorage<8, 24>                                       mUnk4f893d;
    ::ll::UntypedStorage<8, 8>                                        mUnk539f17;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)>                    mUnkff2451;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnk6f1cb8;
    ::ll::UntypedStorage<8, 16>                                       mUnk2e4731;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                    mUnkdee22a;
    ::ll::UntypedStorage<8, 8>                                        mUnkb64201;
    ::ll::UntypedStorage<4, 4>                                        mUnk36f5e5;
    ::ll::UntypedStorage<4, 4>                                        mUnk4c2713;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(88, 80)> mUnked13b8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk40ce13;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk252631;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk603bad;
    ::ll::UntypedStorage<4, 4>                                        mUnk58a1ba;
    ::ll::UntypedStorage<8, 24>                                       mUnk3eacb2;
    ::ll::UntypedStorage<4, 4>                                        mUnkea20ad;
    ::ll::UntypedStorage<4, 4>                                        mUnk98bddf;
    ::ll::UntypedStorage<8, 8>                                        mUnk853715;
    ::ll::UntypedStorage<8, 8>                                        mUnkf2b7d9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk71b3f6;
    ::ll::UntypedStorage<8, 8>                                        mUnk1dc339;
    ::ll::UntypedStorage<8, 8>                                        mUnk342c1f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TurnPort() /*override*/;

    virtual ::webrtc::ProtocolType GetProtocol() const /*override*/;

    virtual ::webrtc::TlsCertPolicy GetTlsCertPolicy() const;

    virtual void SetTlsCertPolicy(::webrtc::TlsCertPolicy tls_cert_policy);

    virtual ::std::vector<::std::string> GetTlsAlpnProtocols() const;

    virtual ::std::vector<::std::string> GetTlsEllipticCurves() const;

    virtual void PrepareAddress() /*override*/;

    virtual ::webrtc::Connection* CreateConnection(
        ::webrtc::Candidate const&               remote_candidate,
        ::webrtc::PortInterface::CandidateOrigin origin
    ) /*override*/;

    virtual int SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool                                      payload
    ) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int GetError() /*override*/;

    virtual bool
    HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet) /*override*/;

    virtual bool CanHandleIncomingPacketsFrom(::webrtc::SocketAddress const& addr) const /*override*/;

    virtual void SendBindingErrorResponse(
        ::webrtc::StunMessage*         message,
        ::webrtc::SocketAddress const& addr,
        int                            error_code,
        ::std::string_view             reason
    ) /*override*/;

    virtual void OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    virtual void
    OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet) /*override*/;

    virtual void OnReadyToSend(::webrtc::AsyncPacketSocket* socket);

    virtual bool SupportsProtocol(::std::string_view protocol) const /*override*/;

    virtual void HandleConnectionDestroyed(::webrtc::Connection* conn) /*override*/;

    virtual ::webrtc::DiffServCodePoint StunDscpValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TurnPort(
        ::webrtc::Port::PortParametersRef const&       args,
        ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket,
        ::webrtc::ProtocolAddress const&               server_address,
        ::webrtc::RelayCredentials const&              credentials,
        int                                            server_priority,
        ::std::vector<::std::string> const&            tls_alpn_protocols,
        ::std::vector<::std::string> const&            tls_elliptic_curves,
        ::webrtc::TurnCustomizer*                      customizer,
        ::webrtc::SSLCertificateVerifier*              tls_cert_verifier
    );

    MCNAPI TurnPort(
        ::webrtc::Port::PortParametersRef const& args,
        ushort                                   min_port,
        ushort                                   max_port,
        ::webrtc::ProtocolAddress const&         server_address,
        ::webrtc::RelayCredentials const&        credentials,
        int                                      server_priority,
        ::std::vector<::std::string> const&      tls_alpn_protocols,
        ::std::vector<::std::string> const&      tls_elliptic_curves,
        ::webrtc::TurnCustomizer*                customizer,
        ::webrtc::SSLCertificateVerifier*        tls_cert_verifier
    );

    MCNAPI void AddRequestAuthInfo(::webrtc::StunMessage* msg);

    MCNAPI void Close();

    MCNAPI bool CreateOrRefreshEntry(::webrtc::Connection* conn, int channel_number);

    MCNAPI bool CreateTurnClientSocket();

    MCNAPI void DispatchPacket(
        char const*                    data,
        uint64                         size,
        ::webrtc::SocketAddress const& remote_addr,
        ::webrtc::ProtocolType         proto,
        int64                          packet_time_us
    );

#if defined(LL_PLAT_A)
    MCNAPI bool FailAndPruneConnection(::webrtc::SocketAddress const& address);
#endif

    MCNAPI ::webrtc::TurnEntry* FindEntry(::webrtc::SocketAddress const& addr) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TurnEntry* FindEntry(ushort channel_id) const;
#endif

    MCNAPI ::webrtc::SocketAddress GetLocalAddress() const;

    MCNAPI void HandleChannelData(ushort channel_id, char const* data, uint64 size, int64 packet_time_us);

    MCNAPI void HandleDataIndication(char const* data, uint64 size, int64 packet_time_us);

#if defined(LL_PLAT_A)
    MCNAPI void HandleRefreshError();

    MCNAPI bool HasPermission(::webrtc::IPAddress const& ipaddr) const;

    MCNAPI void MaybeAddTurnLoggingId(::webrtc::StunMessage* msg);
#endif

    MCNAPI void OnAllocateError(int error_code, ::std::string_view reason);

    MCNAPI void OnAllocateMismatch();

#if defined(LL_PLAT_A)
    MCNAPI void OnAllocateRequestTimeout();

    MCNAPI void OnAllocateSuccess(::webrtc::SocketAddress const& address, ::webrtc::SocketAddress const& stun_address);
#endif

    MCNAPI void OnLocalNetworkAccessPermissionGranted();

    MCNAPI void OnRefreshError();

    MCNAPI void OnSendStunPacket(void const* data, uint64 size, ::webrtc::StunRequest* request);

#if defined(LL_PLAT_A)
    MCNAPI void OnSocketClose(::webrtc::AsyncPacketSocket* socket, int error);
#endif

    MCNAPI void OnSocketConnect(::webrtc::AsyncPacketSocket* socket);

#if defined(LL_PLAT_A)
    MCNAPI void OnStunAddress(::webrtc::SocketAddress const& address);
#endif

    MCNAPI ::std::string ReconstructServerUrl();

#if defined(LL_PLAT_A)
    MCNAPI void Release();

    MCNAPI void ResetNonce();
#endif

    MCNAPI void ResolveTurnAddress(::webrtc::SocketAddress const& address);

    MCNAPI bool ScheduleRefresh(uint lifetime);

#if defined(LL_PLAT_A)
    MCNAPI int Send(void const* data, uint64 len, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI void SendRequest(::webrtc::StunRequest* req, int delay);
#endif

    MCNAPI bool SetAlternateServer(::webrtc::SocketAddress const& address);

#if defined(LL_PLAT_A)
    MCNAPI void SetCallbacksForTest(::webrtc::TurnPort::CallbacksForTest* callbacks);
#endif

    MCNAPI void SetTurnLoggingId(::std::string_view turn_logging_id);

#if defined(LL_PLAT_A)
    MCNAPI void TryAlternateServer();

    MCNAPI bool TurnCustomizerAllowChannelData(void const* data, uint64 size, bool payload);

    MCNAPI void TurnCustomizerMaybeModifyOutgoingStunMessage(::webrtc::StunMessage* message);

    MCNAPI void UpdateHash();
#endif

    MCNAPI bool UpdateNonce(::webrtc::StunMessage* response);

#if !defined(LL_PLAT_A)
    MCNAPI void set_nonce(::std::string_view nonce);
#endif

    MCNAPI void set_realm(::std::string_view realm);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TurnPort& operator=(TurnPort const&);
    TurnPort();
    TurnPort(TurnPort const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool AllowedTurnPort(int port);

    MCNAPI static ::std::unique_ptr<::webrtc::TurnPort>
    Create(::webrtc::CreateRelayPortArgs const& args, ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket);

    MCNAPI static ::std::unique_ptr<::webrtc::TurnPort>
    Create(::webrtc::CreateRelayPortArgs const& args, int min_port, int max_port);

    MCNAPI static bool Validate(::webrtc::CreateRelayPortArgs const& args);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Port::PortParametersRef const&       args,
        ::std::shared_ptr<::webrtc::AsyncPacketSocket> socket,
        ::webrtc::ProtocolAddress const&               server_address,
        ::webrtc::RelayCredentials const&              credentials,
        int                                            server_priority,
        ::std::vector<::std::string> const&            tls_alpn_protocols,
        ::std::vector<::std::string> const&            tls_elliptic_curves,
        ::webrtc::TurnCustomizer*                      customizer,
        ::webrtc::SSLCertificateVerifier*              tls_cert_verifier
    );

    MCNAPI void* $constructor(
        ::webrtc::Port::PortParametersRef const& args,
        ushort                                   min_port,
        ushort                                   max_port,
        ::webrtc::ProtocolAddress const&         server_address,
        ::webrtc::RelayCredentials const&        credentials,
        int                                      server_priority,
        ::std::vector<::std::string> const&      tls_alpn_protocols,
        ::std::vector<::std::string> const&      tls_elliptic_curves,
        ::webrtc::TurnCustomizer*                customizer,
        ::webrtc::SSLCertificateVerifier*        tls_cert_verifier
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
    MCNAPI ::webrtc::ProtocolType $GetProtocol() const;

    MCNAPI ::webrtc::TlsCertPolicy $GetTlsCertPolicy() const;

    MCNAPI void $SetTlsCertPolicy(::webrtc::TlsCertPolicy tls_cert_policy);

    MCNAPI ::std::vector<::std::string> $GetTlsAlpnProtocols() const;

    MCNAPI ::std::vector<::std::string> $GetTlsEllipticCurves() const;

    MCNAPI void $PrepareAddress();

    MCNAPI ::webrtc::Connection*
    $CreateConnection(::webrtc::Candidate const& remote_candidate, ::webrtc::PortInterface::CandidateOrigin origin);

    MCNAPI int $SendTo(
        void const*                               data,
        uint64                                    size,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options,
        bool                                      payload
    );

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI int $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $GetError();

    MCNAPI bool $HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI bool $CanHandleIncomingPacketsFrom(::webrtc::SocketAddress const& addr) const;

    MCNAPI void $SendBindingErrorResponse(
        ::webrtc::StunMessage*         message,
        ::webrtc::SocketAddress const& addr,
        int                            error_code,
        ::std::string_view             reason
    );

    MCNAPI void $OnReadPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void $OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet);

    MCNAPI void $OnReadyToSend(::webrtc::AsyncPacketSocket* socket);

    MCNAPI bool $SupportsProtocol(::std::string_view protocol) const;

    MCNAPI void $HandleConnectionDestroyed(::webrtc::Connection* conn);

    MCNAPI ::webrtc::DiffServCodePoint $StunDscpValue() const;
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
