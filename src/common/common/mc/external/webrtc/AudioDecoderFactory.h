#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioCodecPairId; }
namespace webrtc { class AudioDecoder; }
namespace webrtc { class Environment; }
namespace webrtc { struct AudioCodecSpec; }
namespace webrtc { struct SdpAudioFormat; }
#endif
// clang-format on

namespace webrtc {

class AudioDecoderFactory : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::webrtc::AudioCodecSpec> GetSupportedDecoders() = 0;

    virtual bool IsSupportedDecoder(::webrtc::SdpAudioFormat const&) = 0;

    virtual ::std::unique_ptr<::webrtc::AudioDecoder> Create(
        ::webrtc::Environment const&,
        ::webrtc::SdpAudioFormat const&,
        ::std::optional<::webrtc::AudioCodecPairId>
    ) = 0;

    virtual ~AudioDecoderFactory() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
