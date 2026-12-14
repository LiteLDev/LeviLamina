#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc::rtcp { class ReportBlock; }
// clang-format on

namespace webrtc {

class ReportBlockData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd7e7b8;
    ::ll::UntypedStorage<4, 4> mUnkef3746;
    ::ll::UntypedStorage<1, 1> mUnk45c9f0;
    ::ll::UntypedStorage<4, 4> mUnkfe384f;
    ::ll::UntypedStorage<4, 4> mUnk38e607;
    ::ll::UntypedStorage<4, 4> mUnkf20a67;
    ::ll::UntypedStorage<8, 8> mUnkd665b5;
    ::ll::UntypedStorage<8, 8> mUnk152841;
    ::ll::UntypedStorage<8, 8> mUnkac0534;
    ::ll::UntypedStorage<8, 8> mUnk43d00b;
    ::ll::UntypedStorage<8, 8> mUnkea71c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void AddRoundTripTimeSample(::webrtc::TimeDelta rtt);

    MCNAPI void SetReportBlock(
        uint                               sender_ssrc,
        ::webrtc::rtcp::ReportBlock const& report_block,
        ::webrtc::Timestamp                report_block_timestamp_utc,
        ::webrtc::Timestamp                report_block_timestamp
    );

    MCNAPI ::webrtc::TimeDelta jitter(int rtp_clock_rate_hz) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ReportBlockData() = default;

#if defined(LL_PLAT_A)
    ReportBlockData(::webrtc::ReportBlockData const&) = default;

    ::webrtc::ReportBlockData& operator=(::webrtc::ReportBlockData const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReportBlockData& operator=(ReportBlockData const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
