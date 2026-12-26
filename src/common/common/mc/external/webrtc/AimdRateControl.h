#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { struct RateControlInput; }
// clang-format on

namespace webrtc {

class AimdRateControl {
public:
    // AimdRateControl inner types define
    enum class RateControlState : int {
        KRcHold     = 0,
        KRcIncrease = 1,
        KRcDecrease = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkbb8808;
    ::ll::UntypedStorage<8, 8>                     mUnk3adc04;
    ::ll::UntypedStorage<8, 8>                     mUnkf4606b;
    ::ll::UntypedStorage<8, 8>                     mUnk45db77;
    ::ll::UntypedStorage<8, 24>                    mUnk2fa9de;
    ::ll::UntypedStorage<8, 144>                   mUnk8ba122;
    ::ll::UntypedStorage<4, 4>                     mUnk1193ff;
    ::ll::UntypedStorage<8, 8>                     mUnkf15494;
    ::ll::UntypedStorage<8, 8>                     mUnk554513;
    ::ll::UntypedStorage<8, 8>                     mUnk29e6f5;
    ::ll::UntypedStorage<1, 1>                     mUnk1fc097;
    ::ll::UntypedStorage<8, 8>                     mUnkfcbd7d;
    ::ll::UntypedStorage<1, 1>                     mUnk10d419;
    ::ll::UntypedStorage<8, 8>                     mUnk19c269;
    ::ll::UntypedStorage<1, 1>                     mUnkeeb910;
    ::ll::UntypedStorage<1, 1>                     mUnkee7685;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnkf18e40;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk552237;
    ::ll::UntypedStorage<8, 16>                    mUnk6c2deb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AimdRateControl(::webrtc::FieldTrialsView const& key_value_config);
#endif

    MCNAPI AimdRateControl(::webrtc::FieldTrialsView const& key_value_config, bool send_side);

    MCNAPI ~AimdRateControl();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate AdditiveRateIncrease(::webrtc::Timestamp at_time, ::webrtc::Timestamp last_time) const;
#endif

    MCNAPI void ChangeBitrate(::webrtc::RateControlInput const& input, ::webrtc::Timestamp at_time);

#if defined(LL_PLAT_A)
    MCNAPI void ChangeState(::webrtc::RateControlInput const& input, ::webrtc::Timestamp at_time);
#endif

    MCNAPI ::webrtc::DataRate ClampBitrate(::webrtc::DataRate new_bitrate) const;

    MCNAPI ::webrtc::TimeDelta GetExpectedBandwidthPeriod() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta GetFeedbackInterval() const;
#endif

    MCNAPI double GetNearMaxIncreaseRateBpsPerSecond() const;

    MCNAPI bool InitialTimeToReduceFurther(::webrtc::Timestamp at_time) const;

    MCNAPI ::webrtc::DataRate LatestEstimate() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate MultiplicativeRateIncrease(
        ::webrtc::Timestamp at_time,
        ::webrtc::Timestamp last_time,
        ::webrtc::DataRate  current_bitrate
    ) const;
#endif

    MCNAPI void SetEstimate(::webrtc::DataRate bitrate, ::webrtc::Timestamp at_time);

    MCNAPI void SetInApplicationLimitedRegion(bool in_alr);

    MCNAPI void SetMinBitrate(::webrtc::DataRate min_bitrate);

    MCNAPI void SetNetworkStateEstimate(::std::optional<::webrtc::NetworkStateEstimate> const& estimate);

    MCNAPI void SetRtt(::webrtc::TimeDelta rtt);

    MCNAPI void SetStartBitrate(::webrtc::DataRate start_bitrate);

    MCNAPI bool TimeToReduceFurther(::webrtc::Timestamp at_time, ::webrtc::DataRate estimated_throughput) const;

    MCNAPI ::webrtc::DataRate Update(::webrtc::RateControlInput const& input, ::webrtc::Timestamp at_time);

    MCNAPI bool ValidEstimate() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit AimdRateControl(::webrtc::FieldTrialsView const& key_value_config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AimdRateControl& operator=(AimdRateControl const&);
    AimdRateControl();
    AimdRateControl(AimdRateControl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config);
#endif

    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config, bool send_side);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
