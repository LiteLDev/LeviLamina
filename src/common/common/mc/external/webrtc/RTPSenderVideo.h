#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTPVideoFrameSenderInterface.h"
#include "mc/external/webrtc/VideoCodecType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class EncodedImage; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RTPSenderVideo : public ::webrtc::RTPVideoFrameSenderInterface {
public:
    // RTPSenderVideo inner types declare
    // clang-format off
    struct Config;
    struct TemporalLayerStats;
    // clang-format on

    // RTPSenderVideo inner types define
    enum class SendVideoLayersAllocation : int {
        KSendWithResolution    = 0,
        KSendWithoutResolution = 1,
        KDontSend              = 2,
    };

    struct Config {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkb13c67;
        ::ll::UntypedStorage<8, 8> mUnkb66e87;
        ::ll::UntypedStorage<4, 8> mUnk79dc8d;
        ::ll::UntypedStorage<8, 8> mUnkdb66f5;
        ::ll::UntypedStorage<8, 8> mUnk87cf20;
        ::ll::UntypedStorage<1, 1> mUnkf02cdb;
        ::ll::UntypedStorage<1, 1> mUnk504672;
        ::ll::UntypedStorage<4, 8> mUnkfb21c6;
        ::ll::UntypedStorage<8, 8> mUnkd1008c;
        ::ll::UntypedStorage<8, 8> mUnkd93b05;
        ::ll::UntypedStorage<8, 8> mUnkc66d7a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Config();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Config() = default;

        Config(::webrtc::RTPSenderVideo::Config const&) = default;

        Config(::webrtc::RTPSenderVideo::Config&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Config& operator=(Config const&);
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

    struct TemporalLayerStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnkbcd7ea;
        ::ll::UntypedStorage<8, 8>                     mUnkf1847c;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TemporalLayerStats& operator=(TemporalLayerStats const&);
        TemporalLayerStats();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                       mUnkc55e39;
    ::ll::UntypedStorage<8, 8>                                       mUnkd6b054;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(8, 16)>  mUnkfd5405;
    ::ll::UntypedStorage<4, 4>                                       mUnkab74c9;
    ::ll::UntypedStorage<4, 4>                                       mUnkfac7cc;
    ::ll::UntypedStorage<4, 72>                                      mUnkb48506;
    ::ll::UntypedStorage<1, 1>                                       mUnk8af92a;
    ::ll::UntypedStorage<8, 8>                                       mUnkad245f;
    ::ll::UntypedStorage<8, 248>                                     mUnk7ba76a;
    ::ll::UntypedStorage<4, 4>                                       mUnke1fe2f;
    ::ll::UntypedStorage<8, 248>                                     mUnka1abf6;
    ::ll::UntypedStorage<8, 24>                                      mUnk34851f;
    ::ll::UntypedStorage<1, 1>                                       mUnkaed8f0;
    ::ll::UntypedStorage<8, 24>                                      mUnk762b46;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                    mUnkc487ca;
    ::ll::UntypedStorage<4, 8>                                       mUnkfabb84;
    ::ll::UntypedStorage<4, 8>                                       mUnkaf765d;
    ::ll::UntypedStorage<8, 8>                                       mUnkdb7a89;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>                    mUnk16fb6f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)>                   mUnk71e14b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>                   mUnk23d072;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(48, 44)> mUnk7ee251;
    ::ll::UntypedStorage<8, 8>                                       mUnk318ca1;
    ::ll::UntypedStorage<1, 1>                                       mUnk769b48;
    ::ll::UntypedStorage<1, 1>                                       mUnkbde12f;
    ::ll::UntypedStorage<8, 56>                                      mUnkedb558;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 32)>                   mUnk3793fc;
    ::ll::UntypedStorage<8, 8>                                       mUnkf8abca;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RTPSenderVideo() /*override*/;

    virtual bool SendVideo(
        int                                       payload_type,
        ::std::optional<::webrtc::VideoCodecType> codec_type,
        uint                                      rtp_timestamp,
        ::webrtc::Timestamp                       capture_time,
        ::webrtc::ArrayView<uchar const>          payload,
        uint64                                    encoder_output_size,
        ::webrtc::RTPVideoHeader                  video_header,
        ::webrtc::TimeDelta                       expected_retransmission_time,
        ::std::vector<uint>                       csrcs
    ) /*override*/;

    virtual void
    SetVideoStructureAfterTransformation(::webrtc::FrameDependencyStructure const* video_structure) /*override*/;

    virtual void SetVideoLayersAllocationAfterTransformation(::webrtc::VideoLayersAllocation allocation) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RTPSenderVideo(::webrtc::RTPSenderVideo::Config const& config);

    MCNAPI void AddRtpHeaderExtensions(
        ::webrtc::RTPVideoHeader const& video_header,
        bool                            first_packet,
        bool                            last_packet,
        ::webrtc::RtpPacketToSend*      packet
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool AllowRetransmission(
        uchar               temporal_id,
        int                 retransmission_settings,
        ::webrtc::TimeDelta expected_retransmission_time
    );

    MCNAPI uint64 FecPacketOverhead() const;
#endif

    MCNAPI void LogAndSendToNetwork(
        ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> packets,
        uint64                                                      encoder_output_size
    );

#if defined(LL_PLAT_A)
    MCNAPI void MaybeUpdateCurrentPlayoutDelay(::webrtc::RTPVideoHeader const& header);
#endif

    MCNAPI ::webrtc::DataRate PostEncodeOverhead() const;

    MCNAPI bool SendEncodedImage(
        int                                       payload_type,
        ::std::optional<::webrtc::VideoCodecType> codec_type,
        uint                                      rtp_timestamp,
        ::webrtc::EncodedImage const&             encoded_image,
        ::webrtc::RTPVideoHeader                  video_header,
        ::webrtc::TimeDelta                       expected_retransmission_time,
        ::std::vector<uint> const&                csrcs
    );

    MCNAPI void SetRetransmissionSetting(int retransmission_settings);

    MCNAPI void SetVideoLayersAllocation(::webrtc::VideoLayersAllocation allocation);

    MCNAPI void SetVideoLayersAllocationInternal(::webrtc::VideoLayersAllocation allocation);

    MCNAPI void SetVideoStructure(::webrtc::FrameDependencyStructure const* video_structure);

    MCNAPI void SetVideoStructureInternal(::webrtc::FrameDependencyStructure const* video_structure);

    MCNAPI bool UpdateConditionalRetransmit(uchar temporal_id, ::webrtc::TimeDelta expected_retransmission_time);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTPSenderVideo& operator=(RTPSenderVideo const&);
    RTPSenderVideo();
    RTPSenderVideo(RTPSenderVideo const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uchar GetTemporalId(::webrtc::RTPVideoHeader const& header);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::TimeDelta const& kTLRateWindowSize();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RTPSenderVideo::Config const& config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $SendVideo(
        int                                       payload_type,
        ::std::optional<::webrtc::VideoCodecType> codec_type,
        uint                                      rtp_timestamp,
        ::webrtc::Timestamp                       capture_time,
        ::webrtc::ArrayView<uchar const>          payload,
        uint64                                    encoder_output_size,
        ::webrtc::RTPVideoHeader                  video_header,
        ::webrtc::TimeDelta                       expected_retransmission_time,
        ::std::vector<uint>                       csrcs
    );

    MCNAPI void $SetVideoStructureAfterTransformation(::webrtc::FrameDependencyStructure const* video_structure);

    MCNAPI void $SetVideoLayersAllocationAfterTransformation(::webrtc::VideoLayersAllocation allocation);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
