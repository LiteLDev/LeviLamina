#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ModuleRtpRtcpImpl2; }
namespace webrtc { class RTPSenderVideo; }
namespace webrtc { class VideoFecGenerator; }
// clang-format on

namespace webrtc::webrtc_internal_rtp_video_sender {

struct RtpStreamSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbc2a17;
    ::ll::UntypedStorage<8, 8> mUnkff2eb7;
    ::ll::UntypedStorage<8, 8> mUnk476869;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpStreamSender(
        ::std::unique_ptr<::webrtc::ModuleRtpRtcpImpl2> rtp_rtcp,
        ::std::unique_ptr<::webrtc::RTPSenderVideo>     sender_video,
        ::std::unique_ptr<::webrtc::VideoFecGenerator>  fec_generator
    );

    MCNAPI ~RtpStreamSender();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpStreamSender(
        ::std::unique_ptr<::webrtc::ModuleRtpRtcpImpl2> rtp_rtcp,
        ::std::unique_ptr<::webrtc::RTPSenderVideo>     sender_video,
        ::std::unique_ptr<::webrtc::VideoFecGenerator>  fec_generator
    );
#endif

    RtpStreamSender(::webrtc::webrtc_internal_rtp_video_sender::RtpStreamSender&&) = default;

#if !defined(LL_PLAT_A)
    ~RtpStreamSender() = default;
#endif

    ::webrtc::webrtc_internal_rtp_video_sender::RtpStreamSender&
    operator=(::webrtc::webrtc_internal_rtp_video_sender::RtpStreamSender&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpStreamSender& operator=(RtpStreamSender const&);
    RtpStreamSender();
    RtpStreamSender(RtpStreamSender const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::ModuleRtpRtcpImpl2> rtp_rtcp,
        ::std::unique_ptr<::webrtc::RTPSenderVideo>     sender_video,
        ::std::unique_ptr<::webrtc::VideoFecGenerator>  fec_generator
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc::webrtc_internal_rtp_video_sender
