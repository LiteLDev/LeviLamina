#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoFrameType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class EncodedImageCallback; }
namespace webrtc { class FecControllerOverride; }
namespace webrtc { class VideoBitrateAllocation; }
namespace webrtc { class VideoCodec; }
namespace webrtc { class VideoFrame; }
// clang-format on

namespace webrtc {

class VideoEncoder {
public:
    // VideoEncoder inner types declare
    // clang-format off
    struct Capabilities;
    struct LossNotification;
    struct QpThresholds;
    struct RateControlParameters;
    struct ResolutionBitrateLimits;
    struct ScalingSettings;
    struct EncoderInfo;
    struct Settings;
    // clang-format on

    // VideoEncoder inner types define
    struct Capabilities {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk2f0cd1;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Capabilities(bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Capabilities& operator=(Capabilities const&);
        Capabilities();
        // NOLINTEND
    };

    struct LossNotification {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk575040;
        ::ll::UntypedStorage<4, 4> mUnka59a6a;
        ::ll::UntypedStorage<1, 2> mUnkf834b1;
        ::ll::UntypedStorage<1, 2> mUnk18c8d3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LossNotification& operator=(LossNotification const&);
        LossNotification();
        // NOLINTEND
    };

    struct QpThresholds {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk4dda95;
        ::ll::UntypedStorage<4, 4> mUnk6dc4a8;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        QpThresholds() = default;

        QpThresholds(int, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        QpThresholds& operator=(QpThresholds const&);
        // NOLINTEND
    };

    struct RateControlParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 168> mUnkc2d158;
        ::ll::UntypedStorage<4, 168> mUnkcd54ba;
        ::ll::UntypedStorage<8, 8>   mUnk3293f9;
        ::ll::UntypedStorage<8, 8>   mUnkdc5fd7;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~RateControlParameters() = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RateControlParameters() = default;

        RateControlParameters(::webrtc::VideoBitrateAllocation const&, double);

        RateControlParameters(::webrtc::VideoBitrateAllocation const&, double, ::webrtc::DataRate);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RateControlParameters& operator=(RateControlParameters const&);
        RateControlParameters(RateControlParameters const&);
        // NOLINTEND
    };

    struct ResolutionBitrateLimits {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk23fae7;
        ::ll::UntypedStorage<4, 4> mUnk65f656;
        ::ll::UntypedStorage<4, 4> mUnk9aee74;
        ::ll::UntypedStorage<4, 4> mUnk881395;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ResolutionBitrateLimits(int, int, int, int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ResolutionBitrateLimits& operator=(ResolutionBitrateLimits const&);
        ResolutionBitrateLimits();
        // NOLINTEND
    };

    struct ScalingSettings {
    public:
        // ScalingSettings inner types declare
        // clang-format off
        struct KOff;
        // clang-format on

        // ScalingSettings inner types define
        struct KOff {};

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnk8bbf95;
        ::ll::UntypedStorage<4, 4>  mUnk634faf;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScalingSettings() = default;

        ScalingSettings(int, int);

        ScalingSettings(int, int, int);

        ScalingSettings(::webrtc::VideoEncoder::ScalingSettings const&) = default;

        explicit ScalingSettings(::webrtc::VideoEncoder::ScalingSettings::KOff);

        ~ScalingSettings() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScalingSettings& operator=(ScalingSettings const&);
        // NOLINTEND
    };

    struct EncoderInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16>  mUnkca612a;
        ::ll::UntypedStorage<4, 4>   mUnk8de961;
        ::ll::UntypedStorage<1, 1>   mUnkaa5060;
        ::ll::UntypedStorage<1, 1>   mUnka8a3b9;
        ::ll::UntypedStorage<8, 32>  mUnk723d68;
        ::ll::UntypedStorage<1, 1>   mUnk67e473;
        ::ll::UntypedStorage<1, 1>   mUnk4f4269;
        ::ll::UntypedStorage<8, 120> mUnkd354ab;
        ::ll::UntypedStorage<8, 24>  mUnkefa20f;
        ::ll::UntypedStorage<1, 1>   mUnk6b7257;
        ::ll::UntypedStorage<8, 32>  mUnkf9fa8d;
        ::ll::UntypedStorage<1, 2>   mUnkdeb799;
        ::ll::UntypedStorage<4, 8>   mUnk9a695a;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        EncoderInfo() = default;

        EncoderInfo(::webrtc::VideoEncoder::EncoderInfo const&) = default;

        ~EncoderInfo() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EncoderInfo& operator=(EncoderInfo const&);
        // NOLINTEND
    };

    struct Settings {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk8dac16;
        ::ll::UntypedStorage<4, 4> mUnk82e304;
        ::ll::UntypedStorage<8, 8> mUnke8baf6;
        ::ll::UntypedStorage<4, 8> mUnkff4d55;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Settings(::webrtc::VideoEncoder::Capabilities const&, int, uint64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Settings& operator=(Settings const&);
        Settings();
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoEncoder() = default;

    virtual void SetFecControllerOverride(::webrtc::FecControllerOverride*);

    virtual int InitEncode(::webrtc::VideoCodec const*, int, uint64);

    virtual int InitEncode(::webrtc::VideoCodec const*, ::webrtc::VideoEncoder::Settings const&);

    virtual int RegisterEncodeCompleteCallback(::webrtc::EncodedImageCallback*) = 0;

    virtual int Release() = 0;

    virtual int Encode(::webrtc::VideoFrame const&, ::std::vector<::webrtc::VideoFrameType> const*) = 0;

    virtual void SetRates(::webrtc::VideoEncoder::RateControlParameters const&) = 0;

    virtual void OnPacketLossRateUpdate(float);

    virtual void OnRttUpdate(int64);

    virtual void OnLossNotification(::webrtc::VideoEncoder::LossNotification const&);

    virtual ::webrtc::VideoEncoder::EncoderInfo GetEncoderInfo() const = 0;
    // NOLINTEND
};

} // namespace webrtc
