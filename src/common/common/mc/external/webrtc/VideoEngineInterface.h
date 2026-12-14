#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpHeaderExtensionQueryInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Call; }
namespace webrtc { class Environment; }
namespace webrtc { class VideoBitrateAllocatorFactory; }
namespace webrtc { class VideoMediaReceiveChannelInterface; }
namespace webrtc { class VideoMediaSendChannelInterface; }
namespace webrtc { struct Codec; }
namespace webrtc { struct CryptoOptions; }
namespace webrtc { struct MediaConfig; }
namespace webrtc { struct VideoOptions; }
#endif
// clang-format on

namespace webrtc {

class VideoEngineInterface : public ::webrtc::RtpHeaderExtensionQueryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~VideoEngineInterface() /*override*/ = default;

    virtual ::std::unique_ptr<::webrtc::VideoMediaSendChannelInterface> CreateSendChannel(
        ::webrtc::Environment const&,
        ::webrtc::Call*,
        ::webrtc::MediaConfig const&,
        ::webrtc::VideoOptions const&,
        ::webrtc::CryptoOptions const&,
        ::webrtc::VideoBitrateAllocatorFactory*
    ) = 0;

    virtual ::std::unique_ptr<::webrtc::VideoMediaReceiveChannelInterface> CreateReceiveChannel(
        ::webrtc::Environment const&,
        ::webrtc::Call*,
        ::webrtc::MediaConfig const&,
        ::webrtc::VideoOptions const&,
        ::webrtc::CryptoOptions const&
    ) = 0;

    virtual ::std::vector<::webrtc::Codec> LegacySendCodecs() const = 0;

    virtual ::std::vector<::webrtc::Codec> LegacySendCodecs(bool) const = 0;

    virtual ::std::vector<::webrtc::Codec> LegacyRecvCodecs() const = 0;

    virtual ::std::vector<::webrtc::Codec> LegacyRecvCodecs(bool) const = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoEngineInterface() = default;

    VideoEngineInterface(::webrtc::VideoEngineInterface const&) = default;

    ::webrtc::VideoEngineInterface& operator=(::webrtc::VideoEngineInterface const&) = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
