#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioEncoder; }
namespace webrtc { class Environment; }
namespace webrtc { struct AudioCodecInfo; }
namespace webrtc { struct AudioCodecSpec; }
namespace webrtc { struct SdpAudioFormat; }
#endif
// clang-format on

namespace webrtc {

class AudioEncoderFactory : public ::webrtc::RefCountInterface {
public:
    // AudioEncoderFactory inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct Options;
#endif
    // clang-format on

    // AudioEncoderFactory inner types define
#if !defined(LL_PLAT_A)
    struct Options {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk91f14b;
        ::ll::UntypedStorage<8, 16> mUnkdd4498;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Options& operator=(Options const&);
        Options();
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::vector<::webrtc::AudioCodecSpec> GetSupportedEncoders() = 0;

    virtual ::std::optional<::webrtc::AudioCodecInfo> QueryAudioEncoder(::webrtc::SdpAudioFormat const&) = 0;

    virtual ::std::unique_ptr<::webrtc::AudioEncoder>
    Create(::webrtc::Environment const&, ::webrtc::SdpAudioFormat const&, ::webrtc::AudioEncoderFactory::Options) = 0;

    virtual ~AudioEncoderFactory() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
