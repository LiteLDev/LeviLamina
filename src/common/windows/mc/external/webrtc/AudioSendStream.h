#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSender.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class RTCError; }
namespace webrtc { class Transport; }
namespace webrtc { struct SdpAudioFormat; }
// clang-format on

namespace webrtc {

class AudioSendStream : public ::webrtc::AudioSender {
public:
    // AudioSendStream inner types declare
    // clang-format off
    struct Config;
    struct Stats;
    // clang-format on

    // AudioSendStream inner types define
    struct Config {
    public:
        // Config inner types declare
        // clang-format off
        struct Rtp;
        struct SendCodecSpec;
        // clang-format on

        // Config inner types define
        struct Rtp {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4>  mUnk53f6a9;
            ::ll::UntypedStorage<8, 32> mUnk337384;
            ::ll::UntypedStorage<8, 32> mUnk601544;
            ::ll::UntypedStorage<8, 24> mUnk18ef63;
            ::ll::UntypedStorage<1, 1>  mUnkfdaeca;
            ::ll::UntypedStorage<8, 24> mUnk39cee5;
            ::ll::UntypedStorage<8, 32> mUnka49c10;
            ::ll::UntypedStorage<4, 4>  mUnk1fbfd8;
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

        struct SendCodecSpec {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<4, 4>  mUnk6c3060;
            ::ll::UntypedStorage<8, 64> mUnk9e3d71;
            ::ll::UntypedStorage<1, 1>  mUnk8490c4;
            ::ll::UntypedStorage<1, 1>  mUnk17c131;
            ::ll::UntypedStorage<4, 8>  mUnk7f6b5f;
            ::ll::UntypedStorage<4, 8>  mUnk12d4af;
            ::ll::UntypedStorage<4, 8>  mUnka2b23e;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            SendCodecSpec(int, ::webrtc::SdpAudioFormat const&);

            ~SendCodecSpec() = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            SendCodecSpec& operator=(SendCodecSpec const&);
            SendCodecSpec();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 168> mUnk756c29;
        ::ll::UntypedStorage<4, 4>   mUnk2fc69c;
        ::ll::UntypedStorage<8, 8>   mUnk1133c2;
        ::ll::UntypedStorage<4, 4>   mUnk1e0a9d;
        ::ll::UntypedStorage<4, 4>   mUnkbf63fe;
        ::ll::UntypedStorage<8, 8>   mUnk5f50a4;
        ::ll::UntypedStorage<1, 1>   mUnkd0ab07;
        ::ll::UntypedStorage<1, 1>   mUnkfeb693;
        ::ll::UntypedStorage<8, 40>  mUnk920abe;
        ::ll::UntypedStorage<8, 112> mUnk1e84ae;
        ::ll::UntypedStorage<8, 8>   mUnk90addd;
        ::ll::UntypedStorage<8, 16>  mUnkb90c2e;
        ::ll::UntypedStorage<8, 32>  mUnk1b5111;
        ::ll::UntypedStorage<8, 32>  mUnk979d1b;
        ::ll::UntypedStorage<8, 8>   mUnk320372;
        ::ll::UntypedStorage<8, 8>   mUnk90eeff;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        explicit Config(::webrtc::Transport*);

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
        ::ll::UntypedStorage<4, 4>   mUnk9f9440;
        ::ll::UntypedStorage<8, 8>   mUnk4c539f;
        ::ll::UntypedStorage<8, 8>   mUnkb115e9;
        ::ll::UntypedStorage<8, 8>   mUnk2a88c7;
        ::ll::UntypedStorage<4, 4>   mUnkc5bd5f;
        ::ll::UntypedStorage<4, 4>   mUnke27263;
        ::ll::UntypedStorage<8, 8>   mUnk4d4172;
        ::ll::UntypedStorage<8, 8>   mUnkd81c77;
        ::ll::UntypedStorage<4, 4>   mUnk96b4c4;
        ::ll::UntypedStorage<4, 4>   mUnk6bc49e;
        ::ll::UntypedStorage<8, 32>  mUnk803d3f;
        ::ll::UntypedStorage<4, 8>   mUnkf44d18;
        ::ll::UntypedStorage<4, 4>   mUnk5c19c9;
        ::ll::UntypedStorage<8, 8>   mUnkf82688;
        ::ll::UntypedStorage<2, 2>   mUnk3eca38;
        ::ll::UntypedStorage<8, 8>   mUnkea2fc9;
        ::ll::UntypedStorage<8, 8>   mUnk36e37b;
        ::ll::UntypedStorage<4, 56>  mUnk7ee031;
        ::ll::UntypedStorage<8, 112> mUnkf74012;
        ::ll::UntypedStorage<8, 8>   mUnk916441;
        ::ll::UntypedStorage<8, 24>  mUnkfb9bda;
        ::ll::UntypedStorage<4, 4>   mUnk90d326;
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
    virtual ~AudioSendStream() /*override*/ = default;

    virtual ::webrtc::AudioSendStream::Config const& GetConfig() const = 0;

    virtual void
    Reconfigure(::webrtc::AudioSendStream::Config const&, ::absl::AnyInvocable<void(::webrtc::RTCError) &&>) = 0;

    virtual void Start() = 0;

    virtual void Stop() = 0;

    virtual bool SendTelephoneEvent(int, int, int, int) = 0;

    virtual void SetMuted(bool) = 0;

    virtual ::webrtc::AudioSendStream::Stats GetStats() const = 0;

    virtual ::webrtc::AudioSendStream::Stats GetStats(bool) const = 0;
    // NOLINTEND
};

} // namespace webrtc
