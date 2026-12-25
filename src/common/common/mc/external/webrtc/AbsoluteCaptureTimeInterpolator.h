#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
#if defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
namespace webrtc { struct AbsoluteCaptureTime; }
#endif
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class AbsoluteCaptureTimeInterpolator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                    mUnkdf7bfc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnkdce6ab;
    ::ll::UntypedStorage<8, 8>                    mUnk9bf414;
    ::ll::UntypedStorage<4, 4>                    mUnk8b03d0;
    ::ll::UntypedStorage<4, 4>                    mUnkc1eb33;
    ::ll::UntypedStorage<4, 4>                    mUnk38d1e2;
    ::ll::UntypedStorage<8, 24>                   mUnk6dc3c5;
    ::ll::UntypedStorage<8, 16>                   mUnk88c156;
    ::ll::UntypedStorage<8, 16>                   mUnk47f8fd;
    ::ll::UntypedStorage<8, 16>                   mUnk232863;
    ::ll::UntypedStorage<8, 16>                   mUnkb725fc;
    ::ll::UntypedStorage<8, 16>                   mUnk4fc839;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AbsoluteCaptureTimeInterpolator(::webrtc::Clock* clock);

    MCNAPI ::std::optional<::webrtc::AbsoluteCaptureTime> OnReceivePacket(
        uint                                                  source,
        uint                                                  rtp_timestamp,
        int                                                   rtp_clock_frequency_hz,
        ::std::optional<::webrtc::AbsoluteCaptureTime> const& received_extension
    );

    MCNAPI bool
    ShouldInterpolateExtension(::webrtc::Timestamp receive_time, uint source, uint, int rtp_clock_frequency_hz) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit AbsoluteCaptureTimeInterpolator(::webrtc::Clock* clock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbsoluteCaptureTimeInterpolator& operator=(AbsoluteCaptureTimeInterpolator const&);
    AbsoluteCaptureTimeInterpolator();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint GetSource(uint ssrc, ::webrtc::ArrayView<uint const> csrcs);

    MCNAPI static uint64 InterpolateAbsoluteCaptureTimestamp(
        uint   rtp_timestamp,
        int    rtp_clock_frequency_hz,
        uint   last_rtp_timestamp,
        uint64 last_absolute_capture_timestamp
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::Clock* clock);
#endif
    // NOLINTEND
};

} // namespace webrtc
