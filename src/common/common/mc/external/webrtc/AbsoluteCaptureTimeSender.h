#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
namespace webrtc { class NtpTime; }
#if defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
#endif
namespace webrtc { struct AbsoluteCaptureTime; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class AbsoluteCaptureTimeSender {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk495259;
    ::ll::UntypedStorage<8, 8>  mUnk95f38c;
    ::ll::UntypedStorage<4, 4>  mUnk91673f;
    ::ll::UntypedStorage<4, 4>  mUnk2c4959;
    ::ll::UntypedStorage<4, 4>  mUnkdf9aa3;
    ::ll::UntypedStorage<8, 8>  mUnkf72aa7;
    ::ll::UntypedStorage<8, 16> mUnk3156e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AbsoluteCaptureTimeSender(::webrtc::Clock* clock);

    MCNAPI ::std::optional<::webrtc::AbsoluteCaptureTime> OnSendPacket(
        uint                   source,
        uint                   rtp_timestamp,
        int                    rtp_clock_frequency_hz,
        ::webrtc::NtpTime      absolute_capture_time,
        ::std::optional<int64> estimated_capture_clock_offset,
        bool                   force
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::webrtc::AbsoluteCaptureTime> OnSendPacket(
        uint                   source,
        uint                   rtp_timestamp,
        uint                   rtp_clock_frequency,
        uint64                 absolute_capture_timestamp,
        ::std::optional<int64> estimated_capture_clock_offset
    );

    MCNAPI bool ShouldSendExtension(
        ::webrtc::Timestamp    send_time,
        uint                   source,
        uint                   rtp_timestamp,
        int                    rtp_clock_frequency_hz,
        ::webrtc::NtpTime      absolute_capture_time,
        ::std::optional<int64> estimated_capture_clock_offset
    ) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbsoluteCaptureTimeSender& operator=(AbsoluteCaptureTimeSender const&);
    AbsoluteCaptureTimeSender();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static uint GetSource(uint ssrc, ::webrtc::ArrayView<uint const> csrcs);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Clock* clock);
    // NOLINTEND
};

} // namespace webrtc
