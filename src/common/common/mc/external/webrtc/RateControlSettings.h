#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataSize; }
namespace webrtc { class FieldTrialsView; }
// clang-format on

namespace webrtc {

class RateControlSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk5cb11c;
    ::ll::UntypedStorage<8, 48> mUnkf0543b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RateControlSettings(::webrtc::FieldTrialsView const& key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI RateControlSettings(::webrtc::RateControlSettings&&);
#endif

    MCNAPI ~RateControlSettings();

#if defined(LL_PLAT_A)
    MCNAPI bool BitrateAdjusterCanUseNetworkHeadroom() const;
#endif

    MCNAPI ::std::optional<::webrtc::DataSize> CongestionWindowInitialDataWindow() const;

    MCNAPI uint CongestionWindowMinPushbackTargetBitrateBps() const;

    MCNAPI int64 GetCongestionWindowAdditionalTimeMs() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<double> GetPacingFactor() const;

    MCNAPI ::std::optional<int> LibvpxVp8MinPixels() const;

    MCNAPI ::std::optional<int> LibvpxVp8QpMax() const;

    MCNAPI bool LibvpxVp8TrustedRateController() const;

    MCNAPI bool LibvpxVp9TrustedRateController() const;

    MCNAPI bool UseAlrProbing() const;
#endif

    MCNAPI bool UseCongestionWindow() const;

    MCNAPI bool UseCongestionWindowDropFrameOnly() const;

    MCNAPI bool UseCongestionWindowPushback() const;

#if defined(LL_PLAT_A)
    MCNAPI bool UseEncoderBitrateAdjuster() const;

    MCNAPI bool Vp8BaseHeavyTl3RateAllocation() const;

    MCNAPI bool Vp8BoostBaseLayerQuality() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RateControlSettings(::webrtc::RateControlSettings&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RateControlSettings& operator=(RateControlSettings const&);
    RateControlSettings();
    RateControlSettings(RateControlSettings const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const& key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RateControlSettings&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
