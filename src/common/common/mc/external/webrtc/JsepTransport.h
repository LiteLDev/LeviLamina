#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ConnectionRole.h"
#include "mc/external/webrtc/ContentSource.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/SdpType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class ContentInfo; }
namespace webrtc { class DtlsSrtpTransport; }
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class IceTransportInterface; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class PayloadTypePicker; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCError; }
namespace webrtc { class RtpTransport; }
namespace webrtc { class SctpTransportInternal; }
namespace webrtc { class SrtpTransport; }
namespace webrtc { struct IceParameters; }
namespace webrtc { struct JsepTransportDescription; }
namespace webrtc { struct SSLFingerprint; }
namespace webrtc { struct TransportStats; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class JsepTransport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnkdec106;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkecfdc2;
    ::ll::UntypedStorage<1, 1>                                        mUnk23c65b;
    ::ll::UntypedStorage<8, 8>                                        mUnkbfc4ca;
    ::ll::UntypedStorage<8, 8>                                        mUnk5952a0;
    ::ll::UntypedStorage<8, 8>                                        mUnka2d032;
    ::ll::UntypedStorage<8, 8>                                        mUnk841b2a;
    ::ll::UntypedStorage<8, 8>                                        mUnkdd0d07;
    ::ll::UntypedStorage<8, 8>                                        mUnk19bfcd;
    ::ll::UntypedStorage<8, 8>                                        mUnka4038c;
    ::ll::UntypedStorage<8, 8>                                        mUnk97ae5d;
    ::ll::UntypedStorage<8, 8>                                        mUnkfe7e5a;
    ::ll::UntypedStorage<8, 8>                                        mUnk2f0592;
    ::ll::UntypedStorage<8, 8>                                        mUnk471702;
    ::ll::UntypedStorage<4, 8>                                        mUnk81d4df;
    ::ll::UntypedStorage<8, 32>                                       mUnk775ee1;
    ::ll::UntypedStorage<8, 32>                                       mUnkb1cbd6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk631bee;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 88)>                    mUnk11a91f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 88)>                    mUnk376eec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsepTransport(
        ::std::string const&                                     mid,
        ::webrtc::scoped_refptr<::webrtc::RTCCertificate> const& local_certificate,
        ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> ice_transport,
        ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> rtcp_ice_transport,
        ::std::unique_ptr<::webrtc::RtpTransport>                unencrypted_rtp_transport,
        ::std::unique_ptr<::webrtc::SrtpTransport>               sdes_transport,
        ::std::unique_ptr<::webrtc::DtlsSrtpTransport>           dtls_srtp_transport,
        ::std::unique_ptr<::webrtc::DtlsTransportInternal>       rtp_dtls_transport,
        ::std::unique_ptr<::webrtc::DtlsTransportInternal>       rtcp_dtls_transport,
        ::std::unique_ptr<::webrtc::SctpTransportInternal>       sctp_transport,
        ::std::function<void()>                                  rtcp_mux_active_callback,
        ::webrtc::PayloadTypePicker&                             suggester
    );

    MCNAPI ~JsepTransport();

#if defined(LL_PLAT_A)
    MCNAPI void ActivateRtcpMux();
#endif

    MCNAPI ::webrtc::RTCError AddRemoteCandidates(::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI ::std::optional<::webrtc::SSLRole> GetDtlsRole() const;

    MCNAPI bool GetStats(::webrtc::TransportStats* stats) const;

    MCNAPI bool GetTransportStats(
        ::webrtc::DtlsTransportInternal* dtls_transport,
        int                              component,
        ::webrtc::TransportStats*        stats
    ) const;

    MCNAPI ::webrtc::RTCError NegotiateAndSetDtlsParameters(::webrtc::SdpType local_description_type);

    MCNAPI ::webrtc::RTCError NegotiateDtlsRole(
        ::webrtc::SdpType                   local_description_type,
        ::webrtc::ConnectionRole            local_connection_role,
        ::webrtc::ConnectionRole            remote_connection_role,
        ::std::optional<::webrtc::SSLRole>* negotiated_dtls_role
    );

    MCNAPI ::webrtc::RTCError
    RecordPayloadTypes(bool local, ::webrtc::SdpType type, ::webrtc::ContentInfo const& content);

    MCNAPI void SetActiveResetSrtpParams(bool active_reset_srtp_params);

    MCNAPI ::webrtc::RTCError SetLocalJsepTransportDescription(
        ::webrtc::JsepTransportDescription const& jsep_description,
        ::webrtc::SdpType                         type
    );

    MCNAPI void SetNeedsIceRestartFlag();

    MCNAPI void SetRemoteIceParameters(
        ::webrtc::IceParameters const&  ice_parameters,
        ::webrtc::IceTransportInternal* ice_transport
    );

    MCNAPI ::webrtc::RTCError SetRemoteJsepTransportDescription(
        ::webrtc::JsepTransportDescription const& jsep_description,
        ::webrtc::SdpType                         type
    );

    MCNAPI bool SetRtcpMux(bool enable, ::webrtc::SdpType type, ::webrtc::ContentSource source);

    MCNAPI ::webrtc::RTCError VerifyCertificateFingerprint(
        ::webrtc::RTCCertificate const* certificate,
        ::webrtc::SSLFingerprint const* fingerprint
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsepTransport(::webrtc::JsepTransport const&) = default;

    ::webrtc::JsepTransport& operator=(::webrtc::JsepTransport const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsepTransport();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::RTCError SetNegotiatedDtlsParameters(
        ::webrtc::DtlsTransportInternal*   dtls_transport,
        ::std::optional<::webrtc::SSLRole> dtls_role,
        ::webrtc::SSLFingerprint*          remote_fingerprint
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                     mid,
        ::webrtc::scoped_refptr<::webrtc::RTCCertificate> const& local_certificate,
        ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> ice_transport,
        ::webrtc::scoped_refptr<::webrtc::IceTransportInterface> rtcp_ice_transport,
        ::std::unique_ptr<::webrtc::RtpTransport>                unencrypted_rtp_transport,
        ::std::unique_ptr<::webrtc::SrtpTransport>               sdes_transport,
        ::std::unique_ptr<::webrtc::DtlsSrtpTransport>           dtls_srtp_transport,
        ::std::unique_ptr<::webrtc::DtlsTransportInternal>       rtp_dtls_transport,
        ::std::unique_ptr<::webrtc::DtlsTransportInternal>       rtcp_dtls_transport,
        ::std::unique_ptr<::webrtc::SctpTransportInternal>       sctp_transport,
        ::std::function<void()>                                  rtcp_mux_active_callback,
        ::webrtc::PayloadTypePicker&                             suggester
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
