#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AecDump; }
namespace webrtc { class ProcessingConfig; }
namespace webrtc { class StreamConfig; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { struct AudioProcessingStats; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
struct _iobuf;
#endif
// clang-format on

namespace webrtc {

class AudioProcessing : public ::webrtc::RefCountInterface {
public:
    // AudioProcessing inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct Config;
    class RuntimeSetting;
#endif
    // clang-format on

    // AudioProcessing inner types define
#if !defined(LL_PLAT_A)
    enum class Error : int {
        kNoError                    = 0,
        kUnspecifiedError           = -1,
        kCreationFailedError        = -2,
        kUnsupportedComponentError  = -3,
        kUnsupportedFunctionError   = -4,
        kNullPointerError           = -5,
        kBadParameterError          = -6,
        kBadSampleRateError         = -7,
        kBadDataLengthError         = -8,
        kBadNumberChannelsError     = -9,
        kFileError                  = -10,
        kStreamParameterNotSetError = -11,
        kNotEnabledError            = -12,
        kBadStreamParameterWarning  = -13,
    };

    enum class NativeRate : int {
        kSampleRate8kHz  = 8000,
        kSampleRate16kHz = 16000,
        kSampleRate32kHz = 32000,
        kSampleRate48kHz = 48000,
    };

    struct Config {
    public:
        // Config inner types declare
        // clang-format off
        struct CaptureLevelAdjustment;
        struct EchoCanceller;
        struct GainController1;
        struct GainController2;
        struct HighPassFilter;
        struct NoiseSuppression;
        struct Pipeline;
        struct PreAmplifier;
        struct TransientSuppression;
        // clang-format on

        // Config inner types define
        struct CaptureLevelAdjustment {
        public:
            // CaptureLevelAdjustment inner types declare
            // clang-format off
            struct AnalogMicGainEmulation;
            // clang-format on

            // CaptureLevelAdjustment inner types define
            struct AnalogMicGainEmulation {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1> mUnkb81166;
                ::ll::UntypedStorage<4, 4> mUnk50838d;
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnka287df;
            ::ll::UntypedStorage<4, 4> mUnk803cc9;
            ::ll::UntypedStorage<4, 4> mUnkcec02b;
            ::ll::UntypedStorage<4, 8> mUnkb6dfa6;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            CaptureLevelAdjustment& operator=(CaptureLevelAdjustment const&);
            CaptureLevelAdjustment();
            // NOLINTEND
        };

        struct EchoCanceller {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnke9a894;
            ::ll::UntypedStorage<1, 1> mUnke85a4f;
            ::ll::UntypedStorage<1, 1> mUnk6cdf68;
            ::ll::UntypedStorage<1, 1> mUnk2171df;
            // NOLINTEND
        };

        struct GainController1 {
        public:
            // GainController1 inner types declare
            // clang-format off
            struct AnalogGainController;
            // clang-format on

            // GainController1 inner types define
            enum class Mode : int {
                kAdaptiveAnalog  = 0,
                kAdaptiveDigital = 1,
                kFixedDigital    = 2,
            };

            struct AnalogGainController {
            public:
                // AnalogGainController inner types declare
                // clang-format off
                struct ClippingPredictor;
                // clang-format on

                // AnalogGainController inner types define
                struct ClippingPredictor {
                public:
                    // ClippingPredictor inner types define
                    enum class Mode : int {
                        kClippingEventPrediction            = 0,
                        kAdaptiveStepClippingPeakPrediction = 1,
                        kFixedStepClippingPeakPrediction    = 2,
                    };

                public:
                    // member variables
                    // NOLINTBEGIN
                    ::ll::UntypedStorage<1, 1> mUnkfbd79b;
                    ::ll::UntypedStorage<4, 4> mUnk4c8693;
                    ::ll::UntypedStorage<4, 4> mUnkceb802;
                    ::ll::UntypedStorage<4, 4> mUnk22dfa0;
                    ::ll::UntypedStorage<4, 4> mUnk430406;
                    ::ll::UntypedStorage<4, 4> mUnka59292;
                    ::ll::UntypedStorage<4, 4> mUnkebf976;
                    ::ll::UntypedStorage<1, 1> mUnka25776;
                    // NOLINTEND

                public:
                    // prevent constructor by default
                    // NOLINTBEGIN
                    ClippingPredictor& operator=(ClippingPredictor const&);
                    ClippingPredictor();
                    // NOLINTEND
                };

            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1>  mUnk681a13;
                ::ll::UntypedStorage<4, 4>  mUnka6e3c4;
                ::ll::UntypedStorage<4, 4>  mUnke7cf32;
                ::ll::UntypedStorage<1, 1>  mUnkd13cea;
                ::ll::UntypedStorage<4, 4>  mUnkf86ea2;
                ::ll::UntypedStorage<4, 4>  mUnk2536d1;
                ::ll::UntypedStorage<4, 4>  mUnk5d4087;
                ::ll::UntypedStorage<4, 32> mUnkd98840;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
                AnalogGainController& operator=(AnalogGainController const&);
                AnalogGainController();
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1>  mUnk39034a;
            ::ll::UntypedStorage<4, 4>  mUnk2e0ad4;
            ::ll::UntypedStorage<4, 4>  mUnk34aa63;
            ::ll::UntypedStorage<4, 4>  mUnkc2a0b1;
            ::ll::UntypedStorage<1, 1>  mUnk9d8147;
            ::ll::UntypedStorage<4, 60> mUnkda8bd9;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            GainController1& operator=(GainController1 const&);
            GainController1();
            // NOLINTEND
        };

        struct GainController2 {
        public:
            // GainController2 inner types declare
            // clang-format off
            struct AdaptiveDigital;
            struct FixedDigital;
            struct InputVolumeController;
            // clang-format on

            // GainController2 inner types define
            struct AdaptiveDigital {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1> mUnk4a4de2;
                ::ll::UntypedStorage<4, 4> mUnk62caf2;
                ::ll::UntypedStorage<4, 4> mUnk4af7a9;
                ::ll::UntypedStorage<4, 4> mUnk7f755d;
                ::ll::UntypedStorage<4, 4> mUnk87b0fb;
                ::ll::UntypedStorage<4, 4> mUnk8fc2c1;
                // NOLINTEND

            public:
                // prevent constructor by default
                // NOLINTBEGIN
                AdaptiveDigital& operator=(AdaptiveDigital const&);
                AdaptiveDigital();
                // NOLINTEND
            };

            struct FixedDigital {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<4, 4> mUnkbd0401;
                // NOLINTEND
            };

            struct InputVolumeController {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1> mUnkb10c80;
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1>  mUnk77bbe3;
            ::ll::UntypedStorage<1, 1>  mUnk7f858a;
            ::ll::UntypedStorage<4, 24> mUnkf222af;
            ::ll::UntypedStorage<4, 4>  mUnk9e51f9;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            GainController2& operator=(GainController2 const&);
            GainController2();
            // NOLINTEND
        };

        struct HighPassFilter {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnka88627;
            ::ll::UntypedStorage<1, 1> mUnk5aa257;
            // NOLINTEND
        };

        struct NoiseSuppression {
        public:
            // NoiseSuppression inner types define
            enum class Level : int {
                kLow      = 0,
                kModerate = 1,
                kHigh     = 2,
                kVeryHigh = 3,
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnkacd85c;
            ::ll::UntypedStorage<4, 4> mUnk2d1aa5;
            ::ll::UntypedStorage<1, 1> mUnke3c317;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            NoiseSuppression& operator=(NoiseSuppression const&);
            NoiseSuppression();
            // NOLINTEND
        };

        struct Pipeline {
        public:
            // Pipeline inner types define
            enum class DownmixMethod : int {
                kAverageChannels = 0,
                kUseFirstChannel = 1,
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnka566f5;
            ::ll::UntypedStorage<1, 1> mUnk774cfa;
            ::ll::UntypedStorage<1, 1> mUnkf45569;
            ::ll::UntypedStorage<4, 4> mUnkf3675b;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Pipeline& operator=(Pipeline const&);
            Pipeline();
            // NOLINTEND
        };

        struct PreAmplifier {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnk278b7f;
            ::ll::UntypedStorage<4, 4> mUnk7f1737;
            // NOLINTEND
        };

        struct TransientSuppression {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1> mUnke6e9cd;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnke2710d;
        ::ll::UntypedStorage<4, 8>  mUnke6fa4f;
        ::ll::UntypedStorage<4, 20> mUnkfacf86;
        ::ll::UntypedStorage<1, 2>  mUnk47e350;
        ::ll::UntypedStorage<1, 4>  mUnk49d653;
        ::ll::UntypedStorage<4, 12> mUnkbe98e5;
        ::ll::UntypedStorage<1, 1>  mUnk93aa55;
        ::ll::UntypedStorage<4, 80> mUnk60681b;
        ::ll::UntypedStorage<4, 32> mUnk208166;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        Config();
        // NOLINTEND
    };

    class RuntimeSetting {
    public:
        // RuntimeSetting inner types declare
        // clang-format off
        struct PlayoutAudioDeviceInfo;
        union U;
        // clang-format on

        // RuntimeSetting inner types define
        enum class Type : int {
            kNotSpecified                         = 0,
            kCapturePreGain                       = 1,
            kCaptureCompressionGain               = 2,
            kCaptureFixedPostGain                 = 3,
            kPlayoutVolumeChange                  = 4,
            kCustomRenderProcessingRuntimeSetting = 5,
            kPlayoutAudioDeviceChange             = 6,
            kCapturePostGain                      = 7,
            kCaptureOutputUsed                    = 8,
        };

        struct PlayoutAudioDeviceInfo {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnk302a8e;
            ::ll::UntypedStorage<4, 4> mUnk690dca;
            // NOLINTEND
        };

        union U {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnk5d62eb;
            ::ll::UntypedStorage<4, 4> mUnk844d19;
            ::ll::UntypedStorage<1, 1> mUnk2e8ef6;
            ::ll::UntypedStorage<4, 8> mUnk97869c;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk42a3b4;
        ::ll::UntypedStorage<4, 8> mUnk5d78ff;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RuntimeSetting() = default;

        RuntimeSetting(::webrtc::AudioProcessing::RuntimeSetting::Type, float);

        RuntimeSetting(::webrtc::AudioProcessing::RuntimeSetting::Type, int);

        RuntimeSetting(
            ::webrtc::AudioProcessing::RuntimeSetting::Type,
            ::webrtc::AudioProcessing::RuntimeSetting::PlayoutAudioDeviceInfo
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RuntimeSetting& operator=(RuntimeSetting const&);
        // NOLINTEND
    };
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AudioProcessing() /*override*/ = default;

    virtual int Initialize() = 0;

    virtual int Initialize(::webrtc::ProcessingConfig const&) = 0;

    virtual void ApplyConfig(::webrtc::AudioProcessing::Config const&) = 0;

    virtual int proc_sample_rate_hz() const = 0;

    virtual int proc_split_sample_rate_hz() const = 0;

    virtual uint64 num_input_channels() const = 0;

    virtual uint64 num_proc_channels() const = 0;

    virtual uint64 num_output_channels() const = 0;

    virtual uint64 num_reverse_channels() const = 0;

    virtual void set_output_will_be_muted(bool) = 0;

    virtual void SetRuntimeSetting(::webrtc::AudioProcessing::RuntimeSetting) = 0;

    virtual bool PostRuntimeSetting(::webrtc::AudioProcessing::RuntimeSetting) = 0;

    virtual int
    ProcessStream(short const* const, ::webrtc::StreamConfig const&, ::webrtc::StreamConfig const&, short* const) = 0;

    virtual int
    ProcessStream(float const* const*, ::webrtc::StreamConfig const&, ::webrtc::StreamConfig const&, float* const*) = 0;

    virtual int ProcessReverseStream(
        short const* const,
        ::webrtc::StreamConfig const&,
        ::webrtc::StreamConfig const&,
        short* const
    ) = 0;

    virtual int ProcessReverseStream(
        float const* const*,
        ::webrtc::StreamConfig const&,
        ::webrtc::StreamConfig const&,
        float* const*
    ) = 0;

    virtual int AnalyzeReverseStream(float const* const*, ::webrtc::StreamConfig const&) = 0;

    virtual bool GetLinearAecOutput(::webrtc::ArrayView<::std::array<float, 160>>) const = 0;

    virtual void set_stream_analog_level(int) = 0;

    virtual int recommended_stream_analog_level() const = 0;

    virtual int set_stream_delay_ms(int) = 0;

    virtual int stream_delay_ms() const = 0;

    virtual void set_stream_key_pressed(bool) = 0;

    virtual bool CreateAndAttachAecDump(::std::string_view, int64, ::webrtc::TaskQueueBase*) = 0;

    virtual bool CreateAndAttachAecDump(::_iobuf*, int64, ::webrtc::TaskQueueBase*) = 0;

    virtual void AttachAecDump(::std::unique_ptr<::webrtc::AecDump>) = 0;

    virtual void DetachAecDump() = 0;

    virtual ::webrtc::AudioProcessingStats GetStatistics() = 0;

    virtual ::webrtc::AudioProcessingStats GetStatistics(bool) = 0;

    virtual ::webrtc::AudioProcessing::Config GetConfig() const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
