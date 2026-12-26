#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DegradationPreference.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class RTCError; }
namespace webrtc { class Resource; }
namespace webrtc { class Transport; }
namespace webrtc { class VideoEncoderConfig; }
namespace webrtc { class VideoFrame; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class VideoSourceInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class VideoSendStream {
public:
    // VideoSendStream inner types declare
    // clang-format off
    struct Config;
    struct StreamStats;
    struct Stats;
    // clang-format on

    // VideoSendStream inner types define
    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 320> mUnkdcf1fb;
        ::ll::UntypedStorage<8, 40>  mUnkd9f419;
        ::ll::UntypedStorage<4, 4>   mUnk8221a5;
        ::ll::UntypedStorage<8, 8>   mUnk882409;
        ::ll::UntypedStorage<4, 4>   mUnk5e7c88;
        ::ll::UntypedStorage<4, 4>   mUnkb4d35b;
        ::ll::UntypedStorage<1, 1>   mUnk945978;
        ::ll::UntypedStorage<1, 1>   mUnk1cb5a2;
        ::ll::UntypedStorage<8, 8>   mUnk8a3d82;
        ::ll::UntypedStorage<8, 8>   mUnk3b7928;
        ::ll::UntypedStorage<8, 32>  mUnkc62a04;
        ::ll::UntypedStorage<8, 8>   mUnk22d681;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        explicit Config(::webrtc::Transport*);

        Config(::webrtc::VideoSendStream::Config const&) = default;

        Config(::webrtc::VideoSendStream::Config&&) = default;

        ~Config() = default;

        ::webrtc::VideoSendStream::Config& operator=(::webrtc::VideoSendStream::Config const&) = default;

        ::webrtc::VideoSendStream::Config& operator=(::webrtc::VideoSendStream::Config&&) = default;
        // NOLINTEND
    };

    struct StreamStats {
    public:
        // StreamStats inner types define
        enum class StreamType : int {
            KMedia   = 0,
            KRtx     = 1,
            KFlexfec = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>   mUnkc3bdff;
        ::ll::UntypedStorage<4, 8>   mUnk6ef5c0;
        ::ll::UntypedStorage<4, 8>   mUnk89f96a;
        ::ll::UntypedStorage<4, 4>   mUnk81d0ee;
        ::ll::UntypedStorage<4, 4>   mUnkdf56d0;
        ::ll::UntypedStorage<4, 4>   mUnk257ea7;
        ::ll::UntypedStorage<4, 4>   mUnkf2260a;
        ::ll::UntypedStorage<4, 4>   mUnk21adcb;
        ::ll::UntypedStorage<4, 4>   mUnk27f673;
        ::ll::UntypedStorage<8, 176> mUnk772920;
        ::ll::UntypedStorage<4, 20>  mUnk27ec92;
        ::ll::UntypedStorage<8, 72>  mUnkf99b42;
        ::ll::UntypedStorage<8, 8>   mUnkc5a347;
        ::ll::UntypedStorage<4, 4>   mUnk4478db;
        ::ll::UntypedStorage<8, 16>  mUnk7a66d2;
        ::ll::UntypedStorage<8, 24>  mUnke0aa3b;
        ::ll::UntypedStorage<8, 8>   mUnk83d6af;
        ::ll::UntypedStorage<8, 8>   mUnk80f10a;
        ::ll::UntypedStorage<8, 8>   mUnkf13538;
        ::ll::UntypedStorage<4, 4>   mUnk4569e3;
        ::ll::UntypedStorage<1, 2>   mUnk939aa5;
        ::ll::UntypedStorage<8, 16>  mUnk3c638d;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StreamStats() = default;

        ~StreamStats() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StreamStats& operator=(StreamStats const&);
        // NOLINTEND
    };

    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnk914086;
        ::ll::UntypedStorage<8, 8>  mUnk7f9845;
        ::ll::UntypedStorage<4, 4>  mUnk6f9063;
        ::ll::UntypedStorage<4, 4>  mUnke0587f;
        ::ll::UntypedStorage<4, 4>  mUnk79d8bb;
        ::ll::UntypedStorage<4, 4>  mUnk2aeabb;
        ::ll::UntypedStorage<8, 8>  mUnk60c6a7;
        ::ll::UntypedStorage<8, 8>  mUnk751d42;
        ::ll::UntypedStorage<4, 4>  mUnk13e7f7;
        ::ll::UntypedStorage<4, 4>  mUnkd8e996;
        ::ll::UntypedStorage<4, 4>  mUnkb5679e;
        ::ll::UntypedStorage<4, 4>  mUnkdea366;
        ::ll::UntypedStorage<4, 4>  mUnkc569d6;
        ::ll::UntypedStorage<4, 4>  mUnk495211;
        ::ll::UntypedStorage<4, 4>  mUnkd300b3;
        ::ll::UntypedStorage<4, 4>  mUnkdfa790;
        ::ll::UntypedStorage<4, 4>  mUnk583dbc;
        ::ll::UntypedStorage<1, 1>  mUnk509312;
        ::ll::UntypedStorage<1, 1>  mUnk9529da;
        ::ll::UntypedStorage<1, 1>  mUnkfad40c;
        ::ll::UntypedStorage<1, 1>  mUnk647519;
        ::ll::UntypedStorage<1, 1>  mUnkc14043;
        ::ll::UntypedStorage<4, 4>  mUnk659378;
        ::ll::UntypedStorage<8, 16> mUnk945fce;
        ::ll::UntypedStorage<4, 4>  mUnk3d9c14;
        ::ll::UntypedStorage<4, 4>  mUnk55750c;
        ::ll::UntypedStorage<4, 4>  mUnka2796c;
        ::ll::UntypedStorage<1, 1>  mUnkfa24e6;
        ::ll::UntypedStorage<8, 16> mUnk873090;
        ::ll::UntypedStorage<1, 1>  mUnk83887e;
        ::ll::UntypedStorage<4, 4>  mUnk939052;
        ::ll::UntypedStorage<4, 4>  mUnkde3124;
        ::ll::UntypedStorage<1, 2>  mUnkc760ef;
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
    virtual void Start() = 0;

    virtual void Stop() = 0;

    virtual bool started() = 0;

    virtual void AddAdaptationResource(::webrtc::scoped_refptr<::webrtc::Resource>) = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::Resource>> GetAdaptationResources() = 0;

    virtual void
    SetSource(::webrtc::VideoSourceInterface<::webrtc::VideoFrame>*, ::webrtc::DegradationPreference const&) = 0;

    virtual void ReconfigureVideoEncoder(::webrtc::VideoEncoderConfig) = 0;

    virtual void
        ReconfigureVideoEncoder(::webrtc::VideoEncoderConfig, ::absl::AnyInvocable<void(::webrtc::RTCError) &&>) = 0;

    virtual ::webrtc::VideoSendStream::Stats GetStats() = 0;

    virtual void SetStats(::webrtc::VideoSendStream::Stats const&);

    virtual void SetCsrcs(::webrtc::ArrayView<uint const>) = 0;

    virtual void GenerateKeyFrame(::std::vector<::std::string> const&) = 0;

    virtual ~VideoSendStream() = default;
    // NOLINTEND
};

} // namespace webrtc
