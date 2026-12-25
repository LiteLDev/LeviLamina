#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoRotation.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ColorSpace; }
namespace webrtc { class RtpPacketInfos; }
namespace webrtc { class Timestamp; }
namespace webrtc { class VideoFrameBuffer; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class VideoFrame {
public:
    // VideoFrame inner types declare
    // clang-format off
    struct ProcessingTime;
    struct RenderParameters;
    struct UpdateRect;
    class Builder;
    // clang-format on

    // VideoFrame inner types define
    struct ProcessingTime {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk6fef3f;
        ::ll::UntypedStorage<8, 8> mUnkd4b438;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ProcessingTime& operator=(ProcessingTime const&);
        ProcessingTime();
#endif
        // NOLINTEND
    };

    struct RenderParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk216f21;
        ::ll::UntypedStorage<4, 8> mUnkc42c57;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RenderParameters& operator=(RenderParameters const&);
        RenderParameters();
#endif
        // NOLINTEND
    };

    struct UpdateRect {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk5ca704;
        ::ll::UntypedStorage<4, 4> mUnk760615;
        ::ll::UntypedStorage<4, 4> mUnke92646;
        ::ll::UntypedStorage<4, 4> mUnk9ac26a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void Intersect(::webrtc::VideoFrame::UpdateRect const& other);

        MCNAPI bool IsEmpty() const;

        MCNAPI void MakeEmptyUpdate();

        MCNAPI ::webrtc::VideoFrame::UpdateRect ScaleWithFrame(
            int frame_width,
            int frame_height,
            int crop_x,
            int crop_y,
            int crop_width,
            int crop_height,
            int scaled_width,
            int scaled_height
        ) const;

        MCNAPI void Union(::webrtc::VideoFrame::UpdateRect const& other);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        UpdateRect& operator=(UpdateRect const&);
        UpdateRect();
#endif
        // NOLINTEND
    };

    class Builder {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<2, 2>  mUnkca1ac3;
        ::ll::UntypedStorage<8, 8>  mUnk235451;
        ::ll::UntypedStorage<8, 8>  mUnkd91313;
        ::ll::UntypedStorage<8, 16> mUnkaa0eaf;
        ::ll::UntypedStorage<8, 16> mUnkf93abe;
        ::ll::UntypedStorage<4, 4>  mUnk2c9c8d;
        ::ll::UntypedStorage<8, 8>  mUnk49f1d6;
        ::ll::UntypedStorage<4, 4>  mUnk7a1fbc;
        ::ll::UntypedStorage<4, 72> mUnk41bb8c;
        ::ll::UntypedStorage<4, 12> mUnkd1b939;
        ::ll::UntypedStorage<4, 20> mUnke3bf06;
        ::ll::UntypedStorage<8, 8>  mUnk112bab;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Builder();

        MCNAPI ~Builder();

        MCNAPI ::webrtc::VideoFrame build();

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::VideoFrame::Builder&
        set_capture_time_identifier(::std::optional<::webrtc::Timestamp> const& presentation_timestamp);

        MCNAPI ::webrtc::VideoFrame::Builder& set_color_space(::std::optional<::webrtc::ColorSpace> const& color_space);

        MCNAPI ::webrtc::VideoFrame::Builder& set_color_space(::webrtc::ColorSpace const* color_space);
#endif

        MCNAPI ::webrtc::VideoFrame::Builder& set_id(ushort id);

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::VideoFrame::Builder& set_ntp_time_ms(int64 ntp_time_ms);

        MCNAPI ::webrtc::VideoFrame::Builder& set_packet_infos(::webrtc::RtpPacketInfos packet_infos);

        MCNAPI ::webrtc::VideoFrame::Builder&
        set_presentation_timestamp(::std::optional<::webrtc::Timestamp> const& presentation_timestamp);

        MCNAPI ::webrtc::VideoFrame::Builder&
        set_reference_time(::std::optional<::webrtc::Timestamp> const& reference_time);
#endif

        MCNAPI ::webrtc::VideoFrame::Builder& set_rotation(::webrtc::VideoRotation rotation);

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::VideoFrame::Builder& set_rtp_timestamp(uint rtp_timestamp);

        MCNAPI ::webrtc::VideoFrame::Builder& set_timestamp_ms(int64 timestamp_ms);

        MCNAPI ::webrtc::VideoFrame::Builder& set_timestamp_rtp(uint timestamp_rtp);
#endif

        MCNAPI ::webrtc::VideoFrame::Builder& set_timestamp_us(int64 timestamp_us);

#if defined(LL_PLAT_A)
        MCNAPI ::webrtc::VideoFrame::Builder&
        set_update_rect(::std::optional<::webrtc::VideoFrame::UpdateRect> const& update_rect);
#endif

        MCNAPI ::webrtc::VideoFrame::Builder&
        set_video_frame_buffer(::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Builder& operator=(Builder const&);
        Builder(Builder const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnk100a29;
    ::ll::UntypedStorage<8, 8>  mUnkc352af;
    ::ll::UntypedStorage<4, 4>  mUnk8739f3;
    ::ll::UntypedStorage<8, 8>  mUnkaa81ff;
    ::ll::UntypedStorage<8, 8>  mUnka9c451;
    ::ll::UntypedStorage<8, 16> mUnk4ddc63;
    ::ll::UntypedStorage<8, 16> mUnk53c5a5;
    ::ll::UntypedStorage<4, 4>  mUnka7a60a;
    ::ll::UntypedStorage<4, 72> mUnkcf640f;
    ::ll::UntypedStorage<4, 12> mUnk79655c;
    ::ll::UntypedStorage<4, 20> mUnk690222;
    ::ll::UntypedStorage<8, 8>  mUnk2459e6;
    ::ll::UntypedStorage<8, 24> mUnk23f7e7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoFrame(::webrtc::VideoFrame const&);

#if defined(LL_PLAT_A)
    MCNAPI VideoFrame(::webrtc::VideoFrame&&);

    MCNAPI VideoFrame(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        ::webrtc::VideoRotation                                    rotation,
        int64                                                      timestamp_us
    );

    MCNAPI VideoFrame(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        uint                                                       timestamp_rtp,
        int64                                                      render_time_ms,
        ::webrtc::VideoRotation                                    rotation
    );

    MCNAPI VideoFrame(
        ushort                                                     id,
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        int64                                                      timestamp_us,
        ::std::optional<::webrtc::Timestamp> const&                presentation_timestamp,
        ::std::optional<::webrtc::Timestamp> const&                reference_time,
        uint                                                       timestamp_rtp,
        int64                                                      ntp_time_ms,
        ::webrtc::VideoRotation                                    rotation,
        ::std::optional<::webrtc::ColorSpace> const&               color_space,
        ::webrtc::VideoFrame::RenderParameters const&              render_parameters,
        ::std::optional<::webrtc::VideoFrame::UpdateRect> const&   update_rect,
        ::webrtc::RtpPacketInfos                                   packet_infos
    );
#endif

    MCNAPI ~VideoFrame();

    MCNAPI int height() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoFrame& operator=(::webrtc::VideoFrame const&);

    MCNAPI ::webrtc::VideoFrame& operator=(::webrtc::VideoFrame&&);

    MCNAPI int64 render_time_ms() const;

    MCNAPI void set_video_frame_buffer(::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer);

    MCNAPI uint size() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> video_frame_buffer() const;
#endif

    MCNAPI int width() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoFrame(::webrtc::VideoFrame&&) = default;

    VideoFrame(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        ::webrtc::VideoRotation                                    rotation,
        int64                                                      timestamp_us
    );

    VideoFrame(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        uint                                                       timestamp_rtp,
        int64                                                      render_time_ms,
        ::webrtc::VideoRotation                                    rotation
    );

    VideoFrame(
        ushort                                                     id,
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        int64                                                      timestamp_us,
        ::std::optional<::webrtc::Timestamp> const&                presentation_timestamp,
        ::std::optional<::webrtc::Timestamp> const&                reference_time,
        uint                                                       timestamp_rtp,
        int64                                                      ntp_time_ms,
        ::webrtc::VideoRotation                                    rotation,
        ::std::optional<::webrtc::ColorSpace> const&               color_space,
        ::webrtc::VideoFrame::RenderParameters const&              render_parameters,
        ::std::optional<::webrtc::VideoFrame::UpdateRect> const&   update_rect,
        ::webrtc::RtpPacketInfos                                   packet_infos
    );

    ::webrtc::VideoFrame& operator=(::webrtc::VideoFrame const&) = default;

    ::webrtc::VideoFrame& operator=(::webrtc::VideoFrame&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoFrame();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::VideoFrame const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::VideoFrame&&);

    MCNAPI void* $constructor(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        ::webrtc::VideoRotation                                    rotation,
        int64                                                      timestamp_us
    );

    MCNAPI void* $constructor(
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        uint                                                       timestamp_rtp,
        int64                                                      render_time_ms,
        ::webrtc::VideoRotation                                    rotation
    );

    MCNAPI void* $constructor(
        ushort                                                     id,
        ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& buffer,
        int64                                                      timestamp_us,
        ::std::optional<::webrtc::Timestamp> const&                presentation_timestamp,
        ::std::optional<::webrtc::Timestamp> const&                reference_time,
        uint                                                       timestamp_rtp,
        int64                                                      ntp_time_ms,
        ::webrtc::VideoRotation                                    rotation,
        ::std::optional<::webrtc::ColorSpace> const&               color_space,
        ::webrtc::VideoFrame::RenderParameters const&              render_parameters,
        ::std::optional<::webrtc::VideoFrame::UpdateRect> const&   update_rect,
        ::webrtc::RtpPacketInfos                                   packet_infos
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
