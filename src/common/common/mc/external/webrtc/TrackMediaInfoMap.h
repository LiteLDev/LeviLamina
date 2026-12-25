#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RtpReceiverInternal; }
namespace webrtc { class RtpSenderInternal; }
namespace webrtc { class VideoTrackInterface; }
namespace webrtc { struct VideoMediaInfo; }
namespace webrtc { struct VideoReceiverInfo; }
namespace webrtc { struct VideoSenderInfo; }
namespace webrtc { struct VoiceMediaInfo; }
namespace webrtc { struct VoiceReceiverInfo; }
namespace webrtc { struct VoiceSenderInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class TrackMediaInfoMap {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnk6c0313;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 112)>  mUnk428449;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 128)> mUnk7f1c07;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk547d7c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk80396a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnkf28401;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnkbeb1f7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnke5238e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk2e498c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk8abc31;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnkd09ec3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnkfda1ae;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TrackMediaInfoMap();

    MCNAPI TrackMediaInfoMap(::webrtc::TrackMediaInfoMap const&);

#if !defined(LL_PLAT_A)
    MCNAPI TrackMediaInfoMap(::webrtc::TrackMediaInfoMap&&);
#endif

    MCNAPI ~TrackMediaInfoMap();

    MCNAPI ::std::optional<int> GetAttachmentIdByTrack(::webrtc::MediaStreamTrackInterface const* track) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>
    GetAudioTrack(::webrtc::VoiceReceiverInfo const& voice_receiver_info) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>
    GetAudioTrack(::webrtc::VoiceSenderInfo const& voice_sender_info) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoReceiverInfo const* GetVideoReceiverInfoBySsrc(uint ssrc) const;
#endif

    MCNAPI ::webrtc::VideoSenderInfo const* GetVideoSenderInfoBySsrc(uint ssrc) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>
    GetVideoTrack(::webrtc::VideoReceiverInfo const& video_receiver_info) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>
    GetVideoTrack(::webrtc::VideoSenderInfo const& video_sender_info) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VoiceReceiverInfo const* GetVoiceReceiverInfoBySsrc(uint ssrc) const;
#endif

    MCNAPI ::webrtc::VoiceSenderInfo const* GetVoiceSenderInfoBySsrc(uint ssrc) const;

    MCNAPI void Initialize(
        ::std::optional<::webrtc::VoiceMediaInfo>                                   voice_media_info,
        ::std::optional<::webrtc::VideoMediaInfo>                                   video_media_info,
        ::webrtc::ArrayView<::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>>   rtp_senders,
        ::webrtc::ArrayView<::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>> rtp_receivers
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrackMediaInfoMap& operator=(TrackMediaInfoMap const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::TrackMediaInfoMap const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TrackMediaInfoMap&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
