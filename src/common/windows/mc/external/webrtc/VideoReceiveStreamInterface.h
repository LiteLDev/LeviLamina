#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaReceiveStreamInterface.h"
#include "mc/external/webrtc/ReceiveStreamInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RecordableEncodedFrame; }
namespace webrtc { class RtpPacketSinkInterface; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Transport; }
namespace webrtc { class VideoDecoderFactory; }
namespace webrtc { struct SdpVideoFormat; }
// clang-format on

namespace webrtc {

class VideoReceiveStreamInterface : public ::webrtc::MediaReceiveStreamInterface {
public:
    // VideoReceiveStreamInterface inner types declare
    // clang-format off
    struct Decoder;
    struct Config;
    struct RecordingState;
    struct Stats;
    // clang-format on

    // VideoReceiveStreamInterface inner types define
    struct Decoder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 96> mUnkf9a545;
        ::ll::UntypedStorage<4, 4>  mUnkeeecd9;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Decoder() = default;

        Decoder(::webrtc::SdpVideoFormat, int);

        Decoder(::webrtc::VideoReceiveStreamInterface::Decoder const&) = default;

        ~Decoder() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Decoder& operator=(Decoder const&);
        // NOLINTEND
    };

    struct Config {
    public:
        // Config inner types declare
        // clang-format off
        struct Rtp;
        // clang-format on

        // Config inner types define
        struct Rtp : public ::webrtc::ReceiveStreamInterface::ReceiveStreamRtpConfig {
        public:
            // Rtp inner types declare
            // clang-format off
            struct RtcpXr;
            // clang-format on

            // Rtp inner types define
            struct RtcpXr {
            public:
                // member variables
                // NOLINTBEGIN
                ::ll::UntypedStorage<1, 1> mUnke93edb;
                // NOLINTEND
            };

        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4>  mUnk82c8a2;
            ::ll::UntypedStorage<4, 4>  mUnke2f78a;
            ::ll::UntypedStorage<1, 1>  mUnkf796bc;
            ::ll::UntypedStorage<1, 1>  mUnkc2420d;
            ::ll::UntypedStorage<1, 1>  mUnk2dcf7f;
            ::ll::UntypedStorage<4, 4>  mUnka39e19;
            ::ll::UntypedStorage<4, 4>  mUnk116d8f;
            ::ll::UntypedStorage<4, 4>  mUnka5e418;
            ::ll::UntypedStorage<1, 1>  mUnk436b1d;
            ::ll::UntypedStorage<8, 8>  mUnkf055b6;
            ::ll::UntypedStorage<8, 16> mUnka0384a;
            ::ll::UntypedStorage<8, 16> mUnkc295be;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            Rtp() = default;

            Rtp(::webrtc::VideoReceiveStreamInterface::Config::Rtp const&) = default;

            ~Rtp() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Rtp& operator=(Rtp const&);
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk9b9a32;
        ::ll::UntypedStorage<8, 8>  mUnkf3aa8a;
        ::ll::UntypedStorage<8, 80> mUnk5c6d35;
        ::ll::UntypedStorage<8, 8>  mUnk9e84ab;
        ::ll::UntypedStorage<8, 8>  mUnkd03b1a;
        ::ll::UntypedStorage<4, 4>  mUnkf5192c;
        ::ll::UntypedStorage<1, 1>  mUnk3debf5;
        ::ll::UntypedStorage<8, 32> mUnk382710;
        ::ll::UntypedStorage<8, 8>  mUnkfb123e;
        ::ll::UntypedStorage<8, 32> mUnke6d2a2;
        ::ll::UntypedStorage<8, 8>  mUnk997eca;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        Config(::webrtc::Transport*, ::webrtc::VideoDecoderFactory*);

        Config(::webrtc::VideoReceiveStreamInterface::Config const&) = default;

        Config(::webrtc::VideoReceiveStreamInterface::Config&&) = default;

        ~Config() = default;

        ::webrtc::VideoReceiveStreamInterface::Config&
        operator=(::webrtc::VideoReceiveStreamInterface::Config const&) = default;

        ::webrtc::VideoReceiveStreamInterface::Config&
        operator=(::webrtc::VideoReceiveStreamInterface::Config&&) = default;
        // NOLINTEND
    };

    struct RecordingState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 64> mUnk5176b8;
        ::ll::UntypedStorage<8, 16> mUnk1c703f;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RecordingState() = default;

        explicit RecordingState(::std::function<void(::webrtc::RecordableEncodedFrame const&)>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        RecordingState& operator=(RecordingState const&);
        // NOLINTEND
    };

    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>   mUnk361bf3;
        ::ll::UntypedStorage<4, 4>   mUnk378ca1;
        ::ll::UntypedStorage<4, 4>   mUnkcd24b7;
        ::ll::UntypedStorage<4, 4>   mUnk643aec;
        ::ll::UntypedStorage<8, 40>  mUnkb5250f;
        ::ll::UntypedStorage<1, 2>   mUnkd14cdf;
        ::ll::UntypedStorage<4, 8>   mUnkc8b4bb;
        ::ll::UntypedStorage<4, 4>   mUnk715481;
        ::ll::UntypedStorage<4, 4>   mUnkb0ad17;
        ::ll::UntypedStorage<4, 4>   mUnk725c5b;
        ::ll::UntypedStorage<4, 4>   mUnk1323dd;
        ::ll::UntypedStorage<4, 4>   mUnkba8062;
        ::ll::UntypedStorage<8, 8>   mUnk1d355d;
        ::ll::UntypedStorage<8, 8>   mUnk48b3e4;
        ::ll::UntypedStorage<8, 8>   mUnkce34ac;
        ::ll::UntypedStorage<8, 8>   mUnk1796c0;
        ::ll::UntypedStorage<4, 4>   mUnkee21d9;
        ::ll::UntypedStorage<4, 4>   mUnk3d215f;
        ::ll::UntypedStorage<8, 8>   mUnk95e978;
        ::ll::UntypedStorage<4, 4>   mUnkcc94d9;
        ::ll::UntypedStorage<4, 4>   mUnk8cd86a;
        ::ll::UntypedStorage<8, 8>   mUnk4ce297;
        ::ll::UntypedStorage<8, 8>   mUnkd9de53;
        ::ll::UntypedStorage<8, 8>   mUnk129823;
        ::ll::UntypedStorage<4, 4>   mUnkeb4125;
        ::ll::UntypedStorage<8, 8>   mUnk7acd49;
        ::ll::UntypedStorage<8, 8>   mUnk21d138;
        ::ll::UntypedStorage<8, 8>   mUnk248e7a;
        ::ll::UntypedStorage<8, 16>  mUnked747e;
        ::ll::UntypedStorage<8, 16>  mUnk84aacd;
        ::ll::UntypedStorage<8, 16>  mUnkef6afb;
        ::ll::UntypedStorage<4, 4>   mUnka33711;
        ::ll::UntypedStorage<4, 4>   mUnke1745a;
        ::ll::UntypedStorage<4, 4>   mUnka5ac55;
        ::ll::UntypedStorage<4, 4>   mUnk7941b0;
        ::ll::UntypedStorage<4, 4>   mUnk95d536;
        ::ll::UntypedStorage<4, 4>   mUnk5f9818;
        ::ll::UntypedStorage<4, 4>   mUnk501036;
        ::ll::UntypedStorage<4, 4>   mUnk49f98c;
        ::ll::UntypedStorage<4, 4>   mUnk78f1a7;
        ::ll::UntypedStorage<1, 1>   mUnk7486ac;
        ::ll::UntypedStorage<8, 16>  mUnk9b6a4d;
        ::ll::UntypedStorage<4, 4>   mUnk70d0f4;
        ::ll::UntypedStorage<4, 4>   mUnk2c9db5;
        ::ll::UntypedStorage<8, 32>  mUnk1d2800;
        ::ll::UntypedStorage<8, 88>  mUnk4c4c69;
        ::ll::UntypedStorage<4, 20>  mUnk9796f8;
        ::ll::UntypedStorage<8, 96>  mUnk3237dc;
        ::ll::UntypedStorage<8, 120> mUnk2ababa;
        ::ll::UntypedStorage<8, 16>  mUnk308000;
        ::ll::UntypedStorage<8, 16>  mUnk2fbe62;
        ::ll::UntypedStorage<8, 16>  mUnk7968f8;
        ::ll::UntypedStorage<4, 4>   mUnka707d0;
        ::ll::UntypedStorage<8, 8>   mUnk382d65;
        ::ll::UntypedStorage<8, 8>   mUnke7393d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Stats() = default;

        ~Stats() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Stats& operator=(Stats const&);
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoReceiveStreamInterface::Stats GetStats() const = 0;

    virtual bool SetBaseMinimumPlayoutDelayMs(int) = 0;

    virtual int GetBaseMinimumPlayoutDelayMs() const = 0;

    virtual ::webrtc::VideoReceiveStreamInterface::RecordingState
    SetAndGetRecordingState(::webrtc::VideoReceiveStreamInterface::RecordingState, bool) = 0;

    virtual void GenerateKeyFrame() = 0;

    virtual void SetFlexFecProtection(::webrtc::RtpPacketSinkInterface*) = 0;

    virtual void SetLossNotificationEnabled(bool) = 0;

    virtual void SetNackHistory(::webrtc::TimeDelta) = 0;

    virtual void SetProtectionPayloadTypes(int, int) = 0;

    virtual void SetRtcpXr(::webrtc::VideoReceiveStreamInterface::Config::Rtp::RtcpXr) = 0;

    virtual void SetAssociatedPayloadTypes(::std::map<int, int>) = 0;

    virtual void UpdateRtxSsrc(uint) = 0;

    virtual ~VideoReceiveStreamInterface() /*override*/ = default;
    // NOLINTEND
};

} // namespace webrtc
