#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioMixer.h"
#include "mc/external/webrtc/MediaReceiveStreamInterface.h"
#include "mc/external/webrtc/ReceiveStreamInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioSinkInterface; }
namespace webrtc { struct SdpAudioFormat; }
// clang-format on

namespace webrtc {

class AudioReceiveStreamInterface : public ::webrtc::MediaReceiveStreamInterface {
public:
    // AudioReceiveStreamInterface inner types declare
    // clang-format off
    struct Config;
    struct Stats;
    // clang-format on

    // AudioReceiveStreamInterface inner types define
    struct Config {
    public:
        // Config inner types declare
        // clang-format off
        struct Rtp;
        // clang-format on

        // Config inner types define
        struct Rtp : public ::webrtc::ReceiveStreamInterface::ReceiveStreamRtpConfig {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4> mUnk3de62b;
            ::ll::UntypedStorage<4, 4> mUnk143110;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            Rtp() = default;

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
        ::ll::UntypedStorage<4, 16> mUnk7d867c;
        ::ll::UntypedStorage<1, 1>  mUnk64629b;
        ::ll::UntypedStorage<8, 8>  mUnk3e4db7;
        ::ll::UntypedStorage<8, 8>  mUnk37c9d4;
        ::ll::UntypedStorage<1, 1>  mUnk7aa421;
        ::ll::UntypedStorage<4, 4>  mUnk66a5b0;
        ::ll::UntypedStorage<8, 32> mUnk137fc6;
        ::ll::UntypedStorage<8, 16> mUnkfcd2d5;
        ::ll::UntypedStorage<8, 8>  mUnk7d9acb;
        ::ll::UntypedStorage<8, 16> mUnkbd6f42;
        ::ll::UntypedStorage<8, 32> mUnk637210;
        ::ll::UntypedStorage<8, 8>  mUnk87c2c0;
        ::ll::UntypedStorage<8, 8>  mUnk2f1a0b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        ~Config() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Config& operator=(Config const&);
        // NOLINTEND
    };

    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk8db61b;
        ::ll::UntypedStorage<8, 8>  mUnk234065;
        ::ll::UntypedStorage<8, 8>  mUnke8ac34;
        ::ll::UntypedStorage<4, 4>  mUnk3090b9;
        ::ll::UntypedStorage<8, 8>  mUnk546b69;
        ::ll::UntypedStorage<8, 8>  mUnke674f8;
        ::ll::UntypedStorage<8, 8>  mUnk8e1192;
        ::ll::UntypedStorage<8, 8>  mUnk6f2f5a;
        ::ll::UntypedStorage<4, 4>  mUnk7614d3;
        ::ll::UntypedStorage<8, 8>  mUnkf53839;
        ::ll::UntypedStorage<4, 4>  mUnk5fcfbb;
        ::ll::UntypedStorage<8, 32> mUnkf48916;
        ::ll::UntypedStorage<4, 8>  mUnk8d1c4f;
        ::ll::UntypedStorage<4, 4>  mUnk70033f;
        ::ll::UntypedStorage<4, 4>  mUnkb2f3bc;
        ::ll::UntypedStorage<4, 4>  mUnk95c86d;
        ::ll::UntypedStorage<4, 4>  mUnkda8292;
        ::ll::UntypedStorage<4, 4>  mUnk3e16de;
        ::ll::UntypedStorage<8, 8>  mUnk960b00;
        ::ll::UntypedStorage<8, 8>  mUnk1d0ae8;
        ::ll::UntypedStorage<8, 8>  mUnk21a24c;
        ::ll::UntypedStorage<8, 8>  mUnk475116;
        ::ll::UntypedStorage<8, 8>  mUnkc4bfa2;
        ::ll::UntypedStorage<8, 8>  mUnka02d00;
        ::ll::UntypedStorage<8, 8>  mUnk573e86;
        ::ll::UntypedStorage<8, 8>  mUnk527a4f;
        ::ll::UntypedStorage<8, 8>  mUnkcef6bb;
        ::ll::UntypedStorage<8, 8>  mUnkb36fc9;
        ::ll::UntypedStorage<8, 8>  mUnkdeaf0c;
        ::ll::UntypedStorage<8, 8>  mUnk6e2b12;
        ::ll::UntypedStorage<8, 8>  mUnkba93a6;
        ::ll::UntypedStorage<4, 4>  mUnk83837e;
        ::ll::UntypedStorage<4, 4>  mUnk59c133;
        ::ll::UntypedStorage<4, 4>  mUnke489b2;
        ::ll::UntypedStorage<4, 4>  mUnk41fcdf;
        ::ll::UntypedStorage<4, 4>  mUnk8bb1ca;
        ::ll::UntypedStorage<4, 4>  mUnka2f456;
        ::ll::UntypedStorage<8, 8>  mUnkb97b8e;
        ::ll::UntypedStorage<4, 4>  mUnk6efddf;
        ::ll::UntypedStorage<4, 4>  mUnkf3dbec;
        ::ll::UntypedStorage<4, 4>  mUnkf15f0e;
        ::ll::UntypedStorage<4, 4>  mUnkf23f76;
        ::ll::UntypedStorage<4, 4>  mUnk992212;
        ::ll::UntypedStorage<4, 4>  mUnkd217bc;
        ::ll::UntypedStorage<4, 4>  mUnka09023;
        ::ll::UntypedStorage<4, 4>  mUnk3b904b;
        ::ll::UntypedStorage<8, 8>  mUnkb6e67a;
        ::ll::UntypedStorage<8, 16> mUnkee14b0;
        ::ll::UntypedStorage<8, 8>  mUnka06320;
        ::ll::UntypedStorage<8, 8>  mUnk48662a;
        ::ll::UntypedStorage<4, 4>  mUnka62265;
        ::ll::UntypedStorage<4, 4>  mUnkd6f242;
        ::ll::UntypedStorage<8, 16> mUnkdd8aa6;
        ::ll::UntypedStorage<8, 16> mUnk1f2de3;
        ::ll::UntypedStorage<8, 16> mUnkc0e5d2;
        ::ll::UntypedStorage<8, 16> mUnk63f0ab;
        ::ll::UntypedStorage<8, 8>  mUnk279d2d;
        ::ll::UntypedStorage<8, 8>  mUnk8993b2;
        ::ll::UntypedStorage<8, 8>  mUnke5b7dd;
        ::ll::UntypedStorage<8, 16> mUnk3a8d10;
        ::ll::UntypedStorage<8, 8>  mUnk29286e;
        ::ll::UntypedStorage<4, 4>  mUnk1904f1;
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
    virtual void SetDecoderMap(::std::map<int, ::webrtc::SdpAudioFormat>) = 0;

    virtual void SetNackHistory(int) = 0;

    virtual void SetNonSenderRttMeasurement(bool) = 0;

    virtual bool IsRunning() const = 0;

    virtual ::webrtc::AudioReceiveStreamInterface::Stats GetStats(bool) const = 0;

    virtual void SetSink(::webrtc::AudioSinkInterface*) = 0;

    virtual void SetGain(float) = 0;

    virtual bool SetBaseMinimumPlayoutDelayMs(int) = 0;

    virtual int GetBaseMinimumPlayoutDelayMs() const = 0;

    virtual uint remote_ssrc() const = 0;

    virtual ::webrtc::AudioMixer::Source* source() = 0;

    virtual ~AudioReceiveStreamInterface() /*override*/ = default;
    // NOLINTEND
};

} // namespace webrtc
