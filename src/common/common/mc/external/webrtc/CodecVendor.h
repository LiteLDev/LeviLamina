#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpTransceiverDirection.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CodecList; }
namespace webrtc { class ContentInfo; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class MediaEngineInterface; }
namespace webrtc { class PayloadTypeSuggester; }
namespace webrtc { struct Codec; }
namespace webrtc { struct MediaDescriptionOptions; }
namespace webrtc { struct MediaSessionOptions; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class CodecVendor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnke5e18c;
    ::ll::UntypedStorage<8, 24> mUnk1254b2;
    ::ll::UntypedStorage<8, 24> mUnk6fb13e;
    ::ll::UntypedStorage<8, 24> mUnka236ec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CodecVendor(
        ::webrtc::MediaEngineInterface*  media_engine,
        bool                             rtx_enabled,
        ::webrtc::FieldTrialsView const& trials
    );

    MCNAPI ~CodecVendor();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::CodecList GetAudioCodecsForAnswer(
        ::webrtc::RtpTransceiverDirection const& offer,
        ::webrtc::RtpTransceiverDirection const& answer
    ) const;
#endif

    MCNAPI ::webrtc::CodecList GetAudioCodecsForOffer(::webrtc::RtpTransceiverDirection const& direction) const;

    MCNAPI ::webrtc::RTCErrorOr<::std::vector<::webrtc::Codec>> GetNegotiatedCodecsForAnswer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::RtpTransceiverDirection        offer_rtd,
        ::webrtc::RtpTransceiverDirection        answer_rtd,
        ::webrtc::ContentInfo const*             current_content,
        ::std::vector<::webrtc::Codec>           codecs_from_offer,
        ::webrtc::PayloadTypeSuggester&          pt_suggester
    );

    MCNAPI ::webrtc::RTCErrorOr<::std::vector<::webrtc::Codec>> GetNegotiatedCodecsForOffer(
        ::webrtc::MediaDescriptionOptions const& media_description_options,
        ::webrtc::MediaSessionOptions const&     session_options,
        ::webrtc::ContentInfo const*             current_content,
        ::webrtc::PayloadTypeSuggester&          pt_suggester
    );

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::CodecList GetVideoCodecsForAnswer(
        ::webrtc::RtpTransceiverDirection const& offer,
        ::webrtc::RtpTransceiverDirection const& answer
    ) const;
#endif

    MCNAPI ::webrtc::CodecList GetVideoCodecsForOffer(::webrtc::RtpTransceiverDirection const& direction) const;

    MCNAPI void ModifyVideoCodecs(::std::vector<::std::pair<::webrtc::Codec, ::webrtc::Codec>> changes);

    MCNAPI ::webrtc::CodecList all_audio_codecs() const;

    MCNAPI ::webrtc::CodecList all_video_codecs() const;

    MCNAPI ::webrtc::CodecList const& audio_recv_codecs() const;

    MCNAPI ::webrtc::CodecList const& audio_send_codecs() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::CodecList audio_sendrecv_codecs() const;

    MCNAPI void set_audio_codecs(::webrtc::CodecList const& send_codecs, ::webrtc::CodecList const& recv_codecs);

    MCNAPI void set_video_codecs(::webrtc::CodecList const& send_codecs, ::webrtc::CodecList const& recv_codecs);
#endif

    MCNAPI ::webrtc::CodecList const& video_recv_codecs() const;

    MCNAPI ::webrtc::CodecList const& video_send_codecs() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::CodecList video_sendrecv_codecs() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CodecVendor& operator=(CodecVendor const&);
    CodecVendor();
    CodecVendor(CodecVendor const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::MediaEngineInterface*  media_engine,
        bool                             rtx_enabled,
        ::webrtc::FieldTrialsView const& trials
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
