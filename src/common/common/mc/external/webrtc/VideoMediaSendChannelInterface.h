#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSendChannelInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RtcpMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class VideoFrame; }
namespace webrtc { struct BandwidthEstimationInfo; }
namespace webrtc { struct VideoMediaSendInfo; }
namespace webrtc { struct VideoOptions; }
namespace webrtc { struct VideoSenderParameters; }
namespace webrtc { template <typename T0> class VideoSourceInterface; }
#endif
// clang-format on

namespace webrtc {

class VideoMediaSendChannelInterface : public ::webrtc::MediaSendChannelInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool SetSenderParameters(::webrtc::VideoSenderParameters const&) = 0;

    virtual bool SetSend(bool) = 0;

    virtual bool
    SetVideoSend(uint, ::webrtc::VideoOptions const*, ::webrtc::VideoSourceInterface<::webrtc::VideoFrame>*) = 0;

    virtual void GenerateSendKeyFrame(uint, ::std::vector<::std::string> const&) = 0;

    virtual bool GetStats(::webrtc::VideoMediaSendInfo*) = 0;

    virtual void FillBitrateInfo(::webrtc::BandwidthEstimationInfo*) = 0;

    virtual ::webrtc::RtcpMode SendCodecRtcpMode() const = 0;

    virtual bool SendCodecHasLntf() const = 0;

    virtual ::std::optional<int> SendCodecRtxTime() const = 0;

    virtual ~VideoMediaSendChannelInterface() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
