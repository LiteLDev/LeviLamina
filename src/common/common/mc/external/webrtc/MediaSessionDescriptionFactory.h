#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CodecLookupHelper; }
namespace webrtc { class ContentInfo; }
namespace webrtc { class IceCredentialsIterator; }
namespace webrtc { class MediaEngineInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescription; }
namespace webrtc { class TransportDescriptionFactory; }
namespace webrtc { class UniqueRandomIdGenerator; }
namespace webrtc { struct MediaDescriptionOptions; }
namespace webrtc { struct MediaSessionOptions; }
namespace webrtc { struct RtpExtension; }
namespace webrtc { struct StreamParams; }
namespace webrtc { struct TransportDescription; }
namespace webrtc { struct TransportInfo; }
namespace webrtc { struct TransportOptions; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class MediaSessionDescriptionFactory {
public:
    // MediaSessionDescriptionFactory inner types declare
    // clang-format off
    struct AudioVideoRtpHeaderExtensions;
    // clang-format on

    // MediaSessionDescriptionFactory inner types define
    struct AudioVideoRtpHeaderExtensions {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk64b725;
        ::ll::UntypedStorage<8, 24> mUnk31e1e0;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~AudioVideoRtpHeaderExtensions();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AudioVideoRtpHeaderExtensions& operator=(AudioVideoRtpHeaderExtensions const&);
        AudioVideoRtpHeaderExtensions();
        AudioVideoRtpHeaderExtensions(AudioVideoRtpHeaderExtensions const&);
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
    ::ll::UntypedStorage<1, 1>  mUnkafaf68;
    ::ll::UntypedStorage<8, 16> mUnk4b0aab;
    ::ll::UntypedStorage<1, 1>  mUnk756cc7;
    ::ll::UntypedStorage<8, 8>  mUnkf26252;
    ::ll::UntypedStorage<8, 8>  mUnka93581;
    ::ll::UntypedStorage<1, 1>  mUnk29be4f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MediaSessionDescriptionFactory(
        ::webrtc::MediaEngineInterface*              media_engine,
        bool                                         rtx_enabled,
        ::webrtc::UniqueRandomIdGenerator*           ssrc_generator,
        ::webrtc::TransportDescriptionFactory const* transport_desc_factory,
        ::webrtc::CodecLookupHelper*                 codec_lookup_helper
    );

    MCNAPI ~MediaSessionDescriptionFactory();

    MCNAPI ::webrtc::RTCError AddDataContentForAnswer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::ContentInfo const*             offer_content,
        ::webrtc::SessionDescription const*      offer_description,
        ::webrtc::ContentInfo const*             current_content,
        ::webrtc::SessionDescription const*      current_description,
        ::webrtc::TransportInfo const*           bundle_transport,
        ::std::vector<::webrtc::StreamParams>*   current_streams,
        ::webrtc::SessionDescription*            answer,
        ::webrtc::IceCredentialsIterator*        ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddDataContentForOffer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::ContentInfo const*             current_content,
        ::webrtc::SessionDescription const*      current_description,
        ::std::vector<::webrtc::StreamParams>*   current_streams,
        ::webrtc::SessionDescription*            desc,
        ::webrtc::IceCredentialsIterator*        ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddRtpContentForAnswer(
        ::webrtc::MediaDescriptionOptions const&     media_description_options,
        ::webrtc::MediaSessionOptions const&         session_options,
        ::webrtc::ContentInfo const*                 offer_content,
        ::webrtc::SessionDescription const*          offer_description,
        ::webrtc::ContentInfo const*                 current_content,
        ::webrtc::SessionDescription const*          current_description,
        ::webrtc::TransportInfo const*               bundle_transport,
        ::std::vector<::webrtc::RtpExtension> const& header_extensions,
        ::std::vector<::webrtc::StreamParams>*       current_streams,
        ::webrtc::SessionDescription*                answer,
        ::webrtc::IceCredentialsIterator*            ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddRtpContentForOffer(
        ::webrtc::MediaDescriptionOptions const&     media_description_options,
        ::webrtc::MediaSessionOptions const&         session_options,
        ::webrtc::ContentInfo const*                 current_content,
        ::webrtc::SessionDescription const*          current_description,
        ::std::vector<::webrtc::RtpExtension> const& header_extensions,
        ::std::vector<::webrtc::StreamParams>*       current_streams,
        ::webrtc::SessionDescription*                session_description,
        ::webrtc::IceCredentialsIterator*            ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddTransportAnswer(
        ::std::string const&                  content_name,
        ::webrtc::TransportDescription const& transport_desc,
        ::webrtc::SessionDescription*         answer_desc
    ) const;

    MCNAPI ::webrtc::RTCError AddTransportOffer(
        ::std::string const&                content_name,
        ::webrtc::TransportOptions const&   transport_options,
        ::webrtc::SessionDescription const* current_desc,
        ::webrtc::SessionDescription*       offer_desc,
        ::webrtc::IceCredentialsIterator*   ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddUnsupportedContentForAnswer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::ContentInfo const*             offer_content,
        ::webrtc::SessionDescription const*      offer_description,
        ::webrtc::ContentInfo const*             current_content,
        ::webrtc::SessionDescription const*      current_description,
        ::webrtc::TransportInfo const*           bundle_transport,
        ::webrtc::SessionDescription*            answer,
        ::webrtc::IceCredentialsIterator*        ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCError AddUnsupportedContentForOffer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::ContentInfo const*             current_content,
        ::webrtc::SessionDescription const*      current_description,
        ::webrtc::SessionDescription*            desc,
        ::webrtc::IceCredentialsIterator*        ice_credentials
    ) const;

    MCNAPI ::webrtc::RTCErrorOr<::std::unique_ptr<::webrtc::SessionDescription>> CreateAnswerOrError(
        ::webrtc::SessionDescription const*  offer,
        ::webrtc::MediaSessionOptions const& session_options,
        ::webrtc::SessionDescription const*  current_description
    ) const;

    MCNAPI ::webrtc::RTCErrorOr<::std::unique_ptr<::webrtc::SessionDescription>> CreateOfferOrError(
        ::webrtc::MediaSessionOptions const& session_options,
        ::webrtc::SessionDescription const*  current_description
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::TransportDescription> CreateTransportAnswer(
        ::std::string const&                content_name,
        ::webrtc::SessionDescription const* offer_desc,
        ::webrtc::TransportOptions const&   transport_options,
        ::webrtc::SessionDescription const* current_desc,
        bool                                require_transport_attributes,
        ::webrtc::IceCredentialsIterator*   ice_credentials
    ) const;
#endif

    MCNAPI ::webrtc::MediaSessionDescriptionFactory::AudioVideoRtpHeaderExtensions GetOfferedRtpHeaderExtensionsWithIds(
        ::std::vector<::webrtc::ContentInfo const*> const&      current_active_contents,
        bool                                                    extmap_allow_mixed,
        ::std::vector<::webrtc::MediaDescriptionOptions> const& media_description_options
    ) const;

    MCNAPI ::std::vector<::webrtc::RtpExtension>
    filtered_rtp_header_extensions(::std::vector<::webrtc::RtpExtension> extensions) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaSessionDescriptionFactory& operator=(MediaSessionDescriptionFactory const&);
    MediaSessionDescriptionFactory();
    MediaSessionDescriptionFactory(MediaSessionDescriptionFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::MediaEngineInterface*              media_engine,
        bool                                         rtx_enabled,
        ::webrtc::UniqueRandomIdGenerator*           ssrc_generator,
        ::webrtc::TransportDescriptionFactory const* transport_desc_factory,
        ::webrtc::CodecLookupHelper*                 codec_lookup_helper
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
