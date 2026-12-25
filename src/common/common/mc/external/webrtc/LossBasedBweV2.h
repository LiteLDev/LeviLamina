#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { struct PacketResult; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class LossBasedBweV2 {
public:
    // LossBasedBweV2 inner types declare
    // clang-format off
    struct ChannelParameters;
    struct Config;
    struct Derivatives;
    struct HoldInfo;
    struct Observation;
    struct PaddingInfo;
    struct PartialObservation;
    struct Result;
    // clang-format on

    // LossBasedBweV2 inner types define
    struct ChannelParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk4ec3db;
        ::ll::UntypedStorage<8, 8> mUnkef5c7b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ChannelParameters& operator=(ChannelParameters const&);
        ChannelParameters();
#endif
        // NOLINTEND
    };

    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkc98e19;
        ::ll::UntypedStorage<8, 8>  mUnk3c1e3e;
        ::ll::UntypedStorage<8, 8>  mUnka0cbec;
        ::ll::UntypedStorage<8, 8>  mUnk1de567;
        ::ll::UntypedStorage<8, 8>  mUnkdcd93e;
        ::ll::UntypedStorage<8, 24> mUnk7885ef;
        ::ll::UntypedStorage<8, 8>  mUnkb4c325;
        ::ll::UntypedStorage<8, 8>  mUnk78e131;
        ::ll::UntypedStorage<8, 8>  mUnkac469e;
        ::ll::UntypedStorage<8, 8>  mUnk8bc916;
        ::ll::UntypedStorage<8, 8>  mUnk9c7066;
        ::ll::UntypedStorage<8, 8>  mUnke10a06;
        ::ll::UntypedStorage<8, 8>  mUnkf3ff06;
        ::ll::UntypedStorage<8, 8>  mUnk7798d7;
        ::ll::UntypedStorage<4, 4>  mUnk698301;
        ::ll::UntypedStorage<8, 8>  mUnkbfbd6b;
        ::ll::UntypedStorage<1, 1>  mUnk414f8a;
        ::ll::UntypedStorage<1, 1>  mUnk3f6055;
        ::ll::UntypedStorage<1, 1>  mUnka7c49f;
        ::ll::UntypedStorage<8, 8>  mUnk7db506;
        ::ll::UntypedStorage<4, 4>  mUnk7dc297;
        ::ll::UntypedStorage<8, 8>  mUnk425168;
        ::ll::UntypedStorage<8, 8>  mUnk4a7efc;
        ::ll::UntypedStorage<8, 8>  mUnk7e8bda;
        ::ll::UntypedStorage<8, 8>  mUnk8e34d2;
        ::ll::UntypedStorage<8, 8>  mUnk5097f0;
        ::ll::UntypedStorage<8, 8>  mUnkbc8e91;
        ::ll::UntypedStorage<8, 8>  mUnk9ac1a5;
        ::ll::UntypedStorage<8, 8>  mUnk13074f;
        ::ll::UntypedStorage<1, 1>  mUnkb25660;
        ::ll::UntypedStorage<1, 1>  mUnk4ff1a9;
        ::ll::UntypedStorage<1, 1>  mUnk205781;
        ::ll::UntypedStorage<4, 4>  mUnkb3d9e8;
        ::ll::UntypedStorage<8, 8>  mUnkbdddd7;
        ::ll::UntypedStorage<8, 8>  mUnk7335f8;
        ::ll::UntypedStorage<1, 1>  mUnk42b396;
        ::ll::UntypedStorage<8, 8>  mUnke095c2;
        ::ll::UntypedStorage<1, 1>  mUnk458227;
        ::ll::UntypedStorage<1, 1>  mUnk6fa4bb;
        ::ll::UntypedStorage<8, 8>  mUnkb774c7;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Config();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Config& operator=(Config const&);
        Config();
        Config(Config const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct Derivatives {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk204a3f;
        ::ll::UntypedStorage<8, 8> mUnk40ce50;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Derivatives& operator=(Derivatives const&);
        Derivatives();
#endif
        // NOLINTEND
    };

    struct HoldInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk4ef24d;
        ::ll::UntypedStorage<8, 8> mUnk3b17dc;
        ::ll::UntypedStorage<8, 8> mUnk9f1d3f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        HoldInfo& operator=(HoldInfo const&);
        HoldInfo();
#endif
        // NOLINTEND
    };

    struct Observation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkea9aa2;
        ::ll::UntypedStorage<4, 4> mUnk987460;
        ::ll::UntypedStorage<4, 4> mUnk17900a;
        ::ll::UntypedStorage<8, 8> mUnk416e3b;
        ::ll::UntypedStorage<8, 8> mUnk98b808;
        ::ll::UntypedStorage<8, 8> mUnkdc608a;
        ::ll::UntypedStorage<4, 4> mUnk5383ae;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Observation& operator=(Observation const&);
        Observation();
#endif
        // NOLINTEND
    };

    struct PaddingInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke36e5b;
        ::ll::UntypedStorage<8, 8> mUnk2c8fdb;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PaddingInfo& operator=(PaddingInfo const&);
        PaddingInfo();
#endif
        // NOLINTEND
    };

    struct PartialObservation {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnk47c434;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8b6c30;
        ::ll::UntypedStorage<8, 8>                     mUnkadcb04;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI PartialObservation();
#endif

        MCNAPI ~PartialObservation();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PartialObservation& operator=(PartialObservation const&);
        PartialObservation(PartialObservation const&);
#endif

#if defined(LL_PLAT_A)
        PartialObservation& operator=(PartialObservation const&);
        PartialObservation();
        PartialObservation(PartialObservation const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Result {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk465ab4;
        ::ll::UntypedStorage<4, 4> mUnk6020c7;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ~Result() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Result& operator=(Result const&);
        Result();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk605c51;
    ::ll::UntypedStorage<8, 296>                   mUnkaa50ec;
    ::ll::UntypedStorage<8, 16>                    mUnke63707;
    ::ll::UntypedStorage<4, 4>                     mUnk5c7398;
    ::ll::UntypedStorage<8, 24>                    mUnk5b0d72;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 56)> mUnkbcab46;
    ::ll::UntypedStorage<8, 8>                     mUnkb0343c;
    ::ll::UntypedStorage<8, 8>                     mUnkd9f570;
    ::ll::UntypedStorage<8, 16>                    mUnk4185ec;
    ::ll::UntypedStorage<8, 16>                    mUnk99c4f9;
    ::ll::UntypedStorage<8, 24>                    mUnk3621f0;
    ::ll::UntypedStorage<8, 24>                    mUnk63dcba;
    ::ll::UntypedStorage<8, 8>                     mUnkc69649;
    ::ll::UntypedStorage<8, 8>                     mUnk2e1eb0;
    ::ll::UntypedStorage<8, 8>                     mUnk387168;
    ::ll::UntypedStorage<8, 8>                     mUnk9662c4;
    ::ll::UntypedStorage<8, 8>                     mUnk6c1475;
    ::ll::UntypedStorage<8, 16>                    mUnk443620;
    ::ll::UntypedStorage<8, 24>                    mUnk23481c;
    ::ll::UntypedStorage<8, 16>                    mUnk71445b;
    ::ll::UntypedStorage<8, 8>                     mUnkff2370;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LossBasedBweV2(::webrtc::FieldTrialsView const* key_value_config);

    MCNAPI ~LossBasedBweV2();

#if defined(LL_PLAT_A)
    MCNAPI double AdjustBiasFactor(double loss_rate, double bias_factor) const;
#endif

    MCNAPI double CalculateAverageReportedByteLossRatio() const;

#if defined(LL_PLAT_A)
    MCNAPI double CalculateAverageReportedPacketLossRatio() const;
#endif

    MCNAPI void CalculateInstantLowerBound();

#if defined(LL_PLAT_A)
    MCNAPI void CalculateInstantUpperBound();

    MCNAPI void CalculateTemporalWeights();

    MCNAPI bool CanKeepIncreasingState(::webrtc::DataRate estimate) const;

    MCNAPI ::webrtc::DataRate GetCandidateBandwidthUpperBound() const;
#endif

    MCNAPI ::std::vector<::webrtc::LossBasedBweV2::ChannelParameters> GetCandidates(bool in_alr) const;

    MCNAPI ::webrtc::LossBasedBweV2::Derivatives
    GetDerivatives(::webrtc::LossBasedBweV2::ChannelParameters const& channel_parameters) const;

#if defined(LL_PLAT_A)
    MCNAPI double GetFeasibleInherentLoss(::webrtc::LossBasedBweV2::ChannelParameters const& channel_parameters) const;

    MCNAPI double GetHighBandwidthBias(::webrtc::DataRate bandwidth) const;

    MCNAPI double GetInherentLossUpperBound(::webrtc::DataRate bandwidth) const;

    MCNAPI ::webrtc::DataRate GetInstantLowerBound() const;

    MCNAPI ::webrtc::DataRate GetInstantUpperBound() const;
#endif

    MCNAPI ::webrtc::LossBasedBweV2::Result GetLossBasedResult() const;

    MCNAPI ::webrtc::DataRate GetMedianSendingRate() const;

    MCNAPI double GetObjective(::webrtc::LossBasedBweV2::ChannelParameters const& channel_parameters) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate GetSendingRate(::webrtc::DataRate instantaneous_sending_rate) const;
#endif

    MCNAPI bool IsConfigValid() const;

    MCNAPI bool IsEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsEstimateIncreasingWhenLossLimited(::webrtc::DataRate old_estimate, ::webrtc::DataRate new_estimate);

    MCNAPI bool IsInLossLimitedState() const;
#endif

    MCNAPI bool IsReady() const;

#if defined(LL_PLAT_A)
    MCNAPI void NewtonsMethodUpdate(::webrtc::LossBasedBweV2::ChannelParameters& channel_parameters) const;
#endif

    MCNAPI bool PushBackObservation(::webrtc::ArrayView<::webrtc::PacketResult const> packet_results);

    MCNAPI bool ReadyToUseInStartPhase() const;

    MCNAPI void SetAcknowledgedBitrate(::webrtc::DataRate acknowledged_bitrate);

#if defined(LL_PLAT_A)
    MCNAPI void SetBandwidthEstimate(::webrtc::DataRate bandwidth_estimate);
#endif

    MCNAPI void SetMinMaxBitrate(::webrtc::DataRate min_bitrate, ::webrtc::DataRate max_bitrate);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateAverageReportedLossRatio();
#endif

    MCNAPI void UpdateBandwidthEstimate(
        ::webrtc::ArrayView<::webrtc::PacketResult const> packet_results,
        ::webrtc::DataRate                                delay_based_estimate,
        bool                                              in_alr
    );

    MCNAPI bool UseInStartPhase() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LossBasedBweV2(::webrtc::LossBasedBweV2 const&) = default;

    ::webrtc::LossBasedBweV2& operator=(::webrtc::LossBasedBweV2 const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LossBasedBweV2();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::webrtc::LossBasedBweV2::Config>
    CreateConfig(::webrtc::FieldTrialsView const* key_value_config);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
