#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DtlsTransportInternal.h"
#include "mc/external/webrtc/DtlsTransportState.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/SSLHandshakeError.h"
#endif
#include "mc/external/webrtc/SSLProtocolVersion.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace absl { template <typename T0> class AnyInvocable; }
#endif
namespace webrtc { class Environment; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCError; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class SSLCertChain; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct CryptoOptions; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class DtlsTransportInternalImpl : public ::webrtc::DtlsTransportInternal {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk235f28;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk3d2abd;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk3d2abd;
#endif
    ::ll::UntypedStorage<4, 4>                                          mUnke3877d;
    ::ll::UntypedStorage<4, 4>                                          mUnkf85b08;
    ::ll::UntypedStorage<8, 8>                                          mUnkafb9f7;
    ::ll::UntypedStorage<8, 8>                                          mUnkb26a84;
    ::ll::UntypedStorage<8, 8>                                          mUnk4aa3bb;
    ::ll::UntypedStorage<8, 24>                                         mUnk8aaedc;
    ::ll::UntypedStorage<8, 24>                                         mUnk5229eb;
    ::ll::UntypedStorage<1, 1>                                          mUnk61f12c;
    ::ll::UntypedStorage<8, 8>                                          mUnk3a8d3b;
    ::ll::UntypedStorage<4, 8>                                          mUnk591a5b;
    ::ll::UntypedStorage<4, 4>                                          mUnkb46293;
    ::ll::UntypedStorage<8, 24>                                         mUnkfc9c99;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk9b73b3;
    ::ll::UntypedStorage<8, 32>                                         mUnkeef2cb;
    ::ll::UntypedStorage<1, 1>                                          mUnk768f4a;
    ::ll::UntypedStorage<1, 1>                                          mUnk4c5992;
    ::ll::UntypedStorage<1, 1>                                          mUnk79e211;
    ::ll::UntypedStorage<1, 1>                                          mUnk777113;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(136, 144)> mUnka9963c;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32>                      mUnkaeb173;
    ::ll::UntypedStorage<1, 1>                                          mUnk46fbb3;
    ::ll::UntypedStorage<8, 8>                                          mUnk92255b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DtlsTransportInternalImpl() /*override*/;

    virtual ::webrtc::DtlsTransportState dtls_state() const /*override*/;

    virtual ::std::string const& transport_name() const /*override*/;

    virtual int component() const /*override*/;

    virtual bool IsDtlsActive() const /*override*/;

    virtual bool SetLocalCertificate(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const& certificate) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::RTCCertificate> GetLocalCertificate() const /*override*/;

    virtual bool
    SetRemoteFingerprint(::std::string_view digest_alg, uchar const* digest, uint64 digest_len) /*override*/;

    virtual ::webrtc::RTCError SetRemoteParameters(
        ::std::string_view                 digest_alg,
        uchar const*                       digest,
        uint64                             digest_len,
        ::std::optional<::webrtc::SSLRole> role
    ) /*override*/;

    virtual int SendPacket(
        char const*                               data,
        uint64                                    size,
        ::webrtc::AsyncSocketPacketOptions const& options,
        int                                       flags
    ) /*override*/;

    virtual bool GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual bool GetSslVersionBytes(int* version) const /*override*/;

    virtual ushort GetSslGroupId() const /*override*/;

    virtual bool GetSrtpCryptoSuite(int* cipher) const /*override*/;

    virtual ushort GetSslPeerSignatureAlgorithm() const /*override*/;

    virtual bool GetDtlsRole(::webrtc::SSLRole* role) const /*override*/;

    virtual bool SetDtlsRole(::webrtc::SSLRole role) /*override*/;

    virtual bool GetSslCipherSuite(int* cipher) const /*override*/;

    virtual ::std::optional<::std::string_view> GetTlsCipherSuiteName() const /*override*/;

    virtual ::std::unique_ptr<::webrtc::SSLCertChain> GetRemoteSSLCertChain() const /*override*/;

    virtual bool ExportSrtpKeyingMaterial(::webrtc::BufferT<uchar, 1>& keying_material) /*override*/;

    virtual ::webrtc::IceTransportInternal* ice_transport() /*override*/;

    virtual bool receiving() const /*override*/;

    virtual bool writable() const /*override*/;

    virtual int GetError() /*override*/;

    virtual ::std::optional<::webrtc::NetworkRoute> network_route() const /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DtlsTransportInternalImpl(
        ::webrtc::Environment const&    env,
        ::webrtc::IceTransportInternal* ice_transport,
        ::webrtc::CryptoOptions const&  crypto_options,
        ::webrtc::SSLProtocolVersion    max_version
    );

    MCNAPI void ConfigureHandshakeTimeout();

    MCNAPI void ConnectToIceTransport();

#if defined(LL_PLAT_A)
    MCNAPI int GetRetransmissionCount() const;

    MCNAPI int GetStunDataCount() const;
#endif

    MCNAPI bool HandleDtlsPacket(::webrtc::ArrayView<uchar const> payload);

#if defined(LL_PLAT_A)
    MCNAPI bool IsDtlsConnected();

    MCNAPI bool IsDtlsPiggybackSupportedByPeer();
#endif

    MCNAPI void MaybeStartDtls();

    MCNAPI void OnDtlsEvent(int sig, int err);

#if defined(LL_PLAT_A)
    MCNAPI void OnDtlsHandshakeError(::webrtc::SSLHandshakeError error);
#endif

    MCNAPI void OnNetworkRouteChanged(::std::optional<::webrtc::NetworkRoute> network_route);

    MCNAPI void OnReadPacket(
        ::webrtc::PacketTransportInternal* transport,
        ::webrtc::ReceivedIpPacket const&  packet,
        bool                               piggybacked
    );

    MCNAPI void OnReadyToSend(::webrtc::PacketTransportInternal*);

    MCNAPI void OnReceivingState(::webrtc::PacketTransportInternal* transport);

    MCNAPI void OnSentPacket(::webrtc::PacketTransportInternal*, ::webrtc::SentPacketInfo const& sent_packet);

    MCNAPI void OnWritableState(::webrtc::PacketTransportInternal* transport);

    MCNAPI void PeriodicRetransmitDtlsPacketUntilDtlsConnected();

#if defined(LL_PLAT_A)
    MCNAPI void SetPiggybackDtlsDataCallback(
        ::absl::AnyInvocable<void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)> callback
    );
#endif

    MCNAPI bool SetupDtls();

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool WasDtlsCompletedByPiggybacking();
#endif

    MCNAPI void set_dtls_state(::webrtc::DtlsTransportState state);

#if defined(LL_PLAT_A)
    MCNAPI void set_receiving(bool receiving);
#endif

    MCNAPI void set_writable(bool writable);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DtlsTransportInternalImpl(::webrtc::DtlsTransportInternalImpl const&) = default;

    ::webrtc::DtlsTransportInternalImpl& operator=(::webrtc::DtlsTransportInternalImpl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DtlsTransportInternalImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&    env,
        ::webrtc::IceTransportInternal* ice_transport,
        ::webrtc::CryptoOptions const&  crypto_options,
        ::webrtc::SSLProtocolVersion    max_version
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
    MCNAPI ::webrtc::DtlsTransportState $dtls_state() const;

    MCNAPI ::std::string const& $transport_name() const;

    MCNAPI int $component() const;

    MCNAPI bool $IsDtlsActive() const;

    MCNAPI bool $SetLocalCertificate(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const& certificate);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCCertificate> $GetLocalCertificate() const;

    MCNAPI bool $SetRemoteFingerprint(::std::string_view digest_alg, uchar const* digest, uint64 digest_len);

    MCNAPI ::webrtc::RTCError $SetRemoteParameters(
        ::std::string_view                 digest_alg,
        uchar const*                       digest,
        uint64                             digest_len,
        ::std::optional<::webrtc::SSLRole> role
    );

    MCNAPI int $SendPacket(char const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options, int flags);

    MCNAPI bool $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI bool $GetSslVersionBytes(int* version) const;

    MCNAPI ushort $GetSslGroupId() const;

    MCNAPI bool $GetSrtpCryptoSuite(int* cipher) const;

    MCNAPI ushort $GetSslPeerSignatureAlgorithm() const;

    MCNAPI bool $GetDtlsRole(::webrtc::SSLRole* role) const;

    MCNAPI bool $SetDtlsRole(::webrtc::SSLRole role);

    MCNAPI bool $GetSslCipherSuite(int* cipher) const;

    MCNAPI ::std::optional<::std::string_view> $GetTlsCipherSuiteName() const;

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertChain> $GetRemoteSSLCertChain() const;

    MCNAPI bool $ExportSrtpKeyingMaterial(::webrtc::BufferT<uchar, 1>& keying_material);

    MCNAPI ::webrtc::IceTransportInternal* $ice_transport();

    MCNAPI bool $receiving() const;

    MCNAPI bool $writable() const;

    MCNAPI int $GetError();

    MCNAPI ::std::optional<::webrtc::NetworkRoute> $network_route() const;

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
