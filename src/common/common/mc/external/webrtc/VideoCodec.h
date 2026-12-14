#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoCodecComplexity.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { struct VideoCodecAV1; }
namespace webrtc { struct VideoCodecH264; }
namespace webrtc { struct VideoCodecVP8; }
namespace webrtc { struct VideoCodecVP9; }
#endif
// clang-format on

namespace webrtc {

class VideoCodec {
public:
    // VideoCodec inner types declare
    // clang-format off
    struct TimingFrameTriggerThresholds;
    // clang-format on

    // VideoCodec inner types define
    struct TimingFrameTriggerThresholds {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnka5313e;
        ::ll::UntypedStorage<2, 2> mUnk1c2afd;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TimingFrameTriggerThresholds& operator=(TimingFrameTriggerThresholds const&);
        TimingFrameTriggerThresholds();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>   mUnke3beae;
    ::ll::UntypedStorage<2, 2>   mUnkcc3f4a;
    ::ll::UntypedStorage<2, 2>   mUnk7ac370;
    ::ll::UntypedStorage<4, 4>   mUnk6ea5b3;
    ::ll::UntypedStorage<4, 4>   mUnk43a556;
    ::ll::UntypedStorage<4, 4>   mUnkb432dd;
    ::ll::UntypedStorage<4, 4>   mUnk1d1a1a;
    ::ll::UntypedStorage<1, 1>   mUnk197aa5;
    ::ll::UntypedStorage<4, 4>   mUnkd751f4;
    ::ll::UntypedStorage<1, 1>   mUnkda0c86;
    ::ll::UntypedStorage<4, 108> mUnkf12e80;
    ::ll::UntypedStorage<4, 180> mUnk31307f;
    ::ll::UntypedStorage<4, 4>   mUnk6b5810;
    ::ll::UntypedStorage<1, 1>   mUnk19ec80;
    ::ll::UntypedStorage<8, 16>  mUnkdf8a5b;
    ::ll::UntypedStorage<1, 1>   mUnk16335f;
    ::ll::UntypedStorage<4, 16>  mUnkab209f;
    ::ll::UntypedStorage<1, 2>   mUnkf52a07;
    ::ll::UntypedStorage<4, 4>   mUnk1d5a1d;
    ::ll::UntypedStorage<1, 1>   mUnk53192d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VideoCodec();

    MCNAPI ::webrtc::VideoCodecAV1* AV1();

    MCNAPI ::webrtc::VideoCodecAV1 const& AV1() const;

    MCNAPI bool GetFrameDropEnabled() const;

    MCNAPI ::webrtc::VideoCodecComplexity GetVideoEncoderComplexity() const;

    MCNAPI ::webrtc::VideoCodecH264* H264();

    MCNAPI ::webrtc::VideoCodecH264 const& H264() const;

    MCNAPI void SetFrameDropEnabled(bool enabled);

    MCNAPI void SetVideoEncoderComplexity(::webrtc::VideoCodecComplexity complexity_setting);

    MCNAPI ::std::string ToString() const;

    MCNAPI ::webrtc::VideoCodecVP8* VP8();

    MCNAPI ::webrtc::VideoCodecVP8 const& VP8() const;

    MCNAPI ::webrtc::VideoCodecVP9* VP9();

    MCNAPI ::webrtc::VideoCodecVP9 const& VP9() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoCodec() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoCodec& operator=(VideoCodec const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
