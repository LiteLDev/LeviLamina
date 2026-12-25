#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Environment; }
namespace webrtc { class VideoDecoder; }
namespace webrtc { struct SdpVideoFormat; }
#endif
// clang-format on

namespace webrtc {

class VideoDecoderFactory {
public:
    // VideoDecoderFactory inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct CodecSupport;
#endif
    // clang-format on

    // VideoDecoderFactory inner types define
#if !defined(LL_PLAT_A)
    struct CodecSupport {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk35eb9f;
        ::ll::UntypedStorage<1, 1> mUnkc9d82e;
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~VideoDecoderFactory() = default;

    virtual ::std::vector<::webrtc::SdpVideoFormat> GetSupportedFormats() const = 0;

    virtual ::webrtc::VideoDecoderFactory::CodecSupport QueryCodecSupport(::webrtc::SdpVideoFormat const&, bool) const;

    virtual ::std::unique_ptr<::webrtc::VideoDecoder>
    Create(::webrtc::Environment const&, ::webrtc::SdpVideoFormat const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
