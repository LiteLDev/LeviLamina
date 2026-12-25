#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DecodeTargetIndication.h"
#include "mc/external/webrtc/VideoCodecType.h"
#include "mc/external/webrtc/VideoContentType.h"
#include "mc/external/webrtc/VideoFrameType.h"
#include "mc/external/webrtc/VideoRotation.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct RTPVideoHeaderH264; }
namespace webrtc { struct RTPVideoHeaderVP8; }
namespace webrtc { struct RTPVideoHeaderVP9; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class VideoFrameMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>    mUnk4c2322;
    ::ll::UntypedStorage<2, 2>    mUnk44ff92;
    ::ll::UntypedStorage<2, 2>    mUnk4d80f4;
    ::ll::UntypedStorage<4, 4>    mUnk8178f4;
    ::ll::UntypedStorage<1, 1>    mUnk2f8638;
    ::ll::UntypedStorage<8, 16>   mUnkd8b817;
    ::ll::UntypedStorage<4, 4>    mUnkb78996;
    ::ll::UntypedStorage<4, 4>    mUnka85ba8;
    ::ll::UntypedStorage<8, 48>   mUnk3ccc03;
    ::ll::UntypedStorage<8, 48>   mUnke4d83c;
    ::ll::UntypedStorage<1, 1>    mUnk861a48;
    ::ll::UntypedStorage<1, 1>    mUnk298bf8;
    ::ll::UntypedStorage<4, 4>    mUnkf99364;
    ::ll::UntypedStorage<8, 1648> mUnk6c0c74;
    ::ll::UntypedStorage<4, 4>    mUnk672600;
    ::ll::UntypedStorage<8, 24>   mUnkd8f7ce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoFrameMetadata();

    MCNAPI ~VideoFrameMetadata();

    MCNAPI ::webrtc::VideoCodecType GetCodec() const;

    MCNAPI ::webrtc::VideoContentType GetContentType() const;

    MCNAPI ::std::vector<uint> GetCsrcs() const;

    MCNAPI ::webrtc::ArrayView<::webrtc::DecodeTargetIndication const> GetDecodeTargetIndications() const;

    MCNAPI ::webrtc::ArrayView<int64 const> GetFrameDependencies() const;

    MCNAPI ::std::optional<int64> GetFrameId() const;

    MCNAPI ::webrtc::VideoFrameType GetFrameType() const;

    MCNAPI ushort GetHeight() const;

    MCNAPI bool GetIsLastFrameInPicture() const;

    MCNAPI ::std::variant<
        ::std::monostate,
        ::webrtc::RTPVideoHeaderVP8,
        ::webrtc::RTPVideoHeaderVP9,
        ::webrtc::RTPVideoHeaderH264> const&
    GetRTPVideoHeaderCodecSpecifics() const;

    MCNAPI ::webrtc::VideoRotation GetRotation() const;

    MCNAPI uchar GetSimulcastIdx() const;

    MCNAPI int GetSpatialIndex() const;

    MCNAPI uint GetSsrc() const;

    MCNAPI int GetTemporalIndex() const;

    MCNAPI ushort GetWidth() const;

    MCNAPI void SetCodec(::webrtc::VideoCodecType codec);

    MCNAPI void SetContentType(::webrtc::VideoContentType content_type);

    MCNAPI void SetCsrcs(::std::vector<uint> csrcs);

    MCNAPI void
    SetDecodeTargetIndications(::webrtc::ArrayView<::webrtc::DecodeTargetIndication const> decode_target_indications);

    MCNAPI void SetFrameDependencies(::webrtc::ArrayView<int64 const> frame_dependencies);

    MCNAPI void SetFrameId(::std::optional<int64> frame_id);

    MCNAPI void SetFrameType(::webrtc::VideoFrameType frame_type);

    MCNAPI void SetHeight(ushort height);

    MCNAPI void SetIsLastFrameInPicture(bool is_last_frame_in_picture);

    MCNAPI void SetRTPVideoHeaderCodecSpecifics(
        ::std::variant<
            ::std::monostate,
            ::webrtc::RTPVideoHeaderVP8,
            ::webrtc::RTPVideoHeaderVP9,
            ::webrtc::RTPVideoHeaderH264> codec_specifics
    );

    MCNAPI void SetRotation(::webrtc::VideoRotation rotation);

    MCNAPI void SetSimulcastIdx(uchar simulcast_idx);

    MCNAPI void SetSpatialIndex(int spatial_index);

    MCNAPI void SetSsrc(uint ssrc);

    MCNAPI void SetTemporalIndex(int temporal_index);

    MCNAPI void SetWidth(ushort width);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoFrameMetadata(::webrtc::VideoFrameMetadata const&) = default;

    ::webrtc::VideoFrameMetadata& operator=(::webrtc::VideoFrameMetadata const&) = default;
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

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator!=(::webrtc::VideoFrameMetadata const& lhs, ::webrtc::VideoFrameMetadata const& rhs);

MCNAPI bool operator==(::webrtc::VideoFrameMetadata const& lhs, ::webrtc::VideoFrameMetadata const& rhs);
#endif
// NOLINTEND

} // namespace webrtc
