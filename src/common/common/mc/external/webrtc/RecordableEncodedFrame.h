#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoCodecType.h"
#include "mc/external/webrtc/VideoRotation.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class ColorSpace; }
namespace webrtc { class EncodedImageBufferInterface; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class RecordableEncodedFrame {
public:
    // RecordableEncodedFrame inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct EncodedResolution;
#endif
    // clang-format on

    // RecordableEncodedFrame inner types define
#if !defined(LL_PLAT_A)
    struct EncodedResolution {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk78dc30;
        ::ll::UntypedStorage<4, 4> mUnk7e19f3;
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RecordableEncodedFrame() = default;

    virtual ::webrtc::scoped_refptr<::webrtc::EncodedImageBufferInterface const> encoded_buffer() const = 0;

    virtual ::std::optional<::webrtc::ColorSpace> color_space() const = 0;

    virtual ::std::optional<::webrtc::VideoRotation> video_rotation() const = 0;

    virtual ::webrtc::VideoCodecType codec() const = 0;

    virtual bool is_key_frame() const = 0;

    virtual ::webrtc::RecordableEncodedFrame::EncodedResolution resolution() const = 0;

    virtual ::webrtc::Timestamp render_time() const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
