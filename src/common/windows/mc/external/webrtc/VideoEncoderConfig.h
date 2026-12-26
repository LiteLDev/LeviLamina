#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FieldTrialsView; }
namespace webrtc { struct VideoCodecAV1; }
namespace webrtc { struct VideoCodecVP8; }
namespace webrtc { struct VideoCodecVP9; }
namespace webrtc { struct VideoStream; }
// clang-format on

namespace webrtc {

class VideoEncoderConfig {
public:
    // VideoEncoderConfig inner types declare
    // clang-format off
    class EncoderSpecificSettings;
    class Av1EncoderSpecificSettings;
    class VideoStreamFactoryInterface;
    class Vp8EncoderSpecificSettings;
    class Vp9EncoderSpecificSettings;
    // clang-format on

    // VideoEncoderConfig inner types define
    enum class ContentType : int {
        KRealtimeVideo = 0,
        KScreen        = 1,
    };

    class EncoderSpecificSettings : public ::webrtc::RefCountInterface {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void FillVideoCodecVp8(::webrtc::VideoCodecVP8*) const;

        virtual void FillVideoCodecVp9(::webrtc::VideoCodecVP9*) const;

        virtual void FillVideoCodecAv1(::webrtc::VideoCodecAV1*) const;

        virtual ~EncoderSpecificSettings() /*override*/ = default;
        // NOLINTEND
    };

    class Av1EncoderSpecificSettings : public ::webrtc::VideoEncoderConfig::EncoderSpecificSettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk624f29;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void FillVideoCodecAv1(::webrtc::VideoCodecAV1*) const /*override*/;

        virtual ~Av1EncoderSpecificSettings() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Av1EncoderSpecificSettings(::webrtc::VideoCodecAV1 const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Av1EncoderSpecificSettings& operator=(Av1EncoderSpecificSettings const&);
        Av1EncoderSpecificSettings();
        Av1EncoderSpecificSettings(Av1EncoderSpecificSettings const&);
        // NOLINTEND
    };

    class VideoStreamFactoryInterface : public ::webrtc::RefCountInterface {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ::std::vector<::webrtc::VideoStream>
        CreateEncoderStreams(::webrtc::FieldTrialsView const&, int, int, ::webrtc::VideoEncoderConfig const&) = 0;

        virtual ~VideoStreamFactoryInterface() /*override*/ = default;
        // NOLINTEND
    };

    class Vp8EncoderSpecificSettings : public ::webrtc::VideoEncoderConfig::EncoderSpecificSettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 8> mUnk61da86;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void FillVideoCodecVp8(::webrtc::VideoCodecVP8*) const /*override*/;

        virtual ~Vp8EncoderSpecificSettings() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Vp8EncoderSpecificSettings(::webrtc::VideoCodecVP8 const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Vp8EncoderSpecificSettings& operator=(Vp8EncoderSpecificSettings const&);
        Vp8EncoderSpecificSettings();
        Vp8EncoderSpecificSettings(Vp8EncoderSpecificSettings const&);
        // NOLINTEND
    };

    class Vp9EncoderSpecificSettings : public ::webrtc::VideoEncoderConfig::EncoderSpecificSettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16> mUnk27e331;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void FillVideoCodecVp9(::webrtc::VideoCodecVP9*) const /*override*/;

        virtual ~Vp9EncoderSpecificSettings() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Vp9EncoderSpecificSettings(::webrtc::VideoCodecVP9 const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Vp9EncoderSpecificSettings& operator=(Vp9EncoderSpecificSettings const&);
        Vp9EncoderSpecificSettings();
        Vp9EncoderSpecificSettings(Vp9EncoderSpecificSettings const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk97b28a;
    ::ll::UntypedStorage<8, 96> mUnka0def2;
    ::ll::UntypedStorage<8, 8>  mUnk60b47c;
    ::ll::UntypedStorage<8, 24> mUnk27672b;
    ::ll::UntypedStorage<4, 4>  mUnk7282f2;
    ::ll::UntypedStorage<1, 1>  mUnke69d66;
    ::ll::UntypedStorage<8, 8>  mUnkb1e545;
    ::ll::UntypedStorage<4, 4>  mUnk5acd19;
    ::ll::UntypedStorage<4, 4>  mUnk4a4bb1;
    ::ll::UntypedStorage<8, 8>  mUnkcebf9a;
    ::ll::UntypedStorage<8, 24> mUnk77ecb3;
    ::ll::UntypedStorage<8, 8>  mUnk4538ba;
    ::ll::UntypedStorage<1, 1>  mUnkf42fbe;
    ::ll::UntypedStorage<1, 1>  mUnk3a8686;
    ::ll::UntypedStorage<4, 4>  mUnkba747b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoEncoderConfig() = default;

    VideoEncoderConfig(::webrtc::VideoEncoderConfig const&) = default;

    VideoEncoderConfig(::webrtc::VideoEncoderConfig&&) = default;

    ~VideoEncoderConfig() = default;

    ::webrtc::VideoEncoderConfig& operator=(::webrtc::VideoEncoderConfig const&) = default;

    ::webrtc::VideoEncoderConfig& operator=(::webrtc::VideoEncoderConfig&&) = default;
    // NOLINTEND
};

} // namespace webrtc
