#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/PeerConnectionInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class CodecLookupHelper; }
namespace webrtc { class ConnectionContext; }
namespace webrtc { class CreateSessionDescriptionObserver; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCCertificateGeneratorInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class SdpStateProvider; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { struct MediaSessionOptions; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class WebRtcSessionDescriptionFactory {
public:
    // WebRtcSessionDescriptionFactory inner types declare
    // clang-format off
    struct CreateSessionDescriptionRequest;
    // clang-format on

    // WebRtcSessionDescriptionFactory inner types define
    enum class CertificateRequestState : LL_PLATVAL_CA(int, uint){
        CERTIFICATE_NOT_NEEDED = 0,
        CERTIFICATE_WAITING    = 1,
        CERTIFICATE_SUCCEEDED  = 2,
        CERTIFICATE_FAILED     = 3,
    };

    struct CreateSessionDescriptionRequest {
    public:
        // CreateSessionDescriptionRequest inner types define
        enum class Type : LL_PLATVAL_CA(int, uint){
            kOffer  = 0,
            kAnswer = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                       mUnk736179;
        ::ll::UntypedStorage<8, 8>                       mUnka14cf9;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 120)> mUnkb7314f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~CreateSessionDescriptionRequest();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CreateSessionDescriptionRequest(
            ::webrtc::WebRtcSessionDescriptionFactory::CreateSessionDescriptionRequest::Type,
            ::webrtc::CreateSessionDescriptionObserver*,
            ::webrtc::MediaSessionOptions const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CreateSessionDescriptionRequest& operator=(CreateSessionDescriptionRequest const&);
        CreateSessionDescriptionRequest();
        CreateSessionDescriptionRequest(CreateSessionDescriptionRequest const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk506853;
    ::ll::UntypedStorage<8, 8>                                        mUnk7f1126;
    ::ll::UntypedStorage<8, 24>                                       mUnk840a21;
    ::ll::UntypedStorage<8, 56>                                       mUnk5aed70;
    ::ll::UntypedStorage<8, 8>                                        mUnk72443d;
    ::ll::UntypedStorage<8, 8>                                        mUnk81e012;
    ::ll::UntypedStorage<8, 8>                                        mUnkbe518b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk3976dd;
    ::ll::UntypedStorage<4, 4>                                        mUnk7d20dd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>                    mUnk4028ee;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc7f500;
    ::ll::UntypedStorage<8, 16>                                       mUnk44284c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WebRtcSessionDescriptionFactory(
        ::webrtc::ConnectionContext*                                                    context,
        ::webrtc::SdpStateProvider const*                                               sdp_info,
        ::std::string const&                                                            session_id,
        bool                                                                            dtls_enabled,
        ::std::unique_ptr<::webrtc::RTCCertificateGeneratorInterface>                   cert_generator,
        ::webrtc::scoped_refptr<::webrtc::RTCCertificate>                               certificate,
        ::std::function<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const&)> on_certificate_ready,
        ::webrtc::CodecLookupHelper*                                                    codec_lookup_helper,
        ::webrtc::FieldTrialsView const&                                                field_trials
    );

    MCNAPI ~WebRtcSessionDescriptionFactory();

    MCNAPI void CreateAnswer(
        ::webrtc::CreateSessionDescriptionObserver* observer,
        ::webrtc::MediaSessionOptions const&        session_options
    );

    MCNAPI void CreateOffer(
        ::webrtc::CreateSessionDescriptionObserver*                     observer,
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& options,
        ::webrtc::MediaSessionOptions const&                            session_options
    );

    MCNAPI void FailPendingRequests(::std::string const& reason);

    MCNAPI void
    InternalCreateAnswer(::webrtc::WebRtcSessionDescriptionFactory::CreateSessionDescriptionRequest request);

    MCNAPI void InternalCreateOffer(::webrtc::WebRtcSessionDescriptionFactory::CreateSessionDescriptionRequest request);

#if defined(LL_PLAT_A)
    MCNAPI void OnCertificateRequestFailed();
#endif

    MCNAPI void Post(::absl::AnyInvocable<void() &&> callback);

    MCNAPI void
    PostCreateSessionDescriptionFailed(::webrtc::CreateSessionDescriptionObserver* observer, ::webrtc::RTCError error);

#if defined(LL_PLAT_A)
    MCNAPI void PostCreateSessionDescriptionSucceeded(
        ::webrtc::CreateSessionDescriptionObserver*              observer,
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface> description
    );
#endif

    MCNAPI void SetCertificate(::webrtc::scoped_refptr<::webrtc::RTCCertificate> certificate);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebRtcSessionDescriptionFactory(::webrtc::WebRtcSessionDescriptionFactory const&) = default;

    ::webrtc::WebRtcSessionDescriptionFactory& operator=(::webrtc::WebRtcSessionDescriptionFactory const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebRtcSessionDescriptionFactory();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void CopyCandidatesFromSessionDescription(
        ::webrtc::SessionDescriptionInterface const* source_desc,
        ::std::string const&                         content_name,
        ::webrtc::SessionDescriptionInterface*       dest_desc
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ConnectionContext*                                                    context,
        ::webrtc::SdpStateProvider const*                                               sdp_info,
        ::std::string const&                                                            session_id,
        bool                                                                            dtls_enabled,
        ::std::unique_ptr<::webrtc::RTCCertificateGeneratorInterface>                   cert_generator,
        ::webrtc::scoped_refptr<::webrtc::RTCCertificate>                               certificate,
        ::std::function<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const&)> on_certificate_ready,
        ::webrtc::CodecLookupHelper*                                                    codec_lookup_helper,
        ::webrtc::FieldTrialsView const&                                                field_trials
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
