#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaReceiveChannelInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RtcpMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioSinkInterface; }
namespace webrtc { class RtpSource; }
namespace webrtc { struct AudioReceiverParameters; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { struct VoiceMediaReceiveInfo; }
#endif
// clang-format on

namespace webrtc {

class VoiceMediaReceiveChannelInterface : public ::webrtc::MediaReceiveChannelInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool SetReceiverParameters(::webrtc::AudioReceiverParameters const&) = 0;

    virtual ::webrtc::RtpParameters GetRtpReceiverParameters(uint) const = 0;

    virtual ::std::vector<::webrtc::RtpSource> GetSources(uint) const = 0;

    virtual ::webrtc::RtpParameters GetDefaultRtpReceiveParameters() const = 0;

    virtual void SetPlayout(bool) = 0;

    virtual bool SetOutputVolume(uint, double) = 0;

    virtual bool SetDefaultOutputVolume(double) = 0;

    virtual void SetRawAudioSink(uint, ::std::unique_ptr<::webrtc::AudioSinkInterface>) = 0;

    virtual void SetDefaultRawAudioSink(::std::unique_ptr<::webrtc::AudioSinkInterface>) = 0;

    virtual bool GetStats(::webrtc::VoiceMediaReceiveInfo*, bool) = 0;

    virtual ::webrtc::RtcpMode RtcpMode() const = 0;

    virtual void SetRtcpMode(::webrtc::RtcpMode) = 0;

    virtual void SetReceiveNackEnabled(bool) = 0;

    virtual void SetReceiveNonSenderRttEnabled(bool) = 0;

    virtual ~VoiceMediaReceiveChannelInterface() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
